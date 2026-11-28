/*
 * XREFs of ??1Completer@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ @ 0x1800D2A04
 * Callers:
 *     ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z @ 0x18007ABB0 (-StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z @ 0x18007D974 (-Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z.c)
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007E520 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?StopActivity@ShellExecuteNormal@ShellExecuteProvider@@MEAAXXZ @ 0x1800D14F0 (-StopActivity@ShellExecuteNormal@ShellExecuteProvider@@MEAAXXZ.c)
 *     ?Provider@ShellExecuteProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x1800D8844 (-Provider@ShellExecuteProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ??1?$_TlgActivityBase@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$03@@IEAA@XZ @ 0x180272108 (--1-$_TlgActivityBase@V-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Para_ea_180272108.c)
 *     ?NotifyFailure@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802743C0 (-NotifyFailure@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopActivity@ShellExecuteExW@ShellExecuteProvider@@MEAAXXZ @ 0x1802756E0 (-StopActivity@ShellExecuteExW@ShellExecuteProvider@@MEAAXXZ.c)
 * Callees:
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation @ 0x1800D2A74 (TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOL __fastcall wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(_DWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rcx
  __int64 v4; // rax

  if ( !a1[2] )
  {
    v2 = *(_QWORD *)a1;
    v3 = *(void **)(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)(v2 + 16) = v3;
    *(_BYTE *)(v2 + 24) = 1;
    TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation(v3);
    v4 = *(_QWORD *)(v2 + 8);
    *(_DWORD *)(v2 + 28) = 1;
    (*(void (__fastcall **)(__int64))(v4 + 8))(v2 + 8);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, a1[2], (LPVOID)(*(_QWORD *)a1 + 8LL));
}
