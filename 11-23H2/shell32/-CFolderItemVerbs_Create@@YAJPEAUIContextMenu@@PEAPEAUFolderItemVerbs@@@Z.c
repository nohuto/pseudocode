/*
 * XREFs of ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x18065C040
 * Callers:
 *     ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x18065CE70 (-Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 *     ?get_Verbs@CFolderItemsMultiLevel@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x18065E740 (-get_Verbs@CFolderItemsMultiLevel@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 *     ?get_Verbs@CFolderItems@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x180663180 (-get_Verbs@CFolderItems@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFolderItemVerbs@@QEAA@PEAUIContextMenu@@@Z @ 0x18065BCF8 (--0CFolderItemVerbs@@QEAA@PEAUIContextMenu@@@Z.c)
 *     ?Init@CFolderItemVerbs@@QEAAHXZ @ 0x18065C72C (-Init@CFolderItemVerbs@@QEAAHXZ.c)
 *     ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x18065CDE0 (-Release@CFolderItemVerbs@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFolderItemVerbs_Create(struct IContextMenu *a1, struct FolderItemVerbs **ppv)
{
  unsigned int v4; // edi
  CFolderItemVerbs *v5; // rax
  CFolderItemVerbs *v6; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = (CFolderItemVerbs *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CFolderItemVerbs::CFolderItemVerbs(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    if ( (unsigned int)CFolderItemVerbs::Init(v6) )
      v4 = QISearch(v6, &stru_1806E32B0, &GUID_1f8352c0_50b0_11cf_960c_0080c7f4ee85, (void **)ppv);
    CFolderItemVerbs::Release(v6);
  }
  return v4;
}
