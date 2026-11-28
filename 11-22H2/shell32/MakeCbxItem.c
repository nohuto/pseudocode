/*
 * XREFs of MakeCbxItem @ 0x180643A34
 * Callers:
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053AA50 (-_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053ABCC (-_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?MakeCbxItemKnownImage@@YAXPEAUCBXITEM@@PEBGPEBXHH_JH@Z @ 0x1806437CC (-MakeCbxItemKnownImage@@YAXPEAUCBXITEM@@PEBGPEBXHH_JH@Z.c)
 *     ?_GetPidlIcon@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH1@Z @ 0x180643868 (-_GetPidlIcon@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH1@Z.c)
 */

void __fastcall MakeCbxItem(struct CBXITEM *a1, char *a2, void *a3, LPCITEMIDLIST pidl, int a5, int a6)
{
  int v8; // r9d
  int v10; // eax
  int v12; // [rsp+68h] [rbp+20h] BYREF

  v8 = -1;
  a6 = -1;
  v10 = -1;
  v12 = -1;
  if ( pidl )
  {
    _GetPidlIcon(pidl, &a6, &v12);
    v8 = a6;
    v10 = v12;
  }
  MakeCbxItemKnownImage(a1, a2, a3, v8, v10);
}
