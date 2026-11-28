/*
 * XREFs of ?HasSameIdentifiers@IconGridItem@@SA_NPEBGW4IconItemFlags@@01@Z @ 0x18017D942
 * Callers:
 *     ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z @ 0x18060675C (-DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IconGridItem::HasSameIdentifiers(const WCHAR *a1, int a2, const WCHAR *a3, int a4)
{
  char v4; // bl

  if ( a2 != a4 )
    return 0;
  v4 = 1;
  if ( CompareStringOrdinal(a1, -1, a3, -1, 1) != 2 )
    return 0;
  return v4;
}
