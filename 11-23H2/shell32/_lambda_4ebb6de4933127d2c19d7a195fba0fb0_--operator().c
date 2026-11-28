/*
 * XREFs of _lambda_4ebb6de4933127d2c19d7a195fba0fb0_::operator() @ 0x1800FE1B4
 * Callers:
 *     _lambda_4ebb6de4933127d2c19d7a195fba0fb0_::_lambda_invoker_cdecl_ @ 0x1800FD480 (_lambda_4ebb6de4933127d2c19d7a195fba0fb0_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ @ 0x18007F6D4 (--1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x1800CD430 (-Release@CShellExecute@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800FD8D4 (--0-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0.c)
 *     ??0?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800FDA3C (--0-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflec_ea_1800FDA3C.c)
 *     ??4ShellExecuteNormal@ShellExecuteProvider@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800FDE74 (--4ShellExecuteNormal@ShellExecuteProvider@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Stop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FF630 (-Stop@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Par.c)
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FFE44 (-_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56197649@@@details@wil@@QEAA_NXZ @ 0x18010038C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56197649@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_4ebb6de4933127d2c19d7a195fba0fb0_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _QWORD v7[40]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v8[40]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v9[16]; // [rsp+2B0h] [rbp+1B0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_ShellExecute_ExecuteThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v8);
  v8[0] = &ShellExecuteProvider::ShellExecuteNormal::`vftable';
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_56197649>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56197649>::GetImpl'::`2'::impl) )
  {
    wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v7,
      a2 + 232,
      **(_DWORD **)(a2 + 280) == 1);
    v7[0] = &ShellExecuteProvider::ShellExecuteNormal::`vftable';
    ShellExecuteProvider::ShellExecuteNormal::operator=((__int64)v8, (__int64)v7);
    ShellExecuteProvider::ShellExecuteNormal::~ShellExecuteNormal((ShellExecuteProvider::ShellExecuteNormal *)v7);
  }
  CShellExecute::_DoExecute((IUnknown *)a2, (struct ShellExecuteProvider::ShellExecuteNormal *)v8);
  CShellExecute::Release((CShellExecute *)a2);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_56197649>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56197649>::GetImpl'::`2'::impl) )
    wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v8);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_ShellExecute_ExecuteThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  ShellExecuteProvider::ShellExecuteNormal::~ShellExecuteNormal((ShellExecuteProvider::ShellExecuteNormal *)v8);
  return 0LL;
}
