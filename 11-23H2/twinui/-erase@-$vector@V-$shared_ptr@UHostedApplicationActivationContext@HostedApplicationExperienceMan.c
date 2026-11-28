/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x1801832B4
 * Callers:
 *     _lambda_479f9115d8d8dade73fb07279a22f66f_::operator() @ 0x18017C370 (_lambda_479f9115d8d8dade73fb07279a22f66f_--operator().c)
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18017FE3C (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x180180644 (-OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180110C9C (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v6; // rbp
  __int64 *i; // rdi
  __int64 v8; // rbp
  __int64 j; // rdi
  std::_Ref_count_base *v10; // rcx

  v6 = *(__int64 **)(a1 + 8);
  for ( i = (__int64 *)(a3 + 16); i != v6; i += 2 )
    std::shared_ptr<ViewInfoAuto>::operator=(i - 2, i);
  v8 = *(_QWORD *)(a1 + 8);
  for ( j = v8 - 16; j != v8; j += 16LL )
  {
    v10 = *(std::_Ref_count_base **)(j + 8);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  *(_QWORD *)(a1 + 8) -= 16LL;
  *a2 = a3;
  return a2;
}
