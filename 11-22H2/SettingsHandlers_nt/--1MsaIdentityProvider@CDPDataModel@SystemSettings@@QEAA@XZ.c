/*
 * XREFs of ??1MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAA@XZ @ 0x18009B774
 * Callers:
 *     ?TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x18009B84C (-TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::CDPDataModel::CAccountFixSingleton::TryToResolveMSAIssue_::_1_::dtor$1 @ 0x180265A49 (_SystemSettings--CDPDataModel--CAccountFixSingleton--TryToResolveMSAIssue_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::~MsaIdentityProvider(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 112);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 88);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
