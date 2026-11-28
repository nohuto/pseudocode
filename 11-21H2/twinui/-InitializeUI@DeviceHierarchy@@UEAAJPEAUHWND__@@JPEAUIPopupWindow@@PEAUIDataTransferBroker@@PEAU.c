/*
 * XREFs of ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x180434890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x18038F850 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x180393910 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 *     ??$IsSubclassOf@VAnimatedTouchButton@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180434378 (--$IsSubclassOf@VAnimatedTouchButton@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

int __fastcall DeviceHierarchy::InitializeUI(
        DeviceHierarchy *this,
        HWND hWnd,
        int a3,
        struct IPopupWindow *a4,
        struct IDataTransferBroker *a5,
        struct IUnknown *a6)
{
  char *v6; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rdi
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  AnimatedTouchButton *v14; // rbx
  __int64 v15; // rax
  int result; // eax
  unsigned __int16 v17; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v19; // rdi
  int v20; // edx

  v6 = (char *)this + 480;
  QueryInterface = a6->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 60);
  ((void (__fastcall *)(struct IUnknown *, GUID *, char *))QueryInterface)(
    a6,
    &GUID_2364a3f2_693e_440c_a2c6_71b51819e87f,
    v6);
  v12 = StrToID(L"eProgressContainer");
  *((_QWORD *)this + 57) = DirectUI::Element::FindDescendent(this, v12);
  v13 = StrToID(L"eAppName");
  v14 = 0LL;
  *((_QWORD *)this + 58) = DirectUI::Element::FindDescendent(this, v13);
  v15 = SHCreateWorkerWindowW(DeviceHierarchy::s_ProxyWndProc, 0LL, 0LL);
  *((_QWORD *)this + 56) = v15;
  if ( v15 || (result = ResultFromKnownLastError(), result >= 0) )
  {
    result = FlowUIBase::InitializeUI(this, hWnd, a3, a4, a5, a6);
    if ( result >= 0 )
    {
      v17 = StrToID(&rgDeviceHierarchyTiles);
      Descendent = DirectUI::Element::FindDescendent(this, v17);
      v19 = Descendent;
      if ( Descendent )
      {
        if ( (unsigned int)IsSubclassOf<AnimatedTouchButton>((__int64)Descendent) )
          v14 = v19;
      }
      v20 = dword_18054EF14;
      *((_DWORD *)v14 + 94) = dword_18054EF10;
      *((_DWORD *)v14 + 95) = v20;
      return AnimatedTouchButton::_SetThemedIcon(v14);
    }
  }
  return result;
}
