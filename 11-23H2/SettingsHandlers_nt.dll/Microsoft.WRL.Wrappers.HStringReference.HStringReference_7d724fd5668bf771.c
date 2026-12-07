/*
 * XREFs of ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 * Callers:
 *     ?GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetPossibleValues@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetProperty@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?Invoke@CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?Invoke@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z
 *     ?Invoke@PCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 */

HSTRING_HEADER *__fastcall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        HSTRING_HEADER *hstringHeader,
        const WCHAR **a2)
{
  unsigned __int64 v3; // rbx
  const WCHAR *v4; // rsi
  UINT32 v5; // eax

  hstringHeader[1].Reserved.Reserved1 = 0LL;
  v3 = -1LL;
  v4 = *a2;
  do
  {
    ++v3;
  }
  while ( v4[v3] );
  if ( v3 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    JUMPOUT(0x1801A80C4LL);
  }
  v5 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v3);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(hstringHeader, v4, v5, v3);
  return hstringHeader;
}
