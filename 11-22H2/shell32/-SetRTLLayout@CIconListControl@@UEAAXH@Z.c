/*
 * XREFs of ?SetRTLLayout@CIconListControl@@UEAAXH@Z @ 0x180067DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CIconListControl::SetRTLLayout(CIconListControl *this, int a2)
{
  *((_BYTE *)this + 50) = a2 != 0;
}
