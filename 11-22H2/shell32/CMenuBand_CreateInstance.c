/*
 * XREFs of CMenuBand_CreateInstance @ 0x180046BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMenuBand@@QEAA@XZ @ 0x180046E04 (--0CMenuBand@@QEAA@XZ.c)
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180048D20 (-QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x18005B9A0 (-Release@CToolBand@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CMenuBand_CreateInstance(__int64 a1, GUID *a2, void **a3)
{
  unsigned int Interface; // ebx
  CMenuBand *v6; // rax
  CMenuBand *v7; // rax
  CToolBand *v8; // rdi

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CMenuBand *)operator new(0x160uLL);
  if ( v6 )
  {
    v7 = CMenuBand::CMenuBand(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = CMenuBand::QueryInterface(v7, a2, a3);
      CToolBand::Release(v8);
    }
  }
  return Interface;
}
