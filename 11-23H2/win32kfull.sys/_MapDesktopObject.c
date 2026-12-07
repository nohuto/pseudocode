/*
 * XREFs of _MapDesktopObject
 * Callers:
 *     NtUserMapDesktopObject
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     GetDesktopView
 *     HMValidateHandle
 */

__int64 __fastcall MapDesktopObject(__int64 a1)
{
  __int64 v2; // rdi
  struct tagTHREADINFO *v3; // rsi
  int v4; // ebp
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // rbx
  __int64 CurrentProcessWin32Process; // rax
  _QWORD *DesktopView; // rax
  __int64 result; // rax

  v2 = 0LL;
  v3 = PtiCurrentShared();
  v4 = *((_DWORD *)v3 + 389);
  *((_DWORD *)v3 + 389) = 0;
  v5 = HMValidateHandle(a1, 0xFFu);
  v6 = v5;
  if ( !v5 || (v8 = _HMPheFromObject(v5), (*(_BYTE *)(v8 + 25) & 0x40) != 0) )
  {
    result = 0LL;
  }
  else
  {
    v9 = *(_QWORD *)(v6 + 24);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    DesktopView = GetDesktopView(CurrentProcessWin32Process, v9);
    if ( DesktopView )
    {
      v2 = *(_QWORD *)v8 + DesktopView[2];
    }
    result = v2;
  }
  *((_DWORD *)v3 + 389) = v4;
  return result;
}
