/*
 * XREFs of ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z
 *     ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDataTransferBrokerCallbacks::ActivateSharingTarget(
        CDataTransferBrokerCallbacks *this,
        struct _GUID *a2,
        struct SHARING_ACTIVATION_INFO *a3,
        struct IInspectable *a4)
{
  int SharingActivationInfo; // ebx
  IUnknown *v8; // rsi
  IUnknown *v9; // rbx
  ULONG (__cdecl *Release)(IUnknown *); // rdi
  __int64 *v11; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  IUnknown *v13; // rdi
  __int64 *v14; // rbx
  __int64 v15; // rcx
  __int64 *v16; // rbx
  struct IHostedApplicationFrameWindow *v17; // rdi
  __int64 (__fastcall *v18)(struct IHostedApplicationFrameWindow *, GUID *, __int64 *); // r14
  IUnknown *v19; // rdi
  __int64 *v20; // rbx
  __int64 v21; // rcx
  __int64 *v22; // rbx
  IUnknown *v23; // rdi
  __int64 *v24; // rbx
  __int64 v25; // rcx
  __int64 v27; // [rsp+40h] [rbp-49h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-41h] BYREF
  IUnknown *pUnk; // [rsp+50h] [rbp-39h] BYREF
  __int64 v30; // [rsp+58h] [rbp-31h] BYREF
  struct IHostedApplicationFrameWindow *v31; // [rsp+60h] [rbp-29h] BYREF
  IUnknown *v32; // [rsp+68h] [rbp-21h] BYREF
  IUnknown *v33; // [rsp+70h] [rbp-19h] BYREF
  HWND hWnd; // [rsp+78h] [rbp-11h] BYREF
  struct IInspectable *v35; // [rsp+80h] [rbp-9h] BYREF
  __int64 v36; // [rsp+88h] [rbp-1h] BYREF
  tagRECT Rect; // [rsp+90h] [rbp+7h] BYREF

  *((struct _GUID *)this + 11) = *a2;
  v35 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v35);
  FreeSharingActivationInfo((LPVOID *)this + 12);
  SharingActivationInfo = CreateSharingActivationInfo(
                            *(const unsigned __int16 **)a3,
                            *((_DWORD *)a3 + 2),
                            *((const unsigned __int16 **)a3 + 2),
                            *((const unsigned __int16 **)a3 + 3),
                            *((const unsigned __int16 **)a3 + 4),
                            *((_WORD *)a3 + 20),
                            (const unsigned __int16 **)a3 + 6,
                            (CDataTransferBrokerCallbacks *)((char *)this + 96));
  if ( SharingActivationInfo >= 0 )
  {
    pUnk = 0LL;
    SharingActivationInfo = CDataTransferBrokerCallbacks::_CreateFrameWindow(
                              (CDataTransferBrokerCallbacks *)((char *)this - 64),
                              *((const unsigned __int16 **)this + 14),
                              &hWnd,
                              (struct IPopupWindow **)&pUnk);
    v8 = pUnk;
    if ( SharingActivationInfo >= 0 )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
      SharingActivationInfo = CoCreateInstance(
                                &CLSID_HostedApplicationActivationManager,
                                0LL,
                                1u,
                                &GUID_723339a3_8745_47da_82bf_d5817c453f17,
                                (LPVOID *)&punk);
      if ( SharingActivationInfo >= 0 )
      {
        SharingActivationInfo = ((__int64 (__fastcall *)(IUnknown *, GUID *, HWND, __int64, int))punk->lpVtbl[1].QueryInterface)(
                                  punk,
                                  &GUID_NULL,
                                  hWnd,
                                  2LL,
                                  4);
        if ( SharingActivationInfo >= 0 )
        {
          GetWindowRect(hWnd, &Rect);
          IUnknown_SetSite(punk, (IUnknown *)this - 8);
          v31 = 0LL;
          v9 = punk;
          Release = punk->lpVtbl[1].Release;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
          SharingActivationInfo = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, _QWORD, const unsigned __int16 *, struct IInspectable *, struct IHostedApplicationFrameWindow **))Release)(
                                    v9,
                                    0LL,
                                    &Rect,
                                    *((_QWORD *)this + 14),
                                    L"Windows.ShareTarget",
                                    a4,
                                    &v31);
          IUnknown_SetSite(punk, 0LL);
          if ( SharingActivationInfo >= 0 )
          {
            pUnk = 0LL;
            v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                (__int64)&pUnk,
                                &v30);
            QueryInterface = v8->lpVtbl->QueryInterface;
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v11);
            SharingActivationInfo = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
                                      v8,
                                      &GUID_00000000_0000_0000_c000_000000000046,
                                      v11);
            if ( SharingActivationInfo >= 0 )
            {
              v13 = pUnk;
              v27 = 0LL;
              SharingActivationInfo = 0;
              if ( pUnk )
              {
                v14 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                    (__int64)&v27,
                                    &v30);
                Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v14);
                SharingActivationInfo = RoGetAgileReference(
                                          AGILEREFERENCE_DEFAULT,
                                          &GUID_00000000_0000_0000_c000_000000000046,
                                          v13,
                                          (IAgileReference **)v14);
              }
              v15 = v27;
              v27 = 0LL;
              v33 = (IUnknown *)*((_QWORD *)this + 24);
              *((_QWORD *)this + 24) = v15;
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v33);
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v27);
              if ( SharingActivationInfo >= 0 )
              {
                v33 = 0LL;
                v16 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                    (__int64)&v33,
                                    &v30);
                v17 = v31;
                v18 = **(__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, __int64 *))v31;
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v16);
                SharingActivationInfo = v18(v17, &GUID_00000000_0000_0000_c000_000000000046, v16);
                if ( SharingActivationInfo >= 0 )
                {
                  v19 = v33;
                  v27 = 0LL;
                  SharingActivationInfo = 0;
                  if ( v33 )
                  {
                    v20 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                        (__int64)&v27,
                                        &v30);
                    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v20);
                    SharingActivationInfo = RoGetAgileReference(
                                              AGILEREFERENCE_DEFAULT,
                                              &GUID_00000000_0000_0000_c000_000000000046,
                                              v19,
                                              (IAgileReference **)v20);
                  }
                  v21 = v27;
                  v27 = 0LL;
                  v32 = (IUnknown *)*((_QWORD *)this + 25);
                  *((_QWORD *)this + 25) = v21;
                  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v32);
                  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v27);
                  if ( SharingActivationInfo >= 0 )
                  {
                    v32 = 0LL;
                    v22 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                        (__int64)&v32,
                                        &v30);
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v22);
                    SharingActivationInfo = SHGetThreadRef((IUnknown **)v22);
                    if ( SharingActivationInfo >= 0 )
                    {
                      v23 = v32;
                      v27 = 0LL;
                      SharingActivationInfo = 0;
                      if ( v32 )
                      {
                        v24 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                            (__int64)&v27,
                                            &v36);
                        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v24);
                        SharingActivationInfo = RoGetAgileReference(
                                                  AGILEREFERENCE_DEFAULT,
                                                  &GUID_00000000_0000_0000_c000_000000000046,
                                                  v23,
                                                  (IAgileReference **)v24);
                      }
                      v25 = v27;
                      v27 = 0LL;
                      v30 = *((_QWORD *)this + 26);
                      *((_QWORD *)this + 26) = v25;
                      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v30);
                      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v27);
                      if ( SharingActivationInfo >= 0 )
                      {
                        SharingActivationInfo = CDataTransferBrokerCallbacks::_AttachToBridgeWindow(
                                                  (CDataTransferBrokerCallbacks *)((char *)this - 64),
                                                  (__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, IUnknown **))v31,
                                                  v8);
                      }
                    }
                    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v32);
                  }
                }
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v33);
              }
            }
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pUnk);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
    }
    if ( v8 )
    {
      ((void (__fastcall *)(IUnknown *))v8->lpVtbl->Release)(v8);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
  return (unsigned int)SharingActivationInfo;
}
