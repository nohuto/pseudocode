/*
 * XREFs of ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z
 * Callers:
 *     ??$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UIContactServiceDescription@2345@AEAPEBGAEAPEBGAEAW4ContactServiceActions@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@AEAPEBG1AEAW4ContactServiceActions@4567@@Z
 *     ?GetContactFullAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContactAddress@345@PEAPEAUHSTRING__@@@Z
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 *     ?RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@ApplicationModel@Windows@@@Z
 *     ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Z
 *     ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Z
 *     ?RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 */

HRESULT __fastcall Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
        HSTRING *a1,
        const unsigned __int16 **a2)
{
  const unsigned __int16 *v2; // rdx
  UINT32 v3; // r8d
  unsigned __int64 v4; // rax

  v2 = *a2;
  v3 = 0;
  if ( !v2 )
  {
    v2 = &pszDefault;
    return Microsoft::WRL::Wrappers::HString::Set(a1, v2, v3);
  }
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( v2[v4] );
  if ( v4 <= 0xFFFFFFFF )
  {
    v3 = v4;
    return Microsoft::WRL::Wrappers::HString::Set(a1, v2, v3);
  }
  return -2147024362;
}
