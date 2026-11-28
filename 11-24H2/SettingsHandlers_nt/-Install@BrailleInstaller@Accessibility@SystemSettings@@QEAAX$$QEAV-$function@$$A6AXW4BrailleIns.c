/*
 * XREFs of ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z @ 0x1800E2A00
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18007A780 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A134 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18008F710 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$make_shared@V?$function@$$A6AXJ@Z@std@@V12@@std@@YA?AV?$shared_ptr@V?$function@$$A6AXJ@Z@std@@@0@$$QEAV?$function@$$A6AXJ@Z@0@@Z @ 0x1800E212C (--$make_shared@V-$function@$$A6AXJ@Z@std@@V12@@std@@YA-AV-$shared_ptr@V-$function@$$A6AXJ@Z@std@.c)
 *     std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___ @ 0x1800E23E0 (std--unique_ptr__anonymous_namespace_--ThreadParams_std--default_delete__anonymous_namespace_--T.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E24A8 (--4-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::BrailleInstaller::Install(void **a1, __int64 a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rdx
  __int64 v6; // rax
  std::_Ref_count_base *v7; // rcx
  const char *v8; // r9
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE Thread; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+60h] [rbp+18h] BYREF

  v4 = operator new(0x10uLL);
  Thread = v4;
  v5 = std::make_shared<std::function<void (long)>,std::function<void (long)>>(v9, a2);
  *v4 = 0LL;
  v4[1] = 0LL;
  v6 = v5[1];
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  *v4 = *v5;
  v4[1] = v5[1];
  v7 = (std::_Ref_count_base *)v5[1];
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  v12 = 0LL;
  Thread = CreateThread(0LL, 0LL, SystemSettings::Accessibility::BrailleInstaller::ThreadProc, v4, 0, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
    a1,
    &Thread);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&Thread);
  if ( (((unsigned __int64)*a1 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x25B,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      v8);
  std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___(&v12);
}
