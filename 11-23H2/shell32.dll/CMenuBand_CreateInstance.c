/*
 * XREFs of CMenuBand_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMenuBand@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CToolBand@@UEAAKXZ
 */

__int64 __fastcall CMenuBand_CreateInstance(__int64 a1, IID *a2, void **a3)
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
