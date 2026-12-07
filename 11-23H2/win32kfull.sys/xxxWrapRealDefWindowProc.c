/*
 * XREFs of ?xxxWrapRealDefWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowMessageFilter@@YAPEAPEAXPEAUtagWND@@@Z
 *     ?IsMessageAllowedByFilterEx@@YAHPEBQEAXIPEAPEAPEAX1@Z
 *     ?IsMessageAlwaysAllowedAcrossIL@@YAHI@Z
 *     UserSetLastError
 *     xxxRealDefWindowProc
 */

unsigned __int64 __fastcall xxxWrapRealDefWindowProc(
        struct tagWND *a1,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  __int64 CurrentProcessWin32Process; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rbp
  void *const *WindowMessageFilter; // rax
  __int64 v13; // rdx
  int v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+54h] [rbp+Ch]

  if ( a1 == (struct tagWND *)-1LL )
  {
    goto LABEL_24;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v9 = (_QWORD *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v9 = (_QWORD *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v10 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL);
  if ( (_QWORD *)v10 == v9 )
  {
    return xxxRealDefWindowProc(a1, a2, a3, a4);
  }
  if ( a2 != 717 )
  {
    if ( (unsigned int)IsMessageAllowedByFilterEx(*(void *const **)(v10 + 872), a2, 0LL, 0LL) )
    {
      return xxxRealDefWindowProc(a1, a2, a3, a4);
    }
    WindowMessageFilter = GetWindowMessageFilter(a1);
    if ( (unsigned int)IsMessageAllowedByFilterEx(WindowMessageFilter, a2, 0LL, 0LL)
      || (unsigned int)IsMessageAlwaysAllowedAcrossIL(a2)
      || a2 == 274 && ((a3 - 61472) & 0xFFFFFFFFFFFFFEBFuLL) == 0 && a3 != 61792 )
    {
      return xxxRealDefWindowProc(a1, a2, a3, a4);
    }
    if ( *(_QWORD *)v10 == gpepCSRSS )
    {
      v15 = 0;
      v14 = 0x2000;
    }
    else
    {
      v14 = *(_DWORD *)(v10 + 896);
      v15 = *(_DWORD *)(v10 + 900);
    }
    if ( (unsigned __int8)CheckAccess((__int64)(v9 + 112), (__int64)&v14) )
    {
      return xxxRealDefWindowProc(a1, a2, a3, a4);
    }
    if ( a2 == 793 )
    {
      v13 = *((_QWORD *)a1 + 2);
      if ( *(struct tagWND **)(v13 + 1440) == a1 && *(_QWORD *)(v13 + 440) == *(_QWORD *)(gptiCurrent + 440LL) )
      {
        return xxxRealDefWindowProc(a1, a2, a3, a4);
      }
    }
    EtwTraceUIPIMsgError((__int64)v9, v10, a2, a3, a4);
    UserSetLastError(5);
  }
  if ( *v9 == gpepCSRSS )
  {
    return xxxRealDefWindowProc(a1, a2, a3, a4);
  }
LABEL_24:
  UserSetLastError(5);
  return 0LL;
}
