/*
 * XREFs of ??4?$SGDKEYBOARDgfsModOnlyCandidate@I@@QEAAAEBIAEBI@Z
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     <none>
 */

int *__fastcall SGDKEYBOARDgfsModOnlyCandidate<unsigned int>::operator=(__int64 a1, int *a2, __int64 a3)
{
  int v3; // ebx

  v3 = *a2;
  *(_DWORD *)(SGDGetUserSessionState(a1, a2, a3) + 13836) = v3;
  return a2;
}
