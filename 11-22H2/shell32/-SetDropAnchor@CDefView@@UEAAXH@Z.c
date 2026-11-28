/*
 * XREFs of ?SetDropAnchor@CDefView@@UEAAXH@Z @ 0x1800E6790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDefView::SetDropAnchor(CDefView *this, int a2)
{
  *((_DWORD *)this + 100) ^= (*((_DWORD *)this + 100) ^ (2 * a2)) & 2;
}
