/*
 * XREFs of ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x1802D3684
 * Callers:
 *     ??$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180118D78 (--$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D0640 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D0A54 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D0E5C (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D12C4 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D1718 (--$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D1AE0 (--$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D1F04 (--$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802D318C (-AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?ClearCache@DFA@re2@@AEAAXXZ @ 0x1802D3560 (-ClearCache@DFA@re2@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall re2::DFA::ResetCache(re2::DFA *this, PSRWLOCK *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_BYTE *)a2 + 8) )
  {
    ReleaseSRWLockShared(*a2);
    AcquireSRWLockExclusive(*a2);
    *((_BYTE *)a2 + 8) = 1;
  }
  v6[0] = *((_QWORD *)this + 9);
  v6[1] = *((_QWORD *)this + 12);
  ((void (__fastcall *)(_QWORD *))off_18044C000[0])(v6);
  v4 = 144LL;
  v5 = 8LL;
  do
  {
    *(_QWORD *)((char *)this + v4) = 0LL;
    v4 += 8LL;
    --v5;
  }
  while ( v5 );
  re2::DFA::ClearCache(this);
  *((_QWORD *)this + 8) = *((_QWORD *)this + 9);
}
