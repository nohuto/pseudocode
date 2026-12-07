/*
 * XREFs of PWInsertAfter
 * Callers:
 *     ?ZOrderByOwner2@@YAPEAUtagSMWP@@PEAU1@H@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     xxxCreateWindowEx
 * Callees:
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall PWInsertAfter(unsigned __int64 a1)
{
  __int64 result; // rax

  if ( a1 <= 1 || a1 == -2LL || a1 == -1LL )
  {
    return a1;
  }
  result = HMValidateHandleNoSecure(a1, 1);
  if ( !result || *(char *)(*(_QWORD *)(result + 40) + 19LL) < 0 || !*(_QWORD *)(result + 104) )
  {
    return 0LL;
  }
  return result;
}
