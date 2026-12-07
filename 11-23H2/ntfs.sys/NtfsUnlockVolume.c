/*
 * XREFs of NtfsUnlockVolume
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockVolumeInternal
 */

__int64 __fastcall NtfsUnlockVolume(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v4; // esi
  _FILE_OBJECT *FileObject; // r14
  int v7; // ebx
  int v9; // r9d
  __int64 v10; // rcx
  unsigned __int16 v11; // ax
  __int64 v12; // [rsp+20h] [rbp-68h]
  __int64 v13; // [rsp+30h] [rbp-58h]
  _QWORD v14[7]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15; // [rsp+98h] [rbp+10h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+20h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v15 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  v4 = 1;
  FileObject = CurrentStackLocation->FileObject;
  NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v15, v14, (__int64)&v17, (__int64)&v16, 1);
  if ( v16 && _bittest16((const signed __int16 *)(v16 + 104), 9u) )
  {
    v7 = NtfsUnlockVolumeInternal((char *)a1, v15);
    if ( v7 >= 0 )
    {
      FsRtlNotifyVolumeEvent(FileObject, 5u);
    }
    if ( NtfsStatusDebugFlags )
    {
      if ( !v7 || v7 == 294 || (unsigned int)(v7 - 298) <= 1 )
      {
        goto LABEL_7;
      }
      if ( (unsigned int)v7 < 0xFFFFFFED )
      {
        switch ( v7 )
        {
          case -1073741802:
          case -2147483642:
          case -1073741807:
            goto LABEL_10;
          case 259:
            goto LABEL_7;
          case -2147483643:
          case -1073741608:
            goto LABEL_10;
        }
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v7, 0x120E82u);
      }
    }
    if ( v7 >= 0 )
    {
LABEL_7:
      NtfsExtendedCompleteRequestInternal(a1, a2, v7, a2 != 0LL, v4);
      return (unsigned int)v7;
    }
LABEL_10:
    v4 = 0;
    goto LABEL_7;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
  {
    if ( v16 )
    {
      v9 = *(unsigned __int16 *)(v16 + 104);
    }
    else
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)(v15 + 248);
    v11 = *(_WORD *)(v10 + 6);
    if ( v11 > 0x40u || (v11 & 1) != 0 )
    {
      v11 = 0;
    }
    LODWORD(v13) = v11 >> 1;
    LODWORD(v12) = *(unsigned __int16 *)(v15 + 7952) >> 1;
    McTemplateU0ppwwd_EtwWriteTransfer(
      v10 + 32,
      &fsctrl_c3687,
      KeGetCurrentThread(),
      v15,
      v12,
      *(_QWORD *)(v15 + 7960),
      v13,
      v10 + 32,
      v9);
  }
  v7 = -1073741790;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x120E72u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x120E73u);
  }
  return (unsigned int)v7;
}
