/*
 * XREFs of ?_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PEAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x1803FCA84
 * Callers:
 *     ?_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ @ 0x1803FE8F0 (-_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x180359720 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1803F2674 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x18040517C (-_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Window.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusService::_CreateAndShowToast(
        COperationStatusService *this,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3)
{
  __int64 (__fastcall *v6)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, HSTRING, __int64 *); // rbx
  HSTRING *v7; // rax
  const unsigned __int16 *v8; // rdx
  int ActivationFactory; // ebx
  HSTRING *v10; // rax
  HSTRING string[4]; // [rsp+20h] [rbp-58h] BYREF
  struct Windows::UI::Notifications::IToastNotification *v13; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h] BYREF

  v14 = 0LL;
  v6 = *(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, HSTRING, __int64 *))(*(_QWORD *)a2 + 56LL);
  v7 = Windows::Internal::StringReference::StringReference(string, L"Windows.SystemToast.Explorer");
  ActivationFactory = v6(a2, *v7, &v14);
  if ( ActivationFactory >= 0 )
  {
    if ( *((_QWORD *)this + 44)
      || (v10 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[43])v8),
          ActivationFactory = RoGetActivationFactory(
                                *v10,
                                &GUID_04124b20_82c6_4229_b109_fd9ed4662b53,
                                (char *)this + 352),
          ActivationFactory >= 0) )
    {
      v13 = 0LL;
      ActivationFactory = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Data::Xml::Dom::IXmlDocument *, struct Windows::UI::Notifications::IToastNotification **))(**((_QWORD **)this + 44) + 48LL))(
                            *((_QWORD *)this + 44),
                            a3,
                            &v13);
      if ( ActivationFactory >= 0 )
      {
        ActivationFactory = COperationStatusService::_SetToastCallbacks(this, v13);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Notifications::IToastNotification *))(*(_QWORD *)v14 + 48LL))(
                                v14,
                                v13);
          if ( ActivationFactory >= 0 )
            *((_BYTE *)this + 376) = 0;
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
  return (unsigned int)ActivationFactory;
}
