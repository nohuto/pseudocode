/*
 * XREFs of GreGetStockObject
 * Callers:
 *     bInitICM
 *     CleanupGDI
 * Callees:
 *     CaptureAndValidateUserModeDpiAwarenessContext
 *     GreGetDpiDepDefaultGuiFont
 */

__int64 __fastcall GreGetStockObject(int a1)
{
  __int64 v1; // rbx
  int v2; // esi
  __int64 *ThreadWin32Thread; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rdx
  int v10; // eax
  __int64 result; // rax

  v1 = a1;
  LOBYTE(v2) = 18;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v7 = *ThreadWin32Thread;
    if ( *ThreadWin32Thread )
    {
      if ( *(_QWORD *)(v7 + 360) )
      {
        CaptureAndValidateUserModeDpiAwarenessContext(*ThreadWin32Thread);
      }
      if ( *(_DWORD *)(v7 + 340) )
      {
        LOBYTE(v2) = *(_DWORD *)(v7 + 340);
      }
      else
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5, v4, v6);
        if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
        {
          v2 = *(_DWORD *)(CurrentProcessWin32Process + 280);
        }
      }
    }
  }
  v9 = *(_QWORD *)(SGDGetSessionState(v5) + 24);
  if ( (unsigned int)v1 > 0x11 )
  {
LABEL_13:
    if ( (unsigned int)v1 > 0x15 )
    {
      return 0LL;
    }
    else
    {
      return *(_QWORD *)(*(_QWORD *)(v9 + 3168) + 8 * v1);
    }
  }
  v10 = 205824;
  if ( !_bittest(&v10, v1) || (v2 & 0xF) != 0 || (result = *(_QWORD *)(*(_QWORD *)(v9 + 3176) + 8 * v1)) == 0 )
  {
    if ( (_DWORD)v1 == 17 )
    {
      return GreGetDpiDepDefaultGuiFont(17LL);
    }
    goto LABEL_13;
  }
  return result;
}
