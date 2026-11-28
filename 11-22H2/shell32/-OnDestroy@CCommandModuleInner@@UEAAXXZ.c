/*
 * XREFs of ?OnDestroy@CCommandModuleInner@@UEAAXXZ @ 0x18006C830
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 */

void __fastcall CCommandModuleInner::OnDestroy(CCommandModuleInner *this)
{
  struct _DPA *v2; // rcx

  v2 = (struct _DPA *)*((_QWORD *)this + 31);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, _DestroyParsers, 0LL);
    *((_QWORD *)this + 31) = 0LL;
  }
  DirectUI::Element::OnDestroy(this);
  DestroyWindow(*((HWND *)this + 33));
  *((_QWORD *)this + 33) = 0LL;
}
