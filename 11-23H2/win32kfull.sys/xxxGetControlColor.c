/*
 * XREFs of xxxGetControlColor
 * Callers:
 *     NtUserGetControlColor
 *     xxxGetControlBrush
 *     xxxPaintRect
 * Callees:
 *     xxxDefWindowProc
 *     xxxSendMessage
 */

__int64 __fastcall xxxGetControlColor(struct tagWND *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rsi

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v8 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( v8 != *(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) )
  {
    return xxxDefWindowProc(a1);
  }
  v9 = xxxSendMessage(a1, a4, a3);
  v10 = v9;
  if ( !v9 || !(unsigned int)GreValidateServerHandle(v9, 16LL) )
  {
    return xxxDefWindowProc(a1);
  }
  return v10;
}
