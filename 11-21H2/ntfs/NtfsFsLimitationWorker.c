/*
 * XREFs of NtfsFsLimitationWorker @ 0x1C0245A70
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C015EE44 (NtfsFillVcbVolumeGuid.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C020A094 (NtfsBuildPathNameForEventLog.c)
 *     NtfsFormatMessage @ 0x1C020B320 (NtfsFormatMessage.c)
 */

void __fastcall NtfsFsLimitationWorker(__int64 a1, PVOID P)
{
  __int64 v4; // r14
  int v5; // edi
  __int64 v6; // r8
  WCHAR *PoolWithTag; // r10
  int v8; // eax
  ULONG v9; // ecx
  __int64 v10; // rax
  int v11; // eax
  int UserData; // [rsp+20h] [rbp-148h]
  __int16 v13; // [rsp+40h] [rbp-128h] BYREF
  char v14; // [rsp+42h] [rbp-126h]
  __int16 v15; // [rsp+44h] [rbp-124h] BYREF
  _WORD v16[2]; // [rsp+48h] [rbp-120h] BYREF
  ULONG v17; // [rsp+4Ch] [rbp-11Ch] BYREF
  __int16 v18; // [rsp+50h] [rbp-118h] BYREF
  _UNICODE_STRING v19; // [rsp+58h] [rbp-110h] BYREF
  unsigned int v20; // [rsp+68h] [rbp-100h]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-F8h] BYREF
  PVOID Pa[2]; // [rsp+80h] [rbp-E8h] BYREF
  PVOID v23; // [rsp+90h] [rbp-D8h]
  _QWORD v24[7]; // [rsp+A0h] [rbp-C8h] BYREF
  int v25; // [rsp+D8h] [rbp-90h]
  int v26; // [rsp+DCh] [rbp-8Ch]
  _WORD *v27; // [rsp+E0h] [rbp-88h]
  __int64 v28; // [rsp+E8h] [rbp-80h]
  PWCH Buffer; // [rsp+F0h] [rbp-78h]
  int Length; // [rsp+F8h] [rbp-70h]
  int v31; // [rsp+FCh] [rbp-6Ch]
  _WORD *v32; // [rsp+100h] [rbp-68h]
  __int64 v33; // [rsp+108h] [rbp-60h]
  WCHAR *v34; // [rsp+110h] [rbp-58h]
  int v35; // [rsp+118h] [rbp-50h]
  int v36; // [rsp+11Ch] [rbp-4Ch]
  _WORD *v37; // [rsp+120h] [rbp-48h]
  __int64 v38; // [rsp+128h] [rbp-40h]

  v23 = P;
  *(_OWORD *)Pa = 0LL;
  DestinationString = 0LL;
  v19 = 0LL;
  v4 = *(_QWORD *)(a1 + 96);
  v15 = 0;
  v18 = *((_WORD *)P + 2);
  v17 = 0;
  v16[0] = 0;
  v13 = 0;
  v14 = 1;
  v5 = 0;
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, v4, 1, (__int64)Pa, (_BYTE *)&v13 + 1);
  if ( (int)NtfsBuildPathNameForEventLog(a1, *((_QWORD *)P + 3), v6, 0, UserData, &DestinationString, &v13) < 0 )
  {
    LOBYTE(v13) = 0;
    RtlInitUnicodeString(&DestinationString, L"N/A");
  }
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, 0x800uLL, 0x4E46744Eu);
  v19.Buffer = PoolWithTag;
  v8 = *((_DWORD *)P + 1);
  if ( v8 <= 0 )
    goto LABEL_21;
  if ( v8 <= 2 )
  {
    v15 = 1;
    if ( PoolWithTag )
    {
      v9 = 20480;
      goto LABEL_18;
    }
LABEL_28:
    RtlInitUnicodeString(&v19, L"N/A");
    v14 = 0;
    PoolWithTag = v19.Buffer;
    goto LABEL_29;
  }
  if ( v8 <= 4 )
  {
    v15 = 2;
    if ( PoolWithTag )
    {
      v11 = NtfsFormatMessage(0x5003u, PoolWithTag, 0x800u, &v17, *((_QWORD *)P + 4), 0x40000LL);
LABEL_20:
      v5 = v11;
      PoolWithTag = v19.Buffer;
      goto LABEL_22;
    }
    goto LABEL_28;
  }
  if ( v8 > 6 )
  {
    if ( v8 == 7 )
    {
      v15 = 4;
      if ( PoolWithTag )
      {
        v10 = 4294967232LL;
        v9 = 20481;
LABEL_19:
        v11 = NtfsFormatMessage(v9, PoolWithTag, 0x800u, &v17, *((_QWORD *)P + 4), v10);
        goto LABEL_20;
      }
      goto LABEL_28;
    }
    if ( v8 == 8 )
    {
      v15 = 5;
      if ( PoolWithTag )
      {
        v9 = 20482;
LABEL_18:
        v10 = *(_QWORD *)(v4 + 7840);
        goto LABEL_19;
      }
      goto LABEL_28;
    }
LABEL_21:
    v15 = 0;
    v5 = -1073741823;
    goto LABEL_22;
  }
  v15 = 3;
LABEL_22:
  if ( !PoolWithTag )
    goto LABEL_28;
  if ( v5 >= 0 && v17 )
  {
    v19.Length = v17;
    v19.MaximumLength = v17;
  }
  else
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = 0LL;
    v19.Buffer = 0LL;
  }
  if ( !PoolWithTag )
    goto LABEL_28;
LABEL_29:
  v24[0] = &v15;
  v24[1] = 2LL;
  v24[2] = &v18;
  v24[3] = 2LL;
  v24[4] = *(_QWORD *)(a1 + 96) + 7888LL;
  v24[5] = 16LL;
  v24[6] = Pa[1];
  v25 = LOWORD(Pa[0]);
  v26 = 0;
  v27 = v16;
  v28 = 2LL;
  Buffer = DestinationString.Buffer;
  Length = DestinationString.Length;
  v31 = 0;
  v32 = v16;
  v33 = 2LL;
  v34 = PoolWithTag;
  v35 = v19.Length;
  v36 = 0;
  v37 = v16;
  v38 = 2LL;
  v20 = EtwWrite(
          NtfsGeneralEventProvider_Context[0],
          &NTFS_FILE_SYSTEM_LIMITATION,
          0LL,
          9u,
          (PEVENT_DATA_DESCRIPTOR)v24);
  if ( NtfsStatusDebugFlags
    && v20 != 294
    && v20
    && v20 - 298 > 1
    && v20 < 0xFFFFFFED
    && v20 != -1073741608
    && v20 != -1073741802
    && v20 != -1073741807
    && v20 + 2147483643 > 1
    && v20 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v20, 0x1907F1u);
  }
  if ( HIBYTE(v13) )
    ExFreePoolWithTag(Pa[1], 0);
  if ( (_BYTE)v13 )
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  if ( v14 && v19.Buffer )
    ExFreePoolWithTag(v19.Buffer, 0);
  ExFreePoolWithTag(P, 0);
}
