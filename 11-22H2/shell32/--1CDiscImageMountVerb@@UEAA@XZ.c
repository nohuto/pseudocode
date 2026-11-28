/*
 * XREFs of ??1CDiscImageMountVerb@@UEAA@XZ @ 0x18048DCDC
 * Callers:
 *     ??_ECDiscImageMountVerb@@UEAAPEAXI@Z @ 0x18048DD10 (--_ECDiscImageMountVerb@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CDiscImageMountVerb::~CDiscImageMountVerb(CDiscImageMountVerb *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
  CExecuteCommandBase::~CExecuteCommandBase(this);
}
