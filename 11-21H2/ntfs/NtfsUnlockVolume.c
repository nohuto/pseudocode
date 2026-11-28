/*
 * XREFs of NtfsUnlockVolume @ 0x1C0170E50
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsUnlockVolumeInternal @ 0x1C002C5D4 (NtfsUnlockVolumeInternal.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsUnlockVolume(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // edi
  _FILE_OBJECT *v5; // rbp
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  __int64 v10; // r9
  int v12; // r9d
  __int64 v13; // rcx
  unsigned __int16 v14; // ax
  __int64 v15; // [rsp+20h] [rbp-68h]
  __int64 v16; // [rsp+30h] [rbp-58h]
  _QWORD v17[7]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v18; // [rsp+98h] [rbp+10h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v18 = 0LL;
  v20 = 0LL;
  v5 = *(_FILE_OBJECT **)(v2 + 48);
  v19 = 0LL;
  NtfsDecodeFileObject(a1, (__int64)v5, (__int64)&v18, v17, (__int64)&v20, (__int64)&v19, 1);
  if ( v19 && _bittest16((const signed __int16 *)(v19 + 104), 9u) )
  {
    v9 = NtfsUnlockVolumeInternal(a1, v18, v7);
    if ( v9 >= 0 )
      FsRtlNotifyVolumeEvent(v5, 5u);
    if ( NtfsStatusDebugFlags )
    {
      if ( !v9 || v9 == 294 || (unsigned int)(v9 - 298) <= 1 )
        goto LABEL_7;
      if ( (unsigned int)v9 >= 0xFFFFFFED )
        goto LABEL_10;
      switch ( v9 )
      {
        case -1073741802:
        case -2147483642:
        case -1073741807:
          goto LABEL_8;
        case 259:
LABEL_7:
          v3 = 1;
LABEL_8:
          LOBYTE(v10) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, v9, v10, v3);
          return (unsigned int)v9;
        case -2147483643:
        case -1073741608:
          goto LABEL_8;
      }
      NtfsStatusTraceAndDebugInternal(a1, v9, 0x120E81u);
    }
LABEL_10:
    if ( v9 < 0 )
      goto LABEL_8;
    goto LABEL_7;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
  {
    if ( v19 )
      v12 = *(unsigned __int16 *)(v19 + 104);
    else
      v12 = 0;
    v13 = *(_QWORD *)(v18 + 248);
    v14 = *(_WORD *)(v13 + 6);
    if ( v14 > 0x40u || (v14 & 1) != 0 )
      v14 = 0;
    LODWORD(v16) = v14 >> 1;
    LODWORD(v15) = *(unsigned __int16 *)(v18 + 7936) >> 1;
    McTemplateU0ppwwd_EtwWriteTransfer(
      v13 + 32,
      &fsctrl_c3686,
      KeGetCurrentThread(),
      v18,
      v15,
      *(_QWORD *)(v18 + 7944),
      v16,
      v13 + 32,
      v12);
  }
  v9 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x120E71u);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v8, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x120E72u);
  return (unsigned int)v9;
}
