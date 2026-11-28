/*
 * XREFs of ?EnumVerbs@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumOLEVERB@@@Z @ 0x1805EF250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::EnumVerbs(__int64 a1, LPENUMOLEVERB *a2)
{
  if ( a2 )
    return OleRegEnumVerbs(&CLSID_ShellFolderViewOC, a2);
  else
    return -2147467261;
}
