/*
 * XREFs of CSendToMenu_CreateInstance @ 0x18053CF10
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSendToMenu@@QEAA@XZ @ 0x18053AFF4 (--0CSendToMenu@@QEAA@XZ.c)
 *     ?QueryInterface@CSendToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18053B8F0 (-QueryInterface@CSendToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CSendToMenu@@UEAAKXZ @ 0x18053B9D0 (-Release@CSendToMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CSendToMenu_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CSendToMenu *v6; // rax
  CSendToMenu *v7; // rax
  CSendToMenu *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CSendToMenu *)operator new(0x1E8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CSendToMenu::CSendToMenu(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = CSendToMenu::QueryInterface(v7, a2, a3);
      CSendToMenu::Release(v8);
    }
  }
  return Interface;
}
