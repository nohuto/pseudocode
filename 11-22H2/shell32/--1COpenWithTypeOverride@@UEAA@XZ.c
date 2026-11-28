/*
 * XREFs of ??1COpenWithTypeOverride@@UEAA@XZ @ 0x1802FC940
 * Callers:
 *     ??_ECOpenWithTypeOverride@@UEAAPEAXI@Z @ 0x180309A90 (--_ECOpenWithTypeOverride@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall COpenWithTypeOverride::~COpenWithTypeOverride(COpenWithTypeOverride *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 2);
}
