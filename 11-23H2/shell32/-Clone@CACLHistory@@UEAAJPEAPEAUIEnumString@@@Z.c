/*
 * XREFs of ?Clone@CACLHistory@@UEAAJPEAPEAUIEnumString@@@Z @ 0x1804AAD00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CACLHistory@@UEAAKXZ @ 0x1804AAEF0 (-Release@CACLHistory@@UEAAKXZ.c)
 *     ?Reset@CACLHistory@@UEAAJXZ @ 0x1804AAF30 (-Reset@CACLHistory@@UEAAJXZ.c)
 */

__int64 __fastcall CACLHistory::Clone(CACLHistory *this, struct IEnumString **a2)
{
  int v3; // edi
  struct IEnumString *v4; // rax
  struct IEnumString *v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = (struct IEnumString *)operator new(0x40uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[2].lpVtbl = 0LL;
    v4[3].lpVtbl = 0LL;
    v4[4].lpVtbl = 0LL;
    v4->lpVtbl = (struct IEnumStringVtbl *)&CACLHistory::`vftable';
    LODWORD(v4[1].lpVtbl) = 1;
    LODWORD(v4[7].lpVtbl) = 0x10000;
    v3 = CACLHistory::Reset((CACLHistory *)v4);
    if ( v3 >= 0 )
      *a2 = v5;
    else
      CACLHistory::Release((CACLHistory *)v5);
  }
  return (unsigned int)v3;
}
