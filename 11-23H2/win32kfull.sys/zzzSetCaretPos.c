/*
 * XREFs of zzzSetCaretPos
 * Callers:
 *     ?zzzSetSBCaretPos@@YAXPEAUtagSBWND@@@Z
 *     NtUserSetCaretPos
 * Callees:
 *     ?CreateCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?RemoveCaretTimer@@YAXPEAUtagWND@@PEAUtagQ@@@Z
 *     ?UT_CaretSet@@YAHPEAUtagWND@@@Z
 *     ?UT_InvertCaret@@YAXXZ
 *     __security_check_cookie
 *     GreTransformPoints
 *     UserSetLastError
 *     xxxWindowEvent
 */

__int64 __fastcall zzzSetCaretPos(int a1, int a2)
{
  __int64 v4; // rdi
  HWND v5; // rcx
  unsigned int v6; // eax
  int v8; // edx
  int v9; // edx
  HDC DC; // rbx
  HDC v11; // rdx
  int v12; // edx
  int v13; // eax
  int v14; // eax
  int v15; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+34h] [rbp-34h]
  int v17; // [rsp+38h] [rbp-30h]
  int v18; // [rsp+3Ch] [rbp-2Ch]

  if ( (unsigned int)UT_CaretSet(0LL) )
  {
    v4 = *(_QWORD *)(gptiCurrent + 440LL);
    if ( *(_DWORD *)(v4 + 324) != a1 || *(_DWORD *)(v4 + 328) != a2 )
    {
      v5 = *(HWND *)(v4 + 304);
      if ( v5 && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v5 + 17) + 8LL) + 8LL) & 0x20) != 0 )
      {
        v8 = a1 + *(_DWORD *)(v4 + 336);
        v15 = a1;
        v17 = v8;
        v9 = a2 + *(_DWORD *)(v4 + 332);
        v16 = a2;
        v18 = v9;
        DC = _GetDC(v5);
        GreTransformPoints((__int64)DC, (__int64)&v15, (__int64)&v15, 2, 1);
        _ReleaseDC((HWND)DC, v11);
        v12 = v16;
        v13 = v17 - v15;
        *(_DWORD *)(v4 + 364) = v15;
        *(_DWORD *)(v4 + 372) = v13;
        v14 = v18 - v12;
        *(_DWORD *)(v4 + 368) = v12;
        *(_DWORD *)(v4 + 376) = v14;
      }
      if ( (*(_DWORD *)(v4 + 312) & 1) != 0 )
      {
        UT_InvertCaret();
      }
      *(_DWORD *)(v4 + 324) = a1;
      *(_DWORD *)(v4 + 328) = a2;
      if ( *(_QWORD *)(v4 + 352) )
      {
        RemoveCaretTimer(*(struct tagWND **)(v4 + 304), (struct tagQ *)v4);
        CreateCaretTimer(*(struct tagWND **)(v4 + 304), (struct tagQ *)v4);
      }
      v6 = *(_DWORD *)(v4 + 312) & 0xFFFFFFFC | 2;
      *(_DWORD *)(v4 + 312) = v6;
      if ( !*(_DWORD *)(v4 + 316) )
      {
        *(_DWORD *)(v4 + 312) = v6 | 1;
        UT_InvertCaret();
      }
      xxxWindowEvent(0x800Bu, *(struct tagWND **)(v4 + 304), -8, 0, gdwDeferWinEvent != 0 ? 2 : 0);
    }
    return 1LL;
  }
  else
  {
    UserSetLastError(5);
    return 0LL;
  }
}
