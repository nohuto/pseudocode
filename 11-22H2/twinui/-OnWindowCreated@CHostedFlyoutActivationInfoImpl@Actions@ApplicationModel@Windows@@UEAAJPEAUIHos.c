/*
 * XREFs of ?OnWindowCreated@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAUIHostedFlyoutOperation@234@@Z @ 0x18018F130
 * Callers:
 *     ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x18018F120 (-OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnWindowCreated(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this,
        IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  HRESULT AgileReference; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, GUID *, GUID *, IUnknown **); // rdi
  IUnknown *v8; // rdi
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 *v11; // rbx
  __int64 v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+38h] [rbp-8h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF
  IUnknown *pUnk; // [rsp+80h] [rbp+40h] BYREF
  __int64 v18; // [rsp+88h] [rbp+48h] BYREF

  v18 = 0LL;
  QueryInterface = a2->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  AgileReference = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
                     a2,
                     &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                     &v18);
  if ( AgileReference >= 0 )
  {
    pUnk = 0LL;
    v6 = v18;
    v7 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, IUnknown **))(*(_QWORD *)v18 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    AgileReference = v7(
                       v6,
                       &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
                       &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                       &pUnk);
    if ( AgileReference >= 0 )
    {
      v8 = pUnk;
      v16 = 0LL;
      AgileReference = 0;
      if ( pUnk )
      {
        v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                           (__int64)&v16,
                           &v15);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v9);
        AgileReference = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                           v8,
                           (IAgileReference **)v9);
      }
      v10 = v16;
      v16 = 0LL;
      v14 = *((_QWORD *)this + 2);
      *((_QWORD *)this + 2) = v10;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v14);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    if ( AgileReference >= 0 )
    {
      v16 = 0LL;
      v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                          (__int64)&v16,
                          &v15);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v11);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a,
                         a2,
                         (IAgileReference **)v11);
      v12 = v16;
      v16 = 0LL;
      pUnk = (IUnknown *)*((_QWORD *)this + 3);
      *((_QWORD *)this + 3) = v12;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&pUnk);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  return (unsigned int)AgileReference;
}
