/*
 * XREFs of ??4ShellExecuteNormal@ShellExecuteProvider@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_NAEAVShellExecuteNormal@ShellExecuteProvider@@@Z
 *     _lambda_4ebb6de4933127d2c19d7a195fba0fb0_::operator()
 * Callees:
 *     ??0?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ
 *     ??4?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     __security_check_cookie
 */

__int64 __fastcall ShellExecuteProvider::ShellExecuteNormal::operator=(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v5[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    a1,
    *(_DWORD *)(a1 + 32) != 0);
  v5[0] = (volatile signed __int32 *)&ShellExecuteProvider::ShellExecuteNormal::`vftable';
  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
    a1,
    a2);
  ShellExecuteProvider::ShellExecuteNormal::~ShellExecuteNormal(v5);
  return a1;
}
