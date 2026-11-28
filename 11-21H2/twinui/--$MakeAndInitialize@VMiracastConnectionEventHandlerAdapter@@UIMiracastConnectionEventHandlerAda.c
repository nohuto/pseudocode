/*
 * XREFs of ??$MakeAndInitialize@VMiracastConnectionEventHandlerAdapter@@UIMiracastConnectionEventHandlerAdapter@@AEAPEAUIMiracastConnectionEventHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastConnectionEventHandlerAdapter@@AEAPEAUIMiracastConnectionEventHandler@@@Z @ 0x18038553C
 * Callers:
 *     ?RegisterForConnectionEvents@MiracastConnection@@UEAAJPEAUIMiracastConnectionEventHandler@@PEAUEventRegistrationToken@@PEAW4MiracastConnectionState@@@Z @ 0x1803872A0 (-RegisterForConnectionEvents@MiracastConnection@@UEAAJPEAUIMiracastConnectionEventHandler@@PEAUE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIMiracastConnectionEventHandlerAdapter@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180385764 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIMiracastConnectionEventHandlerAdapte.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MiracastConnectionEventHandlerAdapter,IMiracastConnectionEventHandlerAdapter,IMiracastConnectionEventHandler * &>(
        _QWORD *a1,
        IUnknown **a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  HRESULT AgileReference; // ebx
  IUnknown *v7; // rbp
  __int64 *v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::FtmBase>(v4);
    *v5 = &MiracastConnectionEventHandlerAdapter::`vftable'{for `IMiracastConnectionEventHandlerAdapter'};
    v5[1] = &MiracastConnectionEventHandlerAdapter::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v5[6] = 0LL;
    v7 = *a2;
    v11 = 0LL;
    AgileReference = 0;
    if ( v7 )
    {
      v8 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v11, &v13);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v8);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_05fc786d_eb22_47a3_90a9_fd5ea5691da4,
                         v7,
                         (IAgileReference **)v8);
    }
    v9 = v11;
    v11 = 0LL;
    v12 = v5[6];
    v5[6] = v9;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v11);
    if ( AgileReference >= 0 )
      AgileReference = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v5)(
                         v5,
                         &GUID_d0de459a_b8f1_45fc_a97a_a36675b2c0b9,
                         a1);
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)AgileReference;
}
