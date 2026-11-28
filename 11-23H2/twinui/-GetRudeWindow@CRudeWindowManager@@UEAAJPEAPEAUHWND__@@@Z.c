/*
 * XREFs of ?GetRudeWindow@CRudeWindowManager@@UEAAJPEAPEAUHWND__@@@Z @ 0x180356910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRudeWindowManager::GetRudeWindow(CRudeWindowManager *this, HWND *a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 18);
  AcquireSRWLockShared(v2);
  *a2 = (HWND)*((_QWORD *)this + 6);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return 0LL;
}
