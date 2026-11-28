/*
 * XREFs of ?SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z @ 0x18006ABF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CZOrderManager::SetZOrder(CZOrderManager *this, HWND a2)
{
  *((_QWORD *)this + 3) = a2;
  return CZOrderManager::_FixZOrder(this, 1, 0);
}
