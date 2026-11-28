/*
 * XREFs of ??1CPathPropertyControl@@UEAA@XZ @ 0x18004DB5C
 * Callers:
 *     ??_GCPathPropertyControl@@UEAAPEAXI@Z @ 0x18004DB20 (--_GCPathPropertyControl@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CPathPropertyControl::~CPathPropertyControl(CPathPropertyControl *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 328);
  CPropertyControlBase::~CPropertyControlBase(this);
}
