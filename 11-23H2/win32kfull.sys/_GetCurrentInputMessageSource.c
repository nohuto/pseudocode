/*
 * XREFs of ?_GetCurrentInputMessageSource@@YAHHPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     NtUserGetCIMSSM
 *     NtUserGetCurrentInputMessageSource
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall _GetCurrentInputMessageSource(int a1, struct tagINPUT_MESSAGE_SOURCE *a2)
{
  struct tagTHREADINFO *v4; // rbx
  BOOL v5; // edx
  BOOL v7; // [rsp+20h] [rbp-18h]

  v4 = PtiCurrentShared();
  v7 = (**(_DWORD **)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 488) & 0x40000000) != 0;
  v5 = **(int **)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 488) < 0;
  if ( a1 )
  {
    if ( v5 || (**((_DWORD **)v4 + 57) & 8) != 0 )
    {
      goto LABEL_4;
    }
LABEL_6:
    a2->deviceType = *((_DWORD *)v4 + 324);
    a2->originId = *((_DWORD *)v4 + 325);
    return 1LL;
  }
  if ( !v7 && (**((_DWORD **)v4 + 57) & 6) == 0 )
  {
    goto LABEL_6;
  }
LABEL_4:
  SetUnavailableInputSource((__int64)a2);
  return 1LL;
}
