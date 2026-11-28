/*
 * XREFs of ?open@?$tip_test@U_tip_ApplyFilterTip@@@tip@@QEAA_NW4TestRetrievalOptions@@@Z @ 0x180244F24
 * Callers:
 *     ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x180225B70 (-FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions@@@Z @ 0x18021F254 (--0-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@QEAA@PEAU_GUID@@W4TestRetrievalOptions.c)
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802208F4 (--4-$shared_ptr@V-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV0.c)
 */

char __fastcall tip::tip_test<_tip_ApplyFilterTip>::open(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rax
  std::_Ref_count_base *v3; // rdi
  char v4; // bl
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-10h]

  v2 = (std::_Ref_count_base *)operator new(0xD0uLL);
  v3 = v2;
  v4 = 0;
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj2<tip::details::test_merged_data<_tip_ApplyFilterTip>>::`vftable';
    tip::details::test_merged_data<_tip_ApplyFilterTip>::test_merged_data<_tip_ApplyFilterTip>((__int64)v2 + 16);
  }
  else
  {
    v3 = 0LL;
  }
  v6 = (__int64)v3 + 16;
  v7 = v3;
  std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(a1, &v6);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  if ( *(_QWORD *)(*a1 + 128LL) || (*(_DWORD *)(*a1 + 32LL) & 0x100) != 0 )
    return 1;
  return v4;
}
