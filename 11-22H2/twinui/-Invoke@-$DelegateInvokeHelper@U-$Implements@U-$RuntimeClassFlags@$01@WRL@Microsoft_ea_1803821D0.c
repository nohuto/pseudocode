/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@AEAV_lambda_95b2011d99bc81c8a38f776b5d736378_@@$0?0PEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVToastNotification@Notifications@UI@Windows@@PEAUIToastNotification@234@@Internal@Foundation@Windows@@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUIToastNotification@Notifications@UI@3@PEAUIInspectable@@@Z@Details@WRL@Microsoft@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Z @ 0x1803821D0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x180154E2C (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     ??R_lambda_95b2011d99bc81c8a38f776b5d736378_@@QEBAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Z @ 0x180381050 (--R_lambda_95b2011d99bc81c8a38f776b5d736378_@@QEBAJPEAUIToastNotification@Notifications@UI@Windo.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::IToastNotification *>,IInspectable *>::*)(Windows::UI::Notifications::IToastNotification *,IInspectable *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Microsoft::WRL::FtmBase>,_lambda_95b2011d99bc81c8a38f776b5d736378_ &,-1,Windows::UI::Notifications::IToastNotification *,IInspectable *>::Invoke(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, IUnknown **),
        IUnknown *a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = _lambda_95b2011d99bc81c8a38f776b5d736378_::operator()(a1, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
