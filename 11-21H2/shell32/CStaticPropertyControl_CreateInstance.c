/*
 * XREFs of CStaticPropertyControl_CreateInstance @ 0x18016C550
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180017750 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x180026540 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??0CStaticPropertyControl@@QEAA@XZ @ 0x180384EE8 (--0CStaticPropertyControl@@QEAA@XZ.c)
 */

__int64 __fastcall CStaticPropertyControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CStaticPropertyControl *v6; // rax
  CPropertyControlBase *v7; // rax
  CPropertyControlBase *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CStaticPropertyControl *)operator new(0x158uLL);
  if ( v6 )
  {
    v7 = CStaticPropertyControl::CStaticPropertyControl(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = CPropertyControlBase::QueryInterface(v7, a2, a3);
      CPropertyControlBase::Release(v8);
    }
  }
  return Interface;
}
