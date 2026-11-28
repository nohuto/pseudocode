/*
 * XREFs of CFolderItem_CreateInstance @ 0x1805B0AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFolderItem@@QEAA@XZ @ 0x180178E18 (--0CFolderItem@@QEAA@XZ.c)
 *     ?Release@CFolderItem@@UEAAKXZ @ 0x1801790E0 (-Release@CFolderItem@@UEAAKXZ.c)
 *     ?QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805AFD70 (-QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderItem_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CFolderItem *v6; // rax
  CFolderItem *v7; // rax
  CFolderItem *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CFolderItem *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CFolderItem::CFolderItem(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = CFolderItem::QueryInterface(v7, a2, a3);
      CFolderItem::Release(v8);
    }
  }
  return Interface;
}
