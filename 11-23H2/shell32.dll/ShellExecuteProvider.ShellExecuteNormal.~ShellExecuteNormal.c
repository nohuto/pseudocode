/*
 * XREFs of ??1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ
 * Callers:
 *     ??1CShellExecute@@AEAA@XZ
 *     ??4ShellExecuteNormal@ShellExecuteProvider@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_NAEAVShellExecuteNormal@ShellExecuteProvider@@@Z
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z
 *     __lambda_4ebb6de4933127d2c19d7a195fba0fb0_::operator()_::_1_::dtor$0
 *     _CShellExecute::ExecuteNormal_::_1_::dtor$2
 *     _lambda_4ebb6de4933127d2c19d7a195fba0fb0_::operator()
 * Callees:
 *     ??1?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall ShellExecuteProvider::ShellExecuteNormal::~ShellExecuteNormal(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&ShellExecuteProvider::ShellExecuteNormal::`vftable';
  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
