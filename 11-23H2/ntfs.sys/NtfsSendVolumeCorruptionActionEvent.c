/*
 * XREFs of NtfsSendVolumeCorruptionActionEvent
 * Callers:
 *     NtfsMountVolume
 *     NtfsUpdateProjectedCorruptionState
 * Callees:
 *     __security_check_cookie
 *     NtfsRepairGetVolumeId
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSendVolumeCorruptionActionEvent(__int64 a1, __int64 a2)
{
  _ERESOURCE *v4; // rdi
  USHORT Length; // ax
  int v6; // edx
  int v7; // ecx
  int v8; // ecx
  unsigned int v9; // ebx
  char v11; // [rsp+30h] [rbp-A8h] BYREF
  char v12; // [rsp+31h] [rbp-A7h]
  _WORD v13[2]; // [rsp+34h] [rbp-A4h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-A0h]
  int v15; // [rsp+3Ch] [rbp-9Ch] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-98h] BYREF
  __int64 v17; // [rsp+50h] [rbp-88h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-68h] BYREF
  _WORD *v20; // [rsp+80h] [rbp-58h]
  __int64 v21; // [rsp+88h] [rbp-50h]
  __int64 v22; // [rsp+90h] [rbp-48h]
  int v23; // [rsp+98h] [rbp-40h]
  int v24; // [rsp+9Ch] [rbp-3Ch]
  _WORD *v25; // [rsp+A0h] [rbp-38h]
  __int64 v26; // [rsp+A8h] [rbp-30h]
  int *v27; // [rsp+B0h] [rbp-28h]
  __int64 v28; // [rsp+B8h] [rbp-20h]

  v17 = a2;
  EventDescriptor = 0LL;
  DestinationString = 0LL;
  v15 = 0;
  v13[0] = 0;
  v12 = 0;
  v11 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 1) != 0 )
  {
    v4 = (_ERESOURCE *)(a2 + 6880);
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6880)) )
    {
      ExAcquireResourceExclusiveLite(v4, 1u);
      v12 = 1;
    }
    NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, &v11);
    Length = DestinationString.Length;
    if ( !DestinationString.Length )
    {
      RtlInitUnicodeString(&DestinationString, L"??");
      Length = DestinationString.Length;
    }
    UserData.Ptr = (ULONGLONG)DestinationString.Buffer;
    UserData.Size = Length;
    UserData.Reserved = 0;
    v20 = v13;
    v6 = 2;
    v21 = 2LL;
    v7 = *(unsigned __int16 *)(a2 + 7936);
    v22 = *(_QWORD *)(a2 + 7944);
    v23 = v7;
    v24 = 0;
    v25 = v13;
    v26 = 2LL;
    v8 = *(_DWORD *)(a2 + 6996);
    v15 = v8;
    v27 = &v15;
    v28 = 4LL;
    EventDescriptor = (EVENT_DESCRIPTOR)NTFS_VOLUME_CORRUPTION_ACTION_STATE;
    if ( ((v8 - 3) & 0xFFFFFFFB) != 0 && ((v8 - 2) & 0xFFFFFFFB) != 0 )
    {
      v6 = (v8 != 1) + 3;
    }
    v14 = v6;
    EventDescriptor.Level = v6;
    v14 = EtwWrite(NtfsGeneralEventProvider_Context[0], &EventDescriptor, 0LL, 5u, &UserData);
    v9 = v14;
    if ( NtfsStatusDebugFlags
      && v14
      && v14 != 294
      && v14 - 298 > 1
      && v14 < 0xFFFFFFED
      && v14 != -1073741608
      && v14 != -1073741802
      && v14 != -1073741807
      && v14 + 2147483643 > 1
      && v14 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v14, 0x420831u);
    }
    if ( v11 )
    {
      RtlFreeUnicodeString(&DestinationString);
    }
    if ( v12 )
    {
      ExReleaseResourceLite(v4);
    }
    return v9;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x4207E5u);
    }
    return 3221225480LL;
  }
}
