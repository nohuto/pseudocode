/*
 * XREFs of CallEnclave @ 0x1800FE7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall CallEnclave(LPENCLAVE_ROUTINE lpRoutine, LPVOID lpParameter, BOOL fWaitForThread, LPVOID *lpReturnValue)
{
  int v5; // eax
  PVOID RoutineParamReturn; // [rsp+38h] [rbp+10h] BYREF

  RoutineParamReturn = lpParameter;
  v5 = LdrCallEnclave(lpRoutine, !fWaitForThread, &RoutineParamReturn);
  if ( v5 < 0 )
  {
    sub_18002BF60(v5);
    return 0;
  }
  if ( v5 == 258 )
  {
    RtlSetLastWin32Error(0x102u);
    return 0;
  }
  *lpReturnValue = RoutineParamReturn;
  return 1;
}
