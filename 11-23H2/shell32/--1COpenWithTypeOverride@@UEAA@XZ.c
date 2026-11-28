/*
 * XREFs of ??1COpenWithTypeOverride@@UEAA@XZ @ 0x1802FC150
 * Callers:
 *     ??_ECOpenWithTypeOverride@@UEAAPEAXI@Z @ 0x1803092A0 (--_ECOpenWithTypeOverride@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall COpenWithTypeOverride::~COpenWithTypeOverride(COpenWithTypeOverride *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 2);
}
