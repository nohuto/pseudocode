/*
 * XREFs of CMenuBand_CreateInstance @ 0x180079DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007A1A0 (-QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x18007BAC0 (--0CMenuBand@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x1800E8070 (-Release@CToolBand@@UEAAKXZ.c)
 */

__int64 __fastcall CMenuBand_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CMenuBand *v6; // rax
  CMenuBand *v7; // rax
  CToolBand *v8; // rbx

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
