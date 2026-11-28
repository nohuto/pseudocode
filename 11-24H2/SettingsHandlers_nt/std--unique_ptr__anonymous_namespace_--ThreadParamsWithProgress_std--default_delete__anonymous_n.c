/*
 * XREFs of std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___ @ 0x1800E2418
 * Callers:
 *     ?InstallWithProgress@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@$$QEAV?$function@$$A6AXI@Z@5@@Z @ 0x1800E2BE4 (-InstallWithProgress@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AX.c)
 *     ?ThreadProcWithProgress@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x1800E37E0 (-ThreadProcWithProgress@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 *     _SystemSettings::Accessibility::BrailleInstaller::InstallWithProgress_::_1_::dtor$3 @ 0x1802BBCDD (_SystemSettings--Accessibility--BrailleInstaller--InstallWithProgress_--_1_--dtor$3.c)
 *     _SystemSettings::Accessibility::BrailleInstaller::ThreadProcWithProgress_::_1_::dtor$0 @ 0x1802BBEF7 (_SystemSettings--Accessibility--BrailleInstaller--ThreadProcWithProgress_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _anonymous_namespace_::ThreadParamsWithProgress::_ThreadParamsWithProgress @ 0x1800E2478 (_anonymous_namespace_--ThreadParamsWithProgress--_ThreadParamsWithProgress.c)
 */

void __fastcall std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___(
        _QWORD *a1)
{
  void *v1; // rbx

  v1 = (void *)*a1;
  if ( *a1 )
  {
    anonymous_namespace_::ThreadParamsWithProgress::_ThreadParamsWithProgress(*a1);
    operator delete(v1);
  }
}
