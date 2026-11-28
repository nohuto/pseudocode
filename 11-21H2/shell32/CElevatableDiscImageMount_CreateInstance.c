/*
 * XREFs of CElevatableDiscImageMount_CreateInstance @ 0x18040B340
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CElevatableDiscImageMount@@UEAAKXZ @ 0x18040ADA0 (-Release@CElevatableDiscImageMount@@UEAAKXZ.c)
 */

__int64 __fastcall CElevatableDiscImageMount_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _DWORD *v5; // rdi
  unsigned int v6; // ebx

  *a3 = 0LL;
  v5 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &CElevatableDiscImageMount::`vftable';
    v6 = QISearch(v5, &`CElevatableDiscImageMount::QueryInterface'::`2'::qit, a2, a3);
    CElevatableDiscImageMount::Release((CElevatableDiscImageMount *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
