/*
 * XREFs of ??B?$SGDKEYBOARDgfsModifiers@I@@QEBAIXZ
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SGDKEYBOARDgfsModifiers<unsigned int>::operator unsigned int(__int64 a1, __int64 a2, __int64 a3)
{
  return *(unsigned int *)(SGDGetUserSessionState(a1, a2, a3) + 13832);
}
