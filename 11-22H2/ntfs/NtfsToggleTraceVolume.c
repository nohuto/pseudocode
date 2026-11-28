/*
 * XREFs of NtfsToggleTraceVolume @ 0x1C0246E78
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsToggleTraceVolume(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // r9
  unsigned int v6; // r14d
  unsigned int v7; // r8d
  unsigned int *v8; // rcx
  __int64 v9; // r9
  int v11; // r10d
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  __int64 v14; // [rsp+20h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-30h]
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF
  __int64 v17; // [rsp+88h] [rbp+28h] BYREF
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF
  __int64 v19; // [rsp+98h] [rbp+38h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v18 = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v2 + 48),
                       (__int64)&v17,
                       &v16,
                       (__int64)&v19,
                       (__int64)&v18,
                       1) != 4 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12691Au);
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1206555;
LABEL_26:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  if ( !v18 || !_bittest16((const signed __int16 *)(v18 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      if ( v18 )
        v11 = *(unsigned __int16 *)(v18 + 104);
      else
        v11 = 0;
      v12 = *(_QWORD *)(v17 + 248);
      v13 = *(_WORD *)(v12 + 6);
      if ( v13 > 0x40u || (v13 & 1) != 0 )
        v13 = 0;
      LODWORD(v15) = v13 >> 1;
      LODWORD(v14) = *(unsigned __int16 *)(v17 + 7952) >> 1;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v12 + 32,
        &fsctrl_c26917,
        KeGetCurrentThread(),
        v17,
        v14,
        *(_QWORD *)(v17 + 7960),
        v15,
        v12 + 32,
        v11);
    }
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x126930u);
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1206577;
    goto LABEL_26;
  }
  v8 = (unsigned int *)(v17 + 24);
  if ( **(_BYTE **)(a2 + 24) )
    SetFlagInterlocked(v8, 0x20000u);
  else
    ClearFlagInterlocked(v8, 0x20000);
  LOBYTE(v9) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v9, 1);
  return 0LL;
}
