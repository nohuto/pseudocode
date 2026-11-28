/*
 * XREFs of CIconListControl_CreateInstance @ 0x180017650
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CIconListControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800176D0 (-QueryInterface@CIconListControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CIconListControl@@QEAA@XZ @ 0x1800177BC (--0CIconListControl@@QEAA@XZ.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x180026540 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CIconListControl_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CIconListControl *v6; // rax
  CIconListControl *v7; // rax
  CPropertyControlBase *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CIconListControl *)operator new(0x1A0uLL);
  if ( v6 )
  {
    v7 = CIconListControl::CIconListControl(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = CIconListControl::QueryInterface(v7, a2, a3);
      CPropertyControlBase::Release(v8);
    }
  }
  return Interface;
}
