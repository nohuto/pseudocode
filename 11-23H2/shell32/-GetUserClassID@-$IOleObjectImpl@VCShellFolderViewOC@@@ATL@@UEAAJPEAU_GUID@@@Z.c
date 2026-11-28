/*
 * XREFs of ?GetUserClassID@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAU_GUID@@@Z @ 0x1805EF490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::GetUserClassID(__int64 a1, GUID *a2)
{
  __int64 result; // rax

  if ( !a2 )
    return 2147500035LL;
  result = 0LL;
  *a2 = CLSID_ShellFolderViewOC;
  return result;
}
