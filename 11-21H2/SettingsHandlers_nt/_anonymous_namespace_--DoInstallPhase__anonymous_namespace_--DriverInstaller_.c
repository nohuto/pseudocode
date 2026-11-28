/*
 * XREFs of _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::DriverInstaller_ @ 0x180080EDC
 * Callers:
 *     ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x1800823A0 (-ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x1800829C4 (-CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::DoInstallPhase__anonymous_namespace_::DriverInstaller_(
        int a1,
        int a2,
        __int64 a3)
{
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  const char *v7; // r9
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  v11 = a1;
  try
  {
    v12 = 0;
    v11 = 3;
    v4 = *(_QWORD *)(a3 + 56);
    if ( !v4 )
      std::_Xbad_function_call();
    (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v4 + 16LL))(v4, &v11, &v12);
    v5 = SystemSettings::Accessibility::NarratorAdminFlowUtils::CompleteBrailleInstallation();
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        235LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)v5,
        v9);
    v12 = 0;
    v11 = 4;
    v6 = *(_QWORD *)(a3 + 56);
    if ( !v6 )
      std::_Xbad_function_call();
    (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v6 + 16LL))(v6, &v11, &v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x14C,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v7);
  }
  return result;
}
