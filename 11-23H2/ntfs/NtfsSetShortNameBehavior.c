/*
 * XREFs of NtfsSetShortNameBehavior @ 0x1C0243CE8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004ABCC (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C1B8 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0059450 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsSetShortNameBehavior(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // esi
  unsigned int v7; // r8d
  __int64 v9; // rdx
  unsigned int v10; // r8d
  unsigned int v11; // r14d
  __int64 v12; // r9
  __int64 v13; // rsi
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rax
  unsigned __int16 v19; // cx
  __int64 v20; // [rsp+58h] [rbp-30h] BYREF
  _QWORD v21[5]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+20h] BYREF

  v22 = 0LL;
  v20 = 0LL;
  v23 = 0LL;
  if ( (dword_1C00A81B8 & 0x4000) == 0 )
  {
    v6 = -1073741808;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x126832u);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741808, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1206323;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  v9 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v9 + 16) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12683Fu);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v10 = 1206336;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v10);
    return 3221225485LL;
  }
  v11 = **(_DWORD **)(a2 + 24);
  if ( v11 >= 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126850u);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v10 = 1206353;
    goto LABEL_23;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v9 + 48), (__int64)&v22, v21, (__int64)&v20, (__int64)&v23, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12685Cu);
    LOBYTE(v12) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v10 = 1206365;
    goto LABEL_23;
  }
  if ( !v23 || !_bittest16((const signed __int16 *)(v23 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v18 = *(_QWORD *)(v22 + 248);
      v19 = *(_WORD *)(v18 + 6);
      if ( v19 > 0x40u || (v19 & 1) != 0 )
        v19 = 0;
      v21[1] = v18 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(v19 >> 1, &fsctrl_c26722, KeGetCurrentThread());
    }
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12686Du);
    LOBYTE(v12) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1206382;
    goto LABEL_6;
  }
  v13 = v22;
  NtfsAcquireExclusiveVcb(a1, v22, 1);
  v15 = *(_DWORD *)(v13 + 6700);
  if ( v11 )
    v16 = v15 | 3;
  else
    v16 = v15 & 0xFFFFFFFC;
  *(_DWORD *)(v13 + 6700) = v16;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 1) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v14, &fsctrl_c26751, v13, v11);
  }
  NtfsReleaseVcb(a1, v13);
  LOBYTE(v17) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v17, 1);
  return 0LL;
}
