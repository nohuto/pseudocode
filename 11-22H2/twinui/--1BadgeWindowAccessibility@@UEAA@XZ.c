/*
 * XREFs of ??1BadgeWindowAccessibility@@UEAA@XZ @ 0x18022A538
 * Callers:
 *     ??_GBadgeWindowAccessibility@@UEAAPEAXI@Z @ 0x18022A570 (--_GBadgeWindowAccessibility@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall BadgeWindowAccessibility::~BadgeWindowAccessibility(BadgeWindowAccessibility *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
  *((_DWORD *)this + 9) = -1073741823;
}
