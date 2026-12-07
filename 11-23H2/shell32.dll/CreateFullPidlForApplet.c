/*
 * XREFs of ?CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z
 * Callees:
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     DisplayNameOfW
 *     SHParseDisplayName
 */

HRESULT __fastcall CreateFullPidlForApplet(__int64 a1, int a2, const ITEMIDLIST *a3, LPITEMIDLIST *a4)
{
  HRESULT result; // eax
  SFGAOF *psfgaoOut; // [rsp+20h] [rbp-468h]
  WCHAR pszName[264]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR v11[264]; // [rsp+240h] [rbp-248h] BYREF

  *a4 = 0LL;
  result = CPL_GetControlPanelPath(CPVIEW_CATEGORY, pszName);
  if ( result >= 0 )
  {
    result = DisplayNameOfW(a1, a3, 32769LL, v11, 0x104u);
    if ( result >= 0 )
    {
      LODWORD(psfgaoOut) = a2;
      result = StringCchPrintfW(pszName, 260LL, L"%s\\%d\\%s", pszName, psfgaoOut, v11);
      if ( result >= 0 )
      {
        return SHParseDisplayName(pszName, 0LL, a4, 0, 0LL);
      }
    }
  }
  return result;
}
