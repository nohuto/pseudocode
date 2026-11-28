/*
 * XREFs of ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x180438EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAB4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x18038A790 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x18038E830 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 *     ??$IsSubclassOf@VAnimatedTouchButton@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1804389C4 (--$IsSubclassOf@VAnimatedTouchButton@@@@YAHPEAVElement@DirectUI@@@Z.c)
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
  __int64 v14; // rax
  int result; // eax
  __int64 v16; // rsi
  _DWORD *v17; // rdi
  unsigned __int16 v18; // ax
  struct DirectUI::Element *Descendent; // rax
  AnimatedTouchButton *v20; // rbx
  struct DirectUI::Element *v21; // rbp
  int v22; // edx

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
  *((_QWORD *)this + 58) = DirectUI::Element::FindDescendent(this, v13);
  v14 = SHCreateWorkerWindowW(DeviceHierarchy::s_ProxyWndProc, 0LL, 0LL);
  *((_QWORD *)this + 56) = v14;
  if ( v14 || (result = ResultFromKnownLastError(), result >= 0) )
  {
    result = FlowUIBase::InitializeUI(this, hWnd, a3, a4, a5, a6);
    if ( result >= 0 )
    {
      v16 = 0LL;
      v17 = &unk_180549E90;
      do
      {
        if ( result < 0 )
          break;
        v18 = StrToID(&rgDeviceHierarchyTiles + 9 * v16);
        Descendent = DirectUI::Element::FindDescendent(this, v18);
        v20 = 0LL;
        v21 = Descendent;
        if ( Descendent )
        {
          if ( (unsigned int)IsSubclassOf<AnimatedTouchButton>((__int64)Descendent) )
            v20 = v21;
        }
        v22 = v17[1];
        *((_DWORD *)v20 + 94) = *v17;
        *((_DWORD *)v20 + 95) = v22;
        result = AnimatedTouchButton::_SetThemedIcon(v20);
        v16 = (unsigned int)(v16 + 1);
        v17 += 18;
      }
      while ( !(_DWORD)v16 );
    }
  }
  return result;
}
