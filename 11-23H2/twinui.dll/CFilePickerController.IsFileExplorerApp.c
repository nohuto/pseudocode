/*
 * XREFs of ?IsFileExplorerApp@CFilePickerController@@AEAA_NPEAUIExtensionListItem@@@Z
 * Callers:
 *     ?GetAppExtensionListAsShellItemArray@CFilePickerController@@UEAAJPEAPEAUIShellItemArray@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z
 */

// Hidden C++ exception states: #wind=1
char __fastcall CFilePickerController::IsFileExplorerApp(LPCWCH *this, struct IExtensionListItem *a2)
{
  int AppIdForExtensionListItem; // eax
  char v4; // di
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPCWCH lpString1; // [rsp+50h] [rbp+18h] BYREF

  lpString1 = 0LL;
  AppIdForExtensionListItem = GetAppIdForExtensionListItem(a2, (char **)&lpString1);
  if ( AppIdForExtensionListItem >= 0 )
  {
    v4 = 1;
    if ( CompareStringOrdinal(lpString1, -1, this[138], -1, 1) == 2 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1213LL,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)AppIdForExtensionListItem);
  }
  v4 = 0;
LABEL_5:
  if ( lpString1 )
  {
    CoTaskMemFree((LPVOID)lpString1);
  }
  return v4;
}
