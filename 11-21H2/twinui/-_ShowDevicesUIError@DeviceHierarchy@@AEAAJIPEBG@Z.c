/*
 * XREFs of ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x180435924
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x180435354 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x18037CCFC (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1803F137C (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?SetHeader@DevicesUIError@@QEAAJPEBG0@Z @ 0x180434D1C (-SetHeader@DevicesUIError@@QEAAJPEBG0@Z.c)
 *     ?_CreateChainedPopupWindow@DeviceHierarchy@@AEAAJIPEAPEAUIPopupWindow@@@Z @ 0x180434EC4 (-_CreateChainedPopupWindow@DeviceHierarchy@@AEAAJIPEAPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall DeviceHierarchy::_ShowDevicesUIError(DeviceHierarchy *this, __int64 a2, const unsigned __int16 *a3)
{
  int ChainedPopupWindow; // eax
  struct DirectUI::Element *v6; // rdx
  DevicesUIError *v7; // rbx
  int Element; // esi
  DirectUI::Element *Root; // rdi
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  DevicesUIError *v13[2]; // [rsp+40h] [rbp-238h] BYREF
  unsigned __int16 v14[256]; // [rsp+50h] [rbp-228h] BYREF

  v13[0] = 0LL;
  ChainedPopupWindow = DeviceHierarchy::_CreateChainedPopupWindow(this, a2, v13);
  v7 = v13[0];
  Element = ChainedPopupWindow;
  if ( ChainedPopupWindow >= 0 )
  {
    Element = CDUIResourceManager::CreateElement(
                (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
                L"DevicesUIError",
                0LL,
                0LL,
                0LL,
                v13);
    if ( Element >= 0 )
    {
      if ( (int)GenerateStringWithSourceTitle(
                  *((_DWORD *)this + 82),
                  *((const WCHAR **)this + 33),
                  *((HWND *)this + 30),
                  1,
                  0,
                  v14) >= 0 )
        DevicesUIError::SetHeader(v13[0], v14, a3);
      Element = (*(__int64 (__fastcall **)(DevicesUIError *, DevicesUIError *))(*(_QWORD *)v7 + 344LL))(v7, v13[0]);
      if ( Element >= 0 )
      {
        Element = (*(__int64 (__fastcall **)(DevicesUIError *))(*(_QWORD *)v7 + 272LL))(v7);
        if ( Element >= 0 )
        {
          Root = DirectUI::Element::GetRoot(v13[0]);
          v10 = StrToID(L"UpButton");
          Descendent = DirectUI::Element::FindDescendent(Root, v10);
          v6 = Descendent;
          if ( Descendent )
            (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
        }
      }
    }
  }
  if ( v7 )
    (*(void (__fastcall **)(DevicesUIError *, struct DirectUI::Element *))(*(_QWORD *)v7 + 16LL))(v7, v6);
  return (unsigned int)Element;
}
