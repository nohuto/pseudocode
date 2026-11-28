/*
 * XREFs of ?SetEnabled@CMouseGestureProvider@@UEAAJ_N@Z @ 0x18009F360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMouseGestureProvider::SetEnabled(CMouseGestureProvider *this, char a2)
{
  *((_BYTE *)this + 40) = a2;
  return 0LL;
}
