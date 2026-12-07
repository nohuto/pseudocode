/*
 * XREFs of ??1Completer@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ
 * Callers:
 *     ??1?$_TlgActivityBase@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0A@$03@@IEAA@XZ
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z
 *     ?NotifyFailure@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 *     ?Provider@ShellExecuteProvider@@SAQEBU_tlgProvider_t@@XZ
 *     ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z
 *     ?Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z
 *     ?StopActivity@ShellExecuteExW@ShellExecuteProvider@@MEAAXXZ
 *     ?StopActivity@ShellExecuteNormal@ShellExecuteProvider@@MEAAXXZ
 *     ShellExecuteExW
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 */

BOOL __fastcall wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(_DWORD *a1)
{
  __int64 v2; // rbx
  char *v3; // rcx
  __int64 v4; // rax

  if ( !a1[2] )
  {
    v2 = *(_QWORD *)a1;
    v3 = *(char **)(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)(v2 + 16) = v3;
    *(_BYTE *)(v2 + 24) = 1;
    TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation(v3);
    v4 = *(_QWORD *)(v2 + 8);
    *(_DWORD *)(v2 + 28) = 1;
    (*(void (__fastcall **)(__int64))(v4 + 8))(v2 + 8);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, a1[2], (LPVOID)(*(_QWORD *)a1 + 8LL));
}
