/*
 * XREFs of CBooleanPropertyControl_CreateInstance @ 0x1803E8150
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004E4B0 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x180050170 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ??0CBooleanDropListControl@@QEAA@XZ @ 0x1803E31B8 (--0CBooleanDropListControl@@QEAA@XZ.c)
 */

__int64 __fastcall CBooleanPropertyControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // ebx
  CBooleanDropListControl *v6; // rax
  CBooleanDropListControl *v7; // rdi
  CPropertyControlBase *v8; // rax
  CPropertyControlBase *v9; // rdi

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CBooleanDropListControl *)operator new(0x170uLL);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x170uLL);
    v8 = CBooleanDropListControl::CBooleanDropListControl(v7);
    v9 = v8;
    if ( v8 )
    {
      Interface = CPropertyControlBase::QueryInterface(v8, a2, a3);
      CPropertyControlBase::Release(v9);
    }
  }
  return Interface;
}
