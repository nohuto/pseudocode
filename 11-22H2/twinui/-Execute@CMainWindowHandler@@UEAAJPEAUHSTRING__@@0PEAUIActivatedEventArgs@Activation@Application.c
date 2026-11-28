/*
 * XREFs of ?Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180153450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICoreWindowFactory@Core@UI@Windows@@@Z @ 0x1801508A8 (--$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@.c)
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1801536F0 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 */

__int64 __fastcall CMainWindowHandler::Execute(
        CMainWindowHandler *this,
        HSTRING a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a5)
{
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v5; // rsi
  __int64 (__fastcall *v9)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, IUnknown **); // rbx
  int Instance; // ebx
  __int64 *v11; // rdi
  ImmersiveAssociationHelpers *StringRawBuffer; // rbx
  const unsigned __int16 *v13; // rax
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *v17; // [rsp+50h] [rbp-10h] BYREF
  IUnknown *punkSite; // [rsp+58h] [rbp-8h] BYREF

  v5 = a5;
  v17 = 0LL;
  v9 = **(__int64 (__fastcall ***)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, IUnknown **))a5;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  Instance = v9(v5, &GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a, &v17);
  if ( Instance >= 0 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
    Instance = CoCreateInstance(
                 &CLSID_ApplicationActivationManager,
                 0LL,
                 1u,
                 &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
                 (LPVOID *)&punk);
    if ( Instance >= 0 )
    {
      punkSite = 0LL;
      v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                          (__int64)&punkSite,
                          &a5);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v11);
      StringRawBuffer = (ImmersiveAssociationHelpers *)WindowsGetStringRawBuffer(a3, 0LL);
      v13 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
      Instance = GetMainWindowViewPreferenceSite(v17, v13, StringRawBuffer, (struct IUnknown **)v11);
      if ( Instance >= 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        CoAllowSetForegroundWindow(punk, 0LL);
        v16 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
        Instance = Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory,>(&v16);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, HSTRING, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, _DWORD, struct Windows::ApplicationModel::Actions::IActionActivationInfo **))punk->__vftable[1].QueryInterface)(
                       punk,
                       a3,
                       v16,
                       a2,
                       a4,
                       0,
                       &a5);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Actions::IActionActivationInfo *, _QWORD))(*(_QWORD *)v5 + 48LL))(
                         v5,
                         (unsigned int)a5);
        }
        IUnknown_SetSite(punk, 0LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  return (unsigned int)Instance;
}
