/*
 * XREFs of ??1?$ComPtr@UIWebAuthenticationCoreManagerStatics4@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180160448
 * Callers:
 *     _GetAadDeviceToken_::_1_::dtor$0 @ 0x180350EBA (_GetAadDeviceToken_--_1_--dtor$0.c)
 *     _GetAadDeviceToken_::_1_::dtor$1 @ 0x180350ECC (_GetAadDeviceToken_--_1_--dtor$1.c)
 *     _GetAadDeviceToken_::_1_::dtor$2 @ 0x180350EDE (_GetAadDeviceToken_--_1_--dtor$2.c)
 *     _UtilGetFlightIdString_::_1_::dtor$0 @ 0x180350F02 (_UtilGetFlightIdString_--_1_--dtor$0.c)
 *     _UtilGetRingName_::_1_::dtor$1 @ 0x180350F14 (_UtilGetRingName_--_1_--dtor$1.c)
 *     _GetAadDeviceToken_::_1_::dtor$6 @ 0x180350F26 (_GetAadDeviceToken_--_1_--dtor$6.c)
 *     _UtilGetFlightIdString_::_1_::dtor$1 @ 0x180350F38 (_UtilGetFlightIdString_--_1_--dtor$1.c)
 *     _GetAadDeviceToken_::_1_::dtor$20 @ 0x180350F80 (_GetAadDeviceToken_--_1_--dtor$20.c)
 *     _GetAadDeviceToken_::_1_::dtor$21 @ 0x180350F92 (_GetAadDeviceToken_--_1_--dtor$21.c)
 *     _GetAadDeviceToken_::_1_::dtor$22 @ 0x180350FA4 (_GetAadDeviceToken_--_1_--dtor$22.c)
 *     _AwaitOperationResult_Windows::Security::Authentication::Web::Core::WebTokenRequestResult___Windows::Security::Authentication::Web::Core::IWebTokenRequestResult__::_1_::dtor$0 @ 0x180350FEC (_AwaitOperationResult_Windows--Security--Authentication--Web--Core--WebTokenRequestResult___Wind.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics4>::~ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics4>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccountProvider *>>::InternalRelease(a1);
}
