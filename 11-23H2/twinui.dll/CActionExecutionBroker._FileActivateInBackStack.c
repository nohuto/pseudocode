/*
 * XREFs of ?_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z
 * Callers:
 *     ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICoreWindowFactory@Core@UI@Windows@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CActionExecutionBroker::_FileActivateInBackStack(
        CActionExecutionBroker *this,
        IUnknown *a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        IUnknown *punk)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int Instance; // ebx
  __int64 *v9; // rbx
  IUnknown *v10; // rbx
  IUnknownVtbl *lpVtbl; // rax
  ULONG (__cdecl *AddRef)(IUnknown *); // rdi
  IUnknown *pUnk; // [rsp+40h] [rbp-51h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-49h] BYREF
  __int64 v16; // [rsp+50h] [rbp-41h] BYREF
  __int64 v17; // [rsp+58h] [rbp-39h] BYREF
  unsigned int v18; // [rsp+60h] [rbp-31h] BYREF
  __int64 v19; // [rsp+68h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-21h] BYREF
  __int64 v21; // [rsp+88h] [rbp-9h]
  HSTRING_HEADER v22; // [rsp+90h] [rbp-1h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+17h]

  v17 = 0LL;
  punkSite = a2;
  QueryInterface = punk->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
               punk,
               &GUID_af5ae8ee_e466_4676_8872_4b05ab0fbd58,
               &v17);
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
      v16 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
      Instance = Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory,>(&v16);
      if ( Instance >= 0 )
      {
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&punkSite);
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 48LL))(v17, v23);
        if ( Instance >= 0 )
        {
          punkSite = 0LL;
          v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                             (__int64)&punkSite,
                             &v19);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v9);
          IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, (void **)v9);
          IUnknown_SetSite(pUnk, punkSite);
          v10 = pUnk;
          lpVtbl = pUnk->lpVtbl;
          v21 = 0LL;
          AddRef = lpVtbl[1].AddRef;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.File", 0xDu, 0xCu);
          Instance = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, __int64, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, int, unsigned int *))AddRef)(
                       v10,
                       a3,
                       v16,
                       v21,
                       a4,
                       0x1000000,
                       &v18);
          IUnknown_SetSite(pUnk, 0LL);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD))punk->lpVtbl[2].QueryInterface)(punk, v18);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  return (unsigned int)Instance;
}
