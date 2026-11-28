/*
 * XREFs of ??1CKeyboardLayoutData@@QEAA@XZ @ 0x180148358
 * Callers:
 *     ??_GCKeyboardLayoutData@@QEAAPEAXI@Z @ 0x18013A5CC (--_GCKeyboardLayoutData@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall CKeyboardLayoutData::~CKeyboardLayoutData(CKeyboardLayoutData *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
}
