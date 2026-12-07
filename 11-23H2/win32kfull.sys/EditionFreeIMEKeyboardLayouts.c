/*
 * XREFs of EditionFreeIMEKeyboardLayouts
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxImmUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@K@Z
 *     PopAndFreeAlwaysW32ThreadLock
 */

__int64 __fastcall EditionFreeIMEKeyboardLayouts(__int64 a1)
{
  __int64 result; // rax
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+30h] [rbp-18h]
  struct tagTHREADINFO **v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  v2 = 0LL;
  v3 = 0LL;
  result = *(unsigned int *)(a1 + 64);
  if ( (result & 4) == 0 )
  {
    result = GetThreadsWithPKL((__int64)&v4, (__int64)&v2);
    if ( (_DWORD)result )
    {
      xxxImmUnloadThreadsLayout(v4, result, 0LL, 2u);
      return PopAndFreeAlwaysW32ThreadLock((__int64)&v2);
    }
  }
  return result;
}
