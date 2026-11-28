/*
 * XREFs of ?GetChildClassID@CExplorerBrowserResultsFolder@@UEAAJPEAU_GUID@@PEAUIPropertyBag@@@Z @ 0x1800E5E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowserResultsFolder::GetChildClassID(
        CExplorerBrowserResultsFolder *this,
        struct _GUID *a2,
        struct IPropertyBag *a3)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ResultsFolder;
  return result;
}
