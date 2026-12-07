/*
 * XREFs of CHidInput_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CHidInput@@SAJPEAPEAV1@@Z
 */

__int64 __fastcall CHidInput_CreateInstance(__int64 a1)
{
  __int64 v1; // rax
  int Instance; // eax
  __int64 v3; // rcx

  v1 = SGDGetUserSessionState(a1);
  Instance = CHidInput::CreateInstance((struct CHidInput **)(v1 + 16840));
  v3 = 0LL;
  if ( Instance >= 0 )
  {
    return *(_QWORD *)(SGDGetUserSessionState(0LL) + 16840);
  }
  return v3;
}
