/*
 * XREFs of ??1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ @ 0x18007F6D4
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007E520 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ??1CShellExecute@@AEAA@XZ @ 0x18007F700 (--1CShellExecute@@AEAA@XZ.c)
 *     ??4ShellExecuteNormal@ShellExecuteProvider@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800FDE74 (--4ShellExecuteNormal@ShellExecuteProvider@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_4ebb6de4933127d2c19d7a195fba0fb0_::operator() @ 0x1800FE1B4 (_lambda_4ebb6de4933127d2c19d7a195fba0fb0_--operator().c)
 *     __lambda_4ebb6de4933127d2c19d7a195fba0fb0_::operator()_::_1_::dtor$0 @ 0x1800FE2EB (__lambda_4ebb6de4933127d2c19d7a195fba0fb0_--operator()_--_1_--dtor$0.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_NAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x180100150 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_NAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 *     _CShellExecute::ExecuteNormal_::_1_::dtor$2 @ 0x180185EBE (_CShellExecute--ExecuteNormal_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800FE4F8 (-Destroy@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 */

void __fastcall ShellExecuteProvider::ShellExecuteNormal::~ShellExecuteNormal(
        ShellExecuteProvider::ShellExecuteNormal *this)
{
  *(_QWORD *)this = &ShellExecuteProvider::ShellExecuteNormal::`vftable';
  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}
