/*
 * XREFs of BgpConsoleGetCursorState
 * Callers:
 *     <none>
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 __fastcall BgpConsoleGetCursorState(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v6; // rax
  unsigned int v7; // ebx

  BgpFwAcquireLock();
  v6 = qword_140CF7BA8;
  v7 = 0;
  if ( qword_140CF7BA8 )
  {
    *a1 = *((_DWORD *)qword_140CF7BA8 + 17);
    *a2 = v6[18];
    *a3 = v6[19];
  }
  else
  {
    v7 = -1073741823;
  }
  BgpFwReleaseLock();
  return v7;
}
