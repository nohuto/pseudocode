/*
 * XREFs of ?RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VAsyncCallResult@WinRTInAppBackHandler@@V12@AEAPEAUIApplicationView@@PEAV2@@Details@WRL@Microsoft@@YAJPEAPEAVAsyncCallResult@WinRTInAppBackHandler@@AEAPEAUIApplicationView@@$$QEAPEAV4@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z
 *     ??4?$ComPtr@UIInAppBackHandlerNotifications@@@WRL@Microsoft@@QEAAAEAV012@PEAUIInAppBackHandlerNotifications@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall WinRTInAppBackHandler::AsyncCallResult::RuntimeClassInitialize(
        WinRTInAppBackHandler::AsyncCallResult *this,
        struct IApplicationView *a2,
        struct IInAppBackHandlerNotifications *a3)
{
  volatile signed __int32 **v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 6, (__int64)a2);
  Microsoft::WRL::ComPtr<IInAppBackHandlerNotifications>::operator=((__int64 *)this + 7, (__int64)a3);
  v5 = (volatile signed __int32 **)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                      (__int64)this + 64,
                                      &v10);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(v5);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    27LL,
    (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
