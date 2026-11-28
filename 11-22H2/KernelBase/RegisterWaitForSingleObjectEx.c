/*
 * XREFs of RegisterWaitForSingleObjectEx @ 0x180075EE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

HANDLE __fastcall RegisterWaitForSingleObjectEx(
        HANDLE hObject,
        WAITORTIMERCALLBACKFUNC Callback,
        PVOID pvContext,
        ULONG ulMilliseconds,
        ULONG ulFlags)
{
  int v5; // eax
  HANDLE phNewWaitObject; // [rsp+40h] [rbp+8h] BYREF

  phNewWaitObject = 0LL;
  switch ( (_DWORD)hObject )
  {
    case 0xFFFFFFF4:
      hObject = NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF5:
      hObject = NtCurrentPeb()->ProcessParameters->StandardOutput;
      break;
    case 0xFFFFFFF6:
      hObject = NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
  }
  v5 = RtlRegisterWait(&phNewWaitObject, hObject, Callback, pvContext, ulMilliseconds, ulFlags);
  if ( v5 >= 0 )
    return phNewWaitObject;
  sub_18002BF60(v5);
  return 0LL;
}
