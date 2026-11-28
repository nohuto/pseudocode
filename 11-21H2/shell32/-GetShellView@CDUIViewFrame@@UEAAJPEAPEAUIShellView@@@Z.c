/*
 * XREFs of ?GetShellView@CDUIViewFrame@@UEAAJPEAPEAUIShellView@@@Z @ 0x180425450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUIViewFrame::GetShellView(IUnknown **this, IUnknown **a2)
{
  *a2 = 0LL;
  IUnknown_Set(a2, this[13]);
  return *a2 == 0LL ? 0x80004005 : 0;
}
