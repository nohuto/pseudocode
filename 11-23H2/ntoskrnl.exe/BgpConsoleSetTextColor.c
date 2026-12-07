/*
 * XREFs of BgpConsoleSetTextColor
 * Callers:
 *     <none>
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 __fastcall BgpConsoleSetTextColor(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v4; // rax
  unsigned int v5; // ebx

  BgpFwAcquireLock();
  v4 = qword_140CF7BA8;
  v5 = 0;
  if ( qword_140CF7BA8 )
  {
    if ( a1 )
    {
      *((_DWORD *)qword_140CF7BA8 + 3) = *a1;
    }
    if ( a2 )
    {
      v4[4] = *a2;
    }
  }
  else
  {
    v5 = -1073741823;
  }
  BgpFwReleaseLock();
  return v5;
}
