/*
 * XREFs of ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z @ 0x1801E535C
 * Callers:
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801D5B40 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ @ 0x1801E5044 (-Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0@Z @ 0x1801E5DA8 (-SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0.c)
 *     ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E5E4C (-Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeEmailActivationContext(
        HSTRING this,
        HSTRING *a2,
        HSTRING *a3)
{
  int v5; // ebx
  unsigned int v6; // r8d
  HSTRING_HEADER *v7; // rax
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER v10; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Initialize((Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v9);
  if ( v5 >= 0 )
  {
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, (const WCHAR **)off_18047E130, v6);
    v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
           (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v9,
           (HSTRING)v7[1].Reserved.Reserved1,
           this);
    if ( v5 >= 0 )
      v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(
             (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v9,
             a2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9 + 1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v5;
}
