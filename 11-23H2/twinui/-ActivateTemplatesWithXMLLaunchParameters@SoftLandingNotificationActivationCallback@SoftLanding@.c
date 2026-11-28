/*
 * XREFs of ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x18039DAF0
 * Callers:
 *     ?Activate@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18039D8C0 (-Activate@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UEAAJPEBG0P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180037D20 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18010047A (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x18010173E (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180155ED4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015672C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180161308 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1802AD8E0 (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18039D6E4 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0Is.c)
 *     ??1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ @ 0x18039D890 (--1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEAPEAUHSTRING__@@11AEA_N@Z @ 0x18039E388 (-ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows.c)
 *     ?StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x18039E888 (-StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18039E968 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x1803B4DB0 (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateTemplatesWithXMLLaunchParameters(
        Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *this,
        const unsigned __int16 *a2)
{
  int v2; // eax
  int v3; // ebx
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v5; // rdx
  int v6; // eax
  __int64 *v7; // rax
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING, __int64 *); // rdi
  const WCHAR *v11; // rax
  int v12; // eax
  __int64 *v13; // rbx
  __int64 *v14; // rax
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64, __int64 *); // rsi
  __int64 *v18; // rdi
  int v19; // eax
  int v20; // edx
  __int64 v21; // r8
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // rdi
  char v26; // [rsp+30h] [rbp-D0h] BYREF
  bool v27; // [rsp+31h] [rbp-CFh] BYREF
  __int64 v28; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v32; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v33; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  HSTRING v36[5]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v37[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  string = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  v2 = Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ParseLaunchDetailsXml(
         this,
         a2,
         &string,
         &v33,
         &v32,
         &v27);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v2);
LABEL_22:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v32);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v33);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
    return (unsigned int)v3;
  }
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v37,
    (__int64)"NotificationInvoke");
  v37[0] = &SoftLandingTelemetry::NotificationInvoke::`vftable';
  SoftLandingTelemetry::NotificationInvoke::StartActivity(
    (SoftLandingTelemetry::NotificationInvoke *)v37,
    StringRawBuffer,
    v27);
  if ( !WindowsIsStringEmpty(v32) )
  {
    v6 = ProcessCreativeEvent(1LL, v32);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4D,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        (const char *)(unsigned int)v6);
  }
  v29 = 0LL;
  v7 = (__int64 *)Windows::Internal::StringReference::StringReference(v36, (const unsigned __int16 (*)[23])v5);
  v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         *v7,
         &v29);
  v3 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v8);
LABEL_21:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
    SoftLandingTelemetry::NotificationInvoke::~NotificationInvoke((SoftLandingTelemetry::NotificationInvoke *)v37);
    goto LABEL_22;
  }
  v9 = v29;
  v28 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v29 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  v11 = WindowsGetStringRawBuffer(v33, 0LL);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v36, v11);
  v12 = v10(v9, v36[0], &v28);
  v3 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v12);
LABEL_20:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
    goto LABEL_21;
  }
  v30 = 0LL;
  v13 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v30,
                      &v35);
  v14 = (__int64 *)Windows::Internal::StringReference::StringReference(v36, L"Windows.System.Launcher");
  v15 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(*v14, v13);
  v3 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v15);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    goto LABEL_20;
  }
  v16 = v30;
  v31 = 0LL;
  v17 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v30 + 64LL);
  v18 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v31,
                      &v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
  v19 = v17(v16, v28, v18);
  v3 = v19;
  if ( v19 < 0 )
  {
    v22 = (unsigned int)v19;
    v23 = 88LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      (const char *)v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    goto LABEL_19;
  }
  v24 = v31;
  v26 = 0;
  v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
         v31,
         v20,
         v21);
  if ( v3 >= 0 )
    v3 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), char *))(*v24)[8])(v24, &v26);
  if ( v3 < 0 )
  {
    v22 = (unsigned int)v3;
    v23 = 90LL;
    goto LABEL_18;
  }
  if ( !v26 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5B,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      (const char *)0x80004005LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(v37);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  SoftLandingTelemetry::NotificationInvoke::~NotificationInvoke((SoftLandingTelemetry::NotificationInvoke *)v37);
  if ( v32 )
    WindowsDeleteString(v32);
  if ( v33 )
    WindowsDeleteString(v33);
  if ( string )
    WindowsDeleteString(string);
  return 0LL;
}
