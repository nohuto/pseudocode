/*
 * XREFs of ?SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FixZOrder@CZOrderManager@@AEAAJ_N0@Z
 */

__int64 __fastcall CZOrderManager::SetZOrder(CZOrderManager *this, HWND a2)
{
  *((_QWORD *)this + 3) = a2;
  return CZOrderManager::_FixZOrder(this, 1, 0);
}
