/*
 * XREFs of ?UT_CaretSet@@YAHPEAUtagWND@@@Z
 * Callers:
 *     zzzDestroyCaret
 *     zzzHideCaret
 *     zzzSetCaretPos
 *     zzzShowCaret
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall UT_CaretSet(struct tagWND *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rsi
  unsigned int ThreadId; // eax
  __int64 v6; // rcx
  __int64 v7; // rax

  v1 = 0;
  v3 = *(_QWORD *)(gptiCurrent + 440LL);
  if ( *(_QWORD *)(v3 + 304)
    && ((ThreadId = (unsigned int)PsGetThreadId((PETHREAD)*gptiCurrent),
         v6 = *(unsigned int *)(v3 + 360),
         (_DWORD)v6 == ThreadId)
     || (v7 = PtiFromThreadId(v6)) != 0 && *(_QWORD *)(gptiCurrent + 432LL) == *(_QWORD *)(v7 + 432)) )
  {
    if ( a1 )
    {
      LOBYTE(v1) = a1 == *(struct tagWND **)(v3 + 304);
      return v1;
    }
    else
    {
      return 1LL;
    }
  }
  else
  {
    UserSetLastError(5);
    return 0LL;
  }
}
