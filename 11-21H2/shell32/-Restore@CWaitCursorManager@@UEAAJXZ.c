/*
 * XREFs of ?Restore@CWaitCursorManager@@UEAAJXZ @ 0x1802DE0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWaitCursorManager::Restore(CWaitCursorManager *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax

  v3 = 0;
  if ( !*((_QWORD *)this + 2) || !*((_DWORD *)this + 7) && !*((_DWORD *)this + 6) )
    return 1LL;
  LOBYTE(v3) = *((_DWORD *)this + 6) == 0;
  return CWaitTask::SetCursor(*((_QWORD *)this + 2), v3, a3);
}
