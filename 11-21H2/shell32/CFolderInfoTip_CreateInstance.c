/*
 * XREFs of CFolderInfoTip_CreateInstance @ 0x180428F00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFolderInfoTip@@QEAA@XZ @ 0x180427D70 (--0CFolderInfoTip@@QEAA@XZ.c)
 *     ?Release@CFolderInfoTip@@UEAAKXZ @ 0x180428580 (-Release@CFolderInfoTip@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderInfoTip_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CFolderInfoTip *v6; // rax
  CFolderInfoTip *v7; // rax
  CFolderInfoTip *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFolderInfoTip *)operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CFolderInfoTip::CFolderInfoTip(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_18062F880, a2, a3);
      CFolderInfoTip::Release(v8);
    }
  }
  return v5;
}
