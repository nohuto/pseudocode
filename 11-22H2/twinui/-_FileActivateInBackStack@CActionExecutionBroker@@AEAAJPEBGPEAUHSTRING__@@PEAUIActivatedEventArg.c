/*
 * XREFs of ?_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180152260
 * Callers:
 *     ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x180151CBC (-_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICoreWindowFactory@Core@UI@Windows@@@Z @ 0x1801508A8 (--$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@.c)
 */

__int64 __fastcall CActionExecutionBroker::_FileActivateInBackStack(
        CActionExecutionBroker *this,
        IUnknown *a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        IUnknown *punk)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int Instance; // ebx
  unsigned int v9; // r8d
  __int64 *v10; // rbx
  IUnknown *v11; // rbx
  IUnknown_vtbl *v12; // rax
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rdi
  IUnknown *pUnk; // [rsp+40h] [rbp-51h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-49h] BYREF
  __int64 v17; // [rsp+50h] [rbp-41h] BYREF
  __int64 v18; // [rsp+58h] [rbp-39h] BYREF
  unsigned int v19; // [rsp+60h] [rbp-31h] BYREF
  __int64 v20; // [rsp+68h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-21h] BYREF
  __int64 v22; // [rsp+88h] [rbp-9h]
  HSTRING_HEADER v23; // [rsp+90h] [rbp-1h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+17h]

  v18 = 0LL;
  punkSite = a2;
  QueryInterface = punk->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
               punk,
               &GUID_af5ae8ee_e466_4676_8872_4b05ab0fbd58,
               &v18);
  if ( Instance >= 0 )
  {
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    Instance = CoCreateInstance(
                 &CLSID_ApplicationActivationManager,
                 0LL,
                 1u,
                 &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
                 (LPVOID *)&pUnk);
    if ( Instance >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
      Instance = Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory,>(&v17);
      if ( Instance >= 0 )
      {
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (const WCHAR **)&punkSite, v9);
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, v24);
        if ( Instance >= 0 )
        {
          punkSite = 0LL;
          v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                              (__int64)&punkSite,
                              &v20);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v10);
          IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, (void **)v10);
          IUnknown_SetSite(pUnk, punkSite);
          v11 = pUnk;
          v12 = pUnk->__vftable;
          v22 = 0LL;
          AddRef = v12[1].AddRef;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.File", 0xDu, 0xCu);
          Instance = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, __int64, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, int, unsigned int *))AddRef)(
                       v11,
                       a3,
                       v17,
                       v22,
                       a4,
                       0x1000000,
                       &v19);
          IUnknown_SetSite(pUnk, 0LL);
          if ( Instance >= 0 )
            Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD))punk->__vftable[2].QueryInterface)(punk, v19);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  return (unsigned int)Instance;
}
