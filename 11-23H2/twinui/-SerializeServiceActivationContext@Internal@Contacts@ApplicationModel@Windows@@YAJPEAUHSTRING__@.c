/*
 * XREFs of ?SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@0PEAPEAU5@@Z @ 0x1802024A8
 * Callers:
 *     ?SerializeCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x180201AA0 (-SerializeCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActiv.c)
 *     ?SerializeMessageActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x180202250 (-SerializeMessageActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactAc.c)
 *     ?SerializePostActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x180202380 (-SerializePostActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActiv.c)
 *     ?SerializeVideoCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x180202590 (-SerializeVideoCallActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ @ 0x180201A04 (-Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0@Z @ 0x180202768 (-SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0.c)
 *     ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18020280C (-Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeServiceActivationContext(
        HSTRING this,
        HSTRING a2,
        HSTRING *a3,
        HSTRING *a4)
{
  int v7; // ebx
  unsigned int v8; // r8d
  HSTRING_HEADER *v9; // rax
  unsigned int v10; // r8d
  HSTRING_HEADER *v11; // rax
  __int128 v13; // [rsp+20h] [rbp-58h] BYREF
  HSTRING_HEADER v14; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v7 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Initialize((Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v13);
  if ( v7 >= 0 )
  {
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const WCHAR **)off_1804806D0, v8);
    v7 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
           (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v13,
           (HSTRING)v9[1].Reserved.Reserved1,
           this);
    if ( v7 >= 0 )
    {
      v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const WCHAR **)off_1804806A8, v10);
      v7 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
             (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v13,
             (HSTRING)v11[1].Reserved.Reserved1,
             a2);
      if ( v7 >= 0 )
        v7 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(
               (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v13,
               a3);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13 + 1);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v7;
}
