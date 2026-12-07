/*
 * XREFs of ??$emplace_front@AEBUtagPRESENTFRAME@@@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAA?A_TAEBUtagPRESENTFRAME@@@Z
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ?_Growmap@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@AEAAX_K@Z
 */

__int64 __fastcall std::deque<tagPRESENTFRAME>::emplace_front<tagPRESENTFRAME const &>(_QWORD *a1, _OWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rsi
  _OWORD *v8; // rcx

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
  {
    std::deque<tagPRESENTFRAME>::_Growmap(a1);
  }
  v4 = a1[2];
  v5 = a1[3] & (v4 - 1);
  a1[3] = v5;
  if ( !v5 )
  {
    v5 = v4;
  }
  v6 = v5 - 1;
  v7 = v6 & (v4 - 1);
  if ( !*(_QWORD *)(a1[1] + 8 * v7) )
  {
    *(_QWORD *)(a1[1] + 8 * v7) = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
  }
  v8 = *(_OWORD **)(a1[1] + 8 * v7);
  *v8 = *a2;
  v8[1] = a2[1];
  a1[3] = v6;
  ++a1[4];
  return *(_QWORD *)(a1[1] + 8 * (v6 & (a1[2] - 1LL)));
}
