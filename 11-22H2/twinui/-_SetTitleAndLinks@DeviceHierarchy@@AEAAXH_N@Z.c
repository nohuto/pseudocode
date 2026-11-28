/*
 * XREFs of ?_SetTitleAndLinks@DeviceHierarchy@@AEAAXH_N@Z @ 0x18043A254
 * Callers:
 *     ?_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z @ 0x180439C60 (-_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z @ 0x18043A540 (-_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B5C8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801ED47C (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 */

void __fastcall DeviceHierarchy::_SetTitleAndLinks(DeviceHierarchy *this, unsigned int a2, char a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  WCHAR *v8[5]; // [rsp+20h] [rbp-28h] BYREF

  v6 = StrToID(L"eLinksContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, a3 != 0 ? 3 : -3);
  memset(v8, 0, 24);
  if ( (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
              v8,
              (HINSTANCE)&_ImageBase,
              a2) >= 0 )
    (*(void (__fastcall **)(_QWORD, WCHAR *))(**((_QWORD **)this + 29) + 32LL))(*((_QWORD *)this + 29), v8[0]);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v8);
}
