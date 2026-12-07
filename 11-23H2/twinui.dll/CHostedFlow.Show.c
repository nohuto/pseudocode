/*
 * XREFs of ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z
 * Callers:
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z
 * Callees:
 *     ??$As@UIDuiElementProvider@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedFlow::Show(
        CHostedFlow *this,
        const unsigned __int16 *a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        IUnknown *pUnk)
{
  int AgileReference; // ebx
  __int64 *v10; // rbx
  LPVOID v11; // rcx
  __int64 (__fastcall *v12)(__int64, HWND, _DWORD *, _QWORD, void *, IUnknown **); // rbx
  unsigned int v13; // eax
  __int64 v14; // r11
  IUnknown *v15; // rdi
  __int64 *v16; // rbx
  IUnknown *v17; // rcx
  IUnknown *v18; // rbx
  ULONG (__cdecl *Release)(IUnknown *); // rdi
  PCWSTR StringRawBuffer; // rax
  __int64 *v21; // rax
  IUnknown *v22; // rcx
  IUnknown *v24; // [rsp+40h] [rbp-81h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-79h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-71h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-69h] BYREF
  tagRECT *p_Rect; // [rsp+60h] [rbp-61h] BYREF
  int v29; // [rsp+68h] [rbp-59h] BYREF
  __int64 v30; // [rsp+70h] [rbp-51h] BYREF
  void *v31; // [rsp+78h] [rbp-49h] BYREF
  int v32; // [rsp+80h] [rbp-41h] BYREF
  HWND hWnd; // [rsp+88h] [rbp-39h] BYREF
  HWND phwnd; // [rsp+90h] [rbp-31h] BYREF
  tagRECT Rect; // [rsp+98h] [rbp-29h] BYREF
  float v36; // [rsp+A8h] [rbp-19h] BYREF
  float v37; // [rsp+ACh] [rbp-15h]
  float v38; // [rsp+B0h] [rbp-11h]
  float v39; // [rsp+B4h] [rbp-Dh]
  _DWORD v40[4]; // [rsp+B8h] [rbp-9h] BYREF

  ppv = 0LL;
  AgileReference = 0;
  if ( pUnk )
  {
    v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&ppv,
                        &phwnd);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v10);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
                       pUnk,
                       (IAgileReference **)v10);
  }
  v11 = ppv;
  ppv = 0LL;
  *(_QWORD *)&Rect.left = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = v11;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&Rect.left);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
  if ( AgileReference >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    AgileReference = CoCreateInstance(
                       &CLSID_PopupWindowFactory,
                       0LL,
                       1u,
                       &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
                       &ppv);
    if ( AgileReference >= 0 )
    {
      AgileReference = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4096LL);
      if ( AgileReference >= 0 )
      {
        v31 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
        AgileReference = SHCreateItemInKnownFolder(
                           &FOLDERID_AppsFolder,
                           0x4000u,
                           a2,
                           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                           &v31);
        if ( AgileReference >= 0 )
        {
          AgileReference = ((__int64 (__fastcall *)(IUnknown *, float *))pUnk->lpVtbl[2].QueryInterface)(pUnk, &v36);
          if ( AgileReference >= 0 )
          {
            AgileReference = ((__int64 (__fastcall *)(IUnknown *, int *))pUnk->lpVtbl[2].AddRef)(pUnk, &v32);
            if ( AgileReference >= 0 )
            {
              AgileReference = IUnknown_GetWindow(pUnk, &phwnd);
              if ( AgileReference >= 0 )
              {
                v40[0] = (int)v36;
                v40[1] = (int)v37;
                v40[2] = (int)(float)(v38 + v36);
                v40[3] = (int)(float)(v39 + v37);
                punk = 0LL;
                v12 = *(__int64 (__fastcall **)(__int64, HWND, _DWORD *, _QWORD, void *, IUnknown **))(*(_QWORD *)ppv + 56LL);
                v13 = WinRtPlacementToFlyoutPlacement(v32);
                AgileReference = v12(v14, phwnd, v40, v13, v31, &punk);
                if ( AgileReference >= 0 )
                {
                  v15 = punk;
                  v24 = 0LL;
                  AgileReference = 0;
                  if ( punk )
                  {
                    v16 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                        (__int64)&v24,
                                        &p_Rect);
                    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v16);
                    AgileReference = RoGetAgileReference(
                                       AGILEREFERENCE_DEFAULT,
                                       &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                                       v15,
                                       (IAgileReference **)v16);
                  }
                  v17 = v24;
                  v24 = 0LL;
                  *(_QWORD *)&Rect.left = *((_QWORD *)this + 11);
                  *((_QWORD *)this + 11) = v17;
                  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&Rect.left);
                  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v24);
                  if ( AgileReference >= 0 )
                  {
                    AgileReference = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64))pUnk->lpVtbl[3].QueryInterface)(
                                       pUnk,
                                       ((unsigned __int64)this + 40) & -(__int64)(this != 0LL));
                    if ( AgileReference >= 0 )
                    {
                      AgileReference = IUnknown_GetWindow(punk, &hWnd);
                      if ( AgileReference >= 0 )
                      {
                        v24 = 0LL;
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
                        AgileReference = CoCreateInstance(
                                           &CLSID_HostedApplicationActivationManager,
                                           0LL,
                                           1u,
                                           &GUID_723339a3_8745_47da_82bf_d5817c453f17,
                                           (LPVOID *)&v24);
                        if ( AgileReference >= 0 )
                        {
                          AgileReference = ((__int64 (__fastcall *)(IUnknown *, GUID *, HWND, __int64, int))v24->lpVtbl[1].QueryInterface)(
                                             v24,
                                             &GUID_NULL,
                                             hWnd,
                                             2LL,
                                             0x1000000);
                          if ( AgileReference >= 0 )
                          {
                            GetWindowRect(hWnd, &Rect);
                            v27 = 0LL;
                            IUnknown_SetSite(v24, (IUnknown *)this + 2);
                            v18 = v24;
                            Release = v24->lpVtbl[1].Release;
                            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
                            StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
                            AgileReference = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, const unsigned __int16 *, PCWSTR, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))Release)(
                                               v18,
                                               0LL,
                                               &Rect,
                                               a2,
                                               StringRawBuffer,
                                               a4,
                                               &v27);
                            IUnknown_SetSite(v24, 0LL);
                            if ( AgileReference >= 0 )
                            {
                              AgileReference = Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
                                                 &v27,
                                                 (__int64 *)this + 13);
                            }
                            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
                          }
                        }
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
                        if ( AgileReference >= 0 )
                        {
                          *(_QWORD *)&Rect.left = 0LL;
                          p_Rect = &Rect;
                          v21 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&p_Rect);
                          AgileReference = Microsoft::WRL::AsWeak<CHostedFlow>((__int64)this, v21);
                          if ( AgileReference >= 0 )
                          {
                            AgileReference = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 128LL))(
                                               *((_QWORD *)this + 13),
                                               *(_QWORD *)&Rect.left);
                            if ( AgileReference >= 0 )
                            {
                              p_Rect = 0LL;
                              AgileReference = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IDuiElementProvider>(
                                                 (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13,
                                                 (__int64 *)&p_Rect);
                              if ( AgileReference >= 0 )
                              {
                                v30 = 0LL;
                                AgileReference = (*(__int64 (__fastcall **)(tagRECT *, __int64 *))(*(_QWORD *)&p_Rect->left
                                                                                                 + 24LL))(
                                                   p_Rect,
                                                   &v30);
                                if ( AgileReference >= 0 )
                                {
                                  AgileReference = ((__int64 (__fastcall *)(IUnknown *, _QWORD, IUnknown **))pUnk->lpVtbl[2].Release)(
                                                     pUnk,
                                                     &v27,
                                                     &v24);
                                  if ( AgileReference >= 0 )
                                  {
                                    AgileReference = GetScaleFactorForWindow((__int64)hWnd, (__int64)&v29);
                                    if ( AgileReference >= 0 )
                                    {
                                      AgileReference = DirectUI::Element::SetWidth(
                                                         v30,
                                                         (unsigned int)((int)v27 * v29 / 100));
                                      if ( AgileReference >= 0 )
                                      {
                                        AgileReference = DirectUI::Element::SetHeight(
                                                           v30,
                                                           (unsigned int)((int)v24 * v29 / 100));
                                        if ( AgileReference >= 0 )
                                        {
                                          AgileReference = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[14].Release)(
                                                             punk,
                                                             v30);
                                          if ( AgileReference >= 0 )
                                          {
                                            AgileReference = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[11].AddRef)(punk);
                                            if ( AgileReference >= 0 )
                                            {
                                              IUnknown_SetSite(*((IUnknown **)this + 13), punk);
                                              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 13)
                                                                                             + 104LL))(
                                                *((_QWORD *)this + 13),
                                                0LL,
                                                0LL);
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&p_Rect);
                            }
                          }
                          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&Rect.left);
                        }
                      }
                    }
                  }
                }
                v22 = punk;
                if ( punk )
                {
                  punk = 0LL;
                  ((void (__fastcall *)(IUnknown *))v22->lpVtbl->Release)(v22);
                }
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)AgileReference;
}
