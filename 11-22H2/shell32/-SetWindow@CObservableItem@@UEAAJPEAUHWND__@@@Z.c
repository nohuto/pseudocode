/*
 * XREFs of ?SetWindow@CObservableItem@@UEAAJPEAUHWND__@@@Z @ 0x1800EA030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItem::SetWindow(CObservableItem *this, HWND a2)
{
  *((_QWORD *)this + 24) = a2;
  return 0LL;
}
