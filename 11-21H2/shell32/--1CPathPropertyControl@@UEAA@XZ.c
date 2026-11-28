/*
 * XREFs of ??1CPathPropertyControl@@UEAA@XZ @ 0x18001724C
 * Callers:
 *     ??_GCPathPropertyControl@@UEAAPEAXI@Z @ 0x180017210 (--_GCPathPropertyControl@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CPathPropertyControl::~CPathPropertyControl(CPathPropertyControl *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 328);
  CPropertyControlBase::~CPropertyControlBase(this);
}
