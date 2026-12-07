/*
 * XREFs of _lambda_4ebb6de4933127d2c19d7a195fba0fb0_::operator()
 * Callers:
 *     _lambda_4ebb6de4933127d2c19d7a195fba0fb0_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ
 *     ??4ShellExecuteNormal@ShellExecuteProvider@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56197649@@@details@wil@@QEAA_NXZ
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z
 *     ?Release@CShellExecute@@UEAAKXZ
 *     ?Stop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_4ebb6de4933127d2c19d7a195fba0fb0_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // r8
  volatile signed __int32 *v8[40]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v9[40]; // [rsp+170h] [rbp+70h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+2B0h] [rbp+1B0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_ShellExecute_ExecuteThread_Start, a3, 1u, &v10);
  }
  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v9);
  v9[0] = (volatile signed __int32 *)&ShellExecuteProvider::ShellExecuteNormal::`vftable';
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56197649>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56197649>::GetImpl'::`2'::impl) )
  {
    wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v8,
      a2 + 232,
      **(_DWORD **)(a2 + 280) == 1);
    v8[0] = (volatile signed __int32 *)&ShellExecuteProvider::ShellExecuteNormal::`vftable';
    ShellExecuteProvider::ShellExecuteNormal::operator=((__int64)v9, (__int64)v8);
    ShellExecuteProvider::ShellExecuteNormal::~ShellExecuteNormal(v8);
  }
  CShellExecute::_DoExecute((IUnknown *)a2, (struct ShellExecuteProvider::ShellExecuteNormal *)v9);
  CShellExecute::Release((CShellExecute *)a2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56197649>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56197649>::GetImpl'::`2'::impl) )
  {
    wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v9,
      v4);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &ShellTask_ShellExecute_ExecuteThread_Stop, v6, 1u, &v10);
  }
  ShellExecuteProvider::ShellExecuteNormal::~ShellExecuteNormal(v9);
  return 0LL;
}
