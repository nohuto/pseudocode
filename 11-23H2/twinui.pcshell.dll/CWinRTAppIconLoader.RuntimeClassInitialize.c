/*
 * XREFs of ?RuntimeClassInitialize@CWinRTAppIconLoader@@QEAAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAUIApplicationViewIconLoaderNotifications@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCWinRTAppIconLoader@@V1@AEAPEAUIWinRTApplicationView@@AEBUtagSIZE@@AEBU3@AEBU3@AEAIAEAPEAUIApplicationViewIconLoaderNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVCWinRTAppIconLoader@@AEAPEAUIWinRTApplicationView@@AEBUtagSIZE@@22AEAIAEAPEAUIApplicationViewIconLoaderNotifications@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z
 *     ??1?$com_ptr_t@UIImmersiveComponentCreator@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_33b4202f4967ef1cd2a31cded00016d1_::__lambda_33b4202f4967ef1cd2a31cded00016d1_
 *     _lambda_33b4202f4967ef1cd2a31cded00016d1_::_lambda_33b4202f4967ef1cd2a31cded00016d1_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_33b4202f4967ef1cd2a31cded00016d1__&_
 */

__int64 __fastcall CWinRTAppIconLoader::RuntimeClassInitialize(
        CWinRTAppIconLoader *this,
        struct IWinRTApplicationView *a2,
        struct tagSIZE *a3,
        struct tagSIZE *a4,
        struct tagSIZE *a5,
        int a6,
        IUnknown *pUnk)
{
  HRESULT AgileReference; // eax
  unsigned __int32 v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  struct IWinRTApplicationView *v15; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v16[56]; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  CreationThreadDispatcher *v18; // [rsp+A0h] [rbp+20h] BYREF
  IAgileReference *ppAgileReference; // [rsp+A8h] [rbp+28h] BYREF

  v18 = this;
  v15 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
  ppAgileReference = 0LL;
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((RTL_SRWLOCK *)&ppAgileReference);
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DELAYEDMARSHAL,
                     &GUID_09bd08f6_5805_4a9c_b795_a08c46164aea,
                     pUnk,
                     &ppAgileReference);
  v10 = AgileReference;
  if ( AgileReference >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile int **)&v18);
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(&v18);
    v10 = v11;
    if ( v11 >= 0 )
    {
      lambda_33b4202f4967ef1cd2a31cded00016d1_::_lambda_33b4202f4967ef1cd2a31cded00016d1_(
        (__int64)v16,
        &v15,
        a3,
        a4,
        a5,
        &a6,
        &v18,
        (__int64 *)&ppAgileReference);
      v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_33b4202f4967ef1cd2a31cded00016d1____(v12, (__int64)v16);
      v10 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          70LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
          (const char *)(unsigned int)v13);
      }
      lambda_33b4202f4967ef1cd2a31cded00016d1_::__lambda_33b4202f4967ef1cd2a31cded00016d1_((__int64)v16);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        48LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile int **)&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      44LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
      (const char *)(unsigned int)AgileReference);
  }
  wil::com_ptr_t<IImmersiveComponentCreator,wil::err_exception_policy>::~com_ptr_t<IImmersiveComponentCreator,wil::err_exception_policy>((__int64 *)&ppAgileReference);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
  return v10;
}
