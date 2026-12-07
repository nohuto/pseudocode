/*
 * XREFs of ?SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@0PEAPEAU5@@Z
 * Callers:
 *     ?SerializeCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z
 *     ?SerializeMessageActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z
 *     ?SerializePostActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z
 *     ?SerializeVideoCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0@Z
 *     ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeServiceActivationContext(
        HSTRING this,
        HSTRING a2,
        HSTRING *a3,
        HSTRING *a4)
{
  int v7; // ebx
  HSTRING_HEADER *v8; // rax
  HSTRING_HEADER *v9; // rax
  __int128 v11; // [rsp+20h] [rbp-58h] BYREF
  HSTRING_HEADER v12; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  v7 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Initialize((Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v11);
  if ( v7 >= 0 )
  {
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, (const WCHAR **)off_1804806D0);
    v7 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
           (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v11,
           (HSTRING)v8[1].Reserved.Reserved1,
           this);
    if ( v7 >= 0 )
    {
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, (const WCHAR **)off_1804806A8);
      v7 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
             (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v11,
             (HSTRING)v9[1].Reserved.Reserved1,
             a2);
      if ( v7 >= 0 )
      {
        v7 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(
               (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v11,
               a3);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11 + 1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v7;
}
