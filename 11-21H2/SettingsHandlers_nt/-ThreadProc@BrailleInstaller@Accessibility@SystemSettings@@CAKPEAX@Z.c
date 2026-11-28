/*
 * XREFs of ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x1800823A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::DriverInstaller_ @ 0x180080EDC (_anonymous_namespace_--DoInstallPhase__anonymous_namespace_--DriverInstaller_.c)
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_ @ 0x180080FAC (_anonymous_namespace_--DoInstallPhase__anonymous_namespace_--FodInstaller_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::BrailleInstaller::ThreadProc(__int64 *a1, int a2)
{
  int v3; // eax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // eax
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+30h] [rbp+8h] BYREF
  int v13; // [rsp+38h] [rbp+10h] BYREF
  __int64 *v14; // [rsp+40h] [rbp+18h]

  v14 = a1;
  try
  {
    v3 = anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_((int)a1, a2, *a1);
    v6 = *a1;
    if ( v3 >= 0 )
    {
      v8 = anonymous_namespace_::DoInstallPhase__anonymous_namespace_::DriverInstaller_(v5, v4, v6);
      v7 = *(_QWORD *)(*a1 + 56);
      if ( v8 >= 0 )
      {
        v12 = 0;
        v13 = 6;
        if ( !v7 )
          std::_Xbad_function_call();
      }
      else
      {
        v12 = v8;
        v13 = 5;
        if ( !v7 )
          std::_Xbad_function_call();
      }
    }
    else
    {
      v12 = v3;
      v13 = 2;
      v7 = *(_QWORD *)(v6 + 56);
      if ( !v7 )
        std::_Xbad_function_call();
    }
    (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v7 + 16LL))(v7, &v13, &v12);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)a1);
    operator delete(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x188,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v9);
  }
  return result;
}
