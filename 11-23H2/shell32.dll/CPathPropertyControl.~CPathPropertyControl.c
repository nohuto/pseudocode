/*
 * XREFs of ??1CPathPropertyControl@@UEAA@XZ
 * Callers:
 *     ??_GCPathPropertyControl@@UEAAPEAXI@Z
 * Callees:
 *     ??1CPropertyControlBase@@MEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall CPathPropertyControl::~CPathPropertyControl(CPathPropertyControl *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 328);
  CPropertyControlBase::~CPropertyControlBase(this);
}
