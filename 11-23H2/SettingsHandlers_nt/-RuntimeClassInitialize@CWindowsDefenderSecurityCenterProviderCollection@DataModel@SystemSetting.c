/*
 * XREFs of ?RuntimeClassInitialize@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAAJXZ @ 0x1801D9AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::RuntimeClassInitialize(
        SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *this)
{
  LPVOID *ppv; // rdi

  ppv = (LPVOID *)((char *)this + 240);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  if ( CoCreateInstance(&CLSID_Dashboard, 0LL, 4u, &GUID_d71bece8_17b8_4636_832c_d010d4f847f7, ppv) >= 0
    && CoSetProxyBlanket((IUnknown *)*ppv, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 2u, 3u, 0LL, 0x20u) >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
    if ( CoCreateInstance(
           &CLSID_ManagementShield,
           0LL,
           4u,
           &GUID_dfd80d65_d501_43b2_a8ff_86617bd81ea7,
           (LPVOID *)this + 31) >= 0
      && CoSetProxyBlanket(
           *((IUnknown **)this + 31),
           0xFFFFFFFF,
           0xFFFFFFFF,
           (OLECHAR *)0xFFFFFFFFFFFFFFFFLL,
           2u,
           3u,
           0LL,
           0x20u) >= 0 )
    {
      *((_BYTE *)this + 232) = 1;
    }
  }
  return 0LL;
}
