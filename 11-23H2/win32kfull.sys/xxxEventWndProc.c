/*
 * XREFs of xxxEventWndProc
 * Callers:
 *     <none>
 * Callees:
 *     ClientEventCallback
 *     HMValidateHandleNoRip
 *     xxxChangeMonitorFlags
 *     xxxDefWindowProc
 */

__int64 __fastcall xxxEventWndProc(struct tagWND *a1, unsigned int a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // rax
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int16 v12; // dx

  v4 = *((_QWORD *)a1 + 5);
  if ( *(_WORD *)(v4 + 42) )
  {
    return 0LL;
  }
  v9 = (__int64 *)*((_QWORD *)a1 + 35);
  if ( !v9 )
  {
    return xxxDefWindowProc(a1, a2, a3, a4);
  }
  if ( *(_DWORD *)(v4 + 248) < 8u )
  {
    return xxxDefWindowProc(a1, a2, a3, a4);
  }
  v10 = HMValidateHandleNoRip(*v9, 9);
  if ( !v10 )
  {
    return xxxDefWindowProc(a1, a2, a3, a4);
  }
  if ( a2 == 2 )
  {
    xxxChangeMonitorFlags(v10, 0);
    return 0LL;
  }
  if ( a2 != 60 )
  {
    return xxxDefWindowProc(a1, a2, a3, a4);
  }
  v12 = *(_WORD *)(a4 + 4);
  if ( (*(_DWORD *)(v10 + 40) & *(_DWORD *)a4) != 0 )
  {
    if ( !v12 )
    {
      return 0LL;
    }
    goto LABEL_10;
  }
  if ( !v12 )
  {
LABEL_10:
    ClientEventCallback(*(_QWORD *)(v10 + 56), a4);
  }
  return 0LL;
}
