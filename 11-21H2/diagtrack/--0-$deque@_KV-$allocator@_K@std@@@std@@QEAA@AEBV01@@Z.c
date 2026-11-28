/*
 * XREFs of ??0?$deque@_KV?$allocator@_K@std@@@std@@QEAA@AEBV01@@Z @ 0x1800E1378
 * Callers:
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800E4A58 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x18014E944 (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$emplace_back@AEB_K@?$deque@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x1800E1440 (--$emplace_back@AEB_K@-$deque@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::deque<unsigned __int64>::deque<unsigned __int64>(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rbp
  unsigned __int64 v7; // rbx
  _QWORD *v9; // [rsp+30h] [rbp-28h]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
  *v9 = a1;
  v9[1] = 0LL;
  *a1 = v9;
  v4 = *(_QWORD *)(a2 + 24);
  v5 = v4 + *(_QWORD *)(a2 + 32);
  v6 = a2;
  v7 = v4;
  while ( v4 != v5 )
  {
    std::deque<unsigned __int64>::emplace_back<unsigned __int64 const &>(
      a1,
      *(_QWORD *)(*(_QWORD *)(v6 + 8) + 8 * ((v7 >> 1) & (*(_QWORD *)(v6 + 16) - 1LL))) + 8 * (v7 & 1));
    v4 = ++v7;
  }
  return a1;
}
