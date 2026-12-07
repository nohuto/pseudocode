/*
 * XREFs of ?ensure_data@?$tip_test@U_tip_CreateXamlApplicationTest_WASDK@XamlExplorerHostTipTests@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_CreateXamlApplicationTest_WASDK@XamlExplorerHostTipTests@@@details@tip@@@std@@XZ
 * Callers:
 *     ??0XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?LoadWinUIFrameworkPackage@XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_CreateXamlApplicationTest_WASDK@XamlExplorerHostTipTests@@@details@tip@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

_QWORD *__fastcall tip::tip_test<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK>::ensure_data(
        _QWORD *a1)
{
  void *v2; // rax
  __int64 XamlApplicationTest; // rax
  std::_Ref_count_base *v4; // rcx

  if ( !*a1 )
  {
    v2 = operator new(208LL);
    XamlApplicationTest = std::_Ref_count_obj2<tip::details::test_merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK>>::_Ref_count_obj2<tip::details::test_merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK>>((__int64)v2);
    *a1 = XamlApplicationTest + 16;
    v4 = (std::_Ref_count_base *)a1[1];
    a1[1] = XamlApplicationTest;
    if ( v4 )
    {
      std::_Ref_count_base::_Decref(v4);
    }
  }
  return a1;
}
