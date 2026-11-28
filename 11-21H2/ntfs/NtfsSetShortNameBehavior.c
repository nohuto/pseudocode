/*
 * XREFs of NtfsSetShortNameBehavior @ 0x1C023AD10
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00570D4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsSetShortNameBehavior(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // edi
  unsigned int v7; // r8d
  __int64 v9; // rdx
  unsigned int v10; // r8d
  unsigned int v11; // r14d
  __int64 v12; // r9
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // [rsp+58h] [rbp-30h] BYREF
  _QWORD v17[5]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+20h] BYREF

  v18 = 0LL;
  v16 = 0LL;
  v19 = 0LL;
  if ( (dword_1C00A41D0 & 0x4000) == 0 )
  {
    v6 = -1073741808;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x12688Cu);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1206413;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    return v6;
  }
  v9 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v9 + 16) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126899u);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v10 = 1206426;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v10);
    return 3221225485LL;
  }
  v11 = **(_DWORD **)(a2 + 24);
  if ( v11 >= 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1268AAu);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v10 = 1206443;
    goto LABEL_23;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v9 + 48), (__int64)&v18, v17, (__int64)&v16, (__int64)&v19, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1268B6u);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v10 = 1206455;
    goto LABEL_23;
  }
  if ( !v19 || !_bittest16((const signed __int16 *)(v19 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwd_EtwWriteTransfer(*(unsigned __int16 *)(v18 + 7936) >> 1, &fsctrl_c26812, KeGetCurrentThread());
    }
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1268C7u);
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v12, 0);
    if ( !NtfsStatusDebugFlags )
      return v6;
    v7 = 1206472;
    goto LABEL_6;
  }
  v13 = v18;
  NtfsAcquireExclusiveVcb(a1, v18, 1);
  if ( v11 )
    *(_DWORD *)(v13 + 6684) |= 3u;
  else
    *(_DWORD *)(v13 + 6684) &= 0xFFFFFFFC;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 1) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v14, &fsctrl_c26841, v13, v11);
  }
  NtfsReleaseVcb(v14, v13);
  LOBYTE(v15) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v15, 1);
  return 0LL;
}
