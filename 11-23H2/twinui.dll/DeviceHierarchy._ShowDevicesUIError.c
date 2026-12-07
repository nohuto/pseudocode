/*
 * XREFs of ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ
 * Callees:
 *     ?_CreateChainedPopupWindow@DeviceHierarchy@@AEAAJIPEAPEAUIPopupWindow@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z
 *     ?SetHeader@DevicesUIError@@QEAAJPEBG0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DeviceHierarchy::_ShowDevicesUIError(DeviceHierarchy *this, __int64 a2, const unsigned __int16 *a3)
{
  int ChainedPopupWindow; // eax
  __int64 v6; // rdx
  DevicesUIError *v7; // rbx
  int Element; // esi
  __int64 Root; // rdi
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  DevicesUIError *v13[2]; // [rsp+40h] [rbp-238h] BYREF
  unsigned __int16 v14[256]; // [rsp+50h] [rbp-228h] BYREF

  v13[0] = 0LL;
  ChainedPopupWindow = DeviceHierarchy::_CreateChainedPopupWindow(this, a2, v13);
  v7 = v13[0];
  Element = ChainedPopupWindow;
  if ( ChainedPopupWindow >= 0 )
  {
    Element = CDUIResourceManager::CreateElement(
                (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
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
      {
        DevicesUIError::SetHeader(v13[0], v14, a3);
      }
      Element = (*(__int64 (__fastcall **)(DevicesUIError *, DevicesUIError *))(*(_QWORD *)v7 + 352LL))(v7, v13[0]);
      if ( Element >= 0 )
      {
        Element = (*(__int64 (__fastcall **)(DevicesUIError *))(*(_QWORD *)v7 + 272LL))(v7);
        if ( Element >= 0 )
        {
          Root = DirectUI::Element::GetRoot((__int64)v13[0]);
          v10 = StrToID((__int64)L"UpButton");
          Descendent = DirectUI::Element::FindDescendent(Root, v10);
          v6 = Descendent;
          if ( Descendent )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)Descendent + 168LL))(Descendent);
          }
        }
      }
    }
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(DevicesUIError *, __int64))(*(_QWORD *)v7 + 16LL))(v7, v6);
  }
  return (unsigned int)Element;
}
