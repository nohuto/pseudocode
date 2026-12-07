/*
 * XREFs of ?GetTitle@VirtualDesktopItem@@WEI@EAAPEAV?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTitle@SwitchItem@@UEAAPEAV?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@XZ
 */

__int64 __fastcall VirtualDesktopItem::GetTitle(__int64 a1)
{
  return SwitchItem::GetTitle(a1 - 72);
}
