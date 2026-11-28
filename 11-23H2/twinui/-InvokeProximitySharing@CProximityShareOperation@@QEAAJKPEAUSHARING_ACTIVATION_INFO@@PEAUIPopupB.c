/*
 * XREFs of ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x18043B9CC
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1804399D4 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x1803747B8 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProximityShareOperation::InvokeProximitySharing(
        const struct _GUID *this,
        unsigned int a2,
        struct SHARING_ACTIVATION_INFO *a3,
        struct IPopupBase *a4,
        unsigned int *a5)
{
  unsigned int *v8; // r14
  int Instance; // ebx
  IUnknown *v10; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rsi
  __int64 *v12; // rdi
  IUnknown *v13; // rbx
  HRESULT (__cdecl *v14)(IUnknown *__hidden, const IID *, void **); // rdi
  IUnknown *v15; // rdi
  __int64 *v16; // rbx
  __int64 v17; // rcx
  IUnknown *v18; // rbx
  HRESULT (__cdecl *v19)(IUnknown *__hidden, const IID *, void **); // rdi
  IUnknown *pUnk; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *v23; // [rsp+50h] [rbp-30h] BYREF
  __int64 v24; // [rsp+58h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-20h] BYREF
  __int64 v26; // [rsp+68h] [rbp-18h] BYREF
  __int64 v27; // [rsp+70h] [rbp-10h] BYREF
  __int64 v28; // [rsp+78h] [rbp-8h] BYREF

  v8 = a5;
  *a5 = 0;
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &GUID_08fc06e4_c6b5_40be_97b0_b80f943c615b,
               0LL,
               4u,
               &GUID_948aebf0_aa39_4752_9eb0_8b0f8fc2d604,
               (LPVOID *)&pUnk);
  if ( Instance >= 0 )
  {
    Instance = CoAllowSetForegroundWindow(pUnk, 0LL);
    if ( Instance >= 0 )
    {
      v23 = 0LL;
      v10 = pUnk;
      QueryInterface = pUnk->__vftable[1].QueryInterface;
      v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                          (__int64)&v23,
                          &v28);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v12);
      Instance = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, __int64 *, unsigned int **, unsigned int *))QueryInterface)(
                   v10,
                   (unsigned __int64)&this[1] & -(__int64)(this != 0LL),
                   v12,
                   &a5,
                   v8);
      if ( Instance >= 0 )
      {
        v25 = 0LL;
        v13 = v23;
        v14 = v23->QueryInterface;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
        Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v14)(
                     v13,
                     &GUID_00000114_0000_0000_c000_000000000046,
                     &v25);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 24LL))(v25, &v28);
          if ( Instance >= 0 )
          {
            v24 = 0LL;
            v15 = v23;
            v22 = 0LL;
            Instance = 0;
            if ( v23 )
            {
              v16 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                  (__int64)&v22,
                                  &v26);
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v16);
              Instance = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           v15,
                           (IAgileReference **)v16);
            }
            v17 = v22;
            v22 = 0LL;
            v27 = v24;
            v24 = v17;
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v27);
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v22);
            if ( Instance >= 0 )
            {
              v27 = 0LL;
              v26 = 0LL;
              Instance = AddRunningShareEntry(
                           this + 4,
                           (__int64)a3,
                           a2,
                           (unsigned int)a5,
                           v28,
                           (__int64)&v24,
                           (__int64)&v27,
                           (__int64)&v26);
              if ( Instance >= 0 )
              {
                v22 = 0LL;
                v18 = v23;
                v19 = v23->QueryInterface;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
                Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v19)(
                             v18,
                             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                             &v22);
                if ( Instance >= 0 )
                {
                  Instance = (*(__int64 (__fastcall **)(__int64, struct IPopupBase *))(*(_QWORD *)v22 + 144LL))(v22, a4);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 272LL))(v22);
                    if ( Instance >= 0 )
                      Instance = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[1].AddRef)(pUnk);
                  }
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
              }
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v26);
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v27);
            }
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v24);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  return (unsigned int)Instance;
}
