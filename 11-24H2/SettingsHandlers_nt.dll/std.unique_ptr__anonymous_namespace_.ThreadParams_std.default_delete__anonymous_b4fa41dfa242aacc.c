/*
 * XREFs of std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___
 * Callers:
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z
 *     ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z
 *     _SystemSettings::Accessibility::BrailleInstaller::Install_::_1_::dtor$2
 *     _SystemSettings::Accessibility::BrailleInstaller::ThreadProc_::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___(
        _QWORD **a1)
{
  _QWORD *v1; // rbx
  std::_Ref_count_base *v2; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v2 = (std::_Ref_count_base *)v1[1];
    if ( v2 )
    {
      std::_Ref_count_base::_Decref(v2);
    }
    operator delete(v1);
  }
}
