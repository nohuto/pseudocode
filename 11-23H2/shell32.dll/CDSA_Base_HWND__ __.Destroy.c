/*
 * XREFs of ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ
 * Callers:
 *     ??1CImageData@@EEAA@XZ
 *     ??1CWindowPropStore@@AEAA@XZ
 *     ??1CZOrderManager@@AEAA@XZ
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z
 *     ?GetCount@CWindowPropStore@@UEAAJPEAK@Z
 *     ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z
 * Callees:
 *     DSA_Destroy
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
