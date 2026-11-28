/*
 * XREFs of ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x18006F804
 * Callers:
 *     ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x1800578C0 (-InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z.c)
 *     ?GetCount@CWindowPropStore@@UEAAJPEAK@Z @ 0x18005ACB0 (-GetCount@CWindowPropStore@@UEAAJPEAK@Z.c)
 *     ??1CZOrderManager@@AEAA@XZ @ 0x18006EE90 (--1CZOrderManager@@AEAA@XZ.c)
 *     ??1CWindowPropStore@@AEAA@XZ @ 0x1802FAADC (--1CWindowPropStore@@AEAA@XZ.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x180377300 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x18039D0FC (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ??1CImageData@@EEAA@XZ @ 0x1803BC92C (--1CImageData@@EEAA@XZ.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x180565C60 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x18009D894 (DSA_Destroy.c)
 */

BOOL __fastcall CDSA_Base<HWND__ *>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
