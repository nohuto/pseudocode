/*
 * XREFs of ??1BadgeWindowAccessibility@@UEAA@XZ @ 0x180229FC8
 * Callers:
 *     ??_GBadgeWindowAccessibility@@UEAAPEAXI@Z @ 0x18022A000 (--_GBadgeWindowAccessibility@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall BadgeWindowAccessibility::~BadgeWindowAccessibility(BadgeWindowAccessibility *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
  *((_DWORD *)this + 9) = -1073741823;
}
