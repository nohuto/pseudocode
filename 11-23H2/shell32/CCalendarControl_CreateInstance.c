/*
 * XREFs of CCalendarControl_CreateInstance @ 0x180259220
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002D3A0 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CPropertyControlBase@@UEAAKXZ @ 0x18004FB80 (-Release@CPropertyControlBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??0CCalendarControl@@QEAA@XZ @ 0x180253CA4 (--0CCalendarControl@@QEAA@XZ.c)
 */

__int64 __fastcall CCalendarControl_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // ebx
  CCalendarControl *v6; // rax
  CPropertyControlBase *v7; // rax
  CPropertyControlBase *v8; // rdi

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CCalendarControl *)operator new(0x180uLL);
  if ( v6 )
  {
    v7 = CCalendarControl::CCalendarControl(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = CPropertyControlBase::QueryInterface(v7, a2, a3);
      CPropertyControlBase::Release(v8);
    }
  }
  return Interface;
}
