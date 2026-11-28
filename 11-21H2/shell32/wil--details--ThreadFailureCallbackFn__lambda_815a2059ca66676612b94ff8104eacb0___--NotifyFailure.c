/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_815a2059ca66676612b94ff8104eacb0___::NotifyFailure @ 0x1805AB730
 * Callers:
 *     <none>
 * Callees:
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800B0700 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_815a2059ca66676612b94ff8104eacb0___::NotifyFailure(
        __int64 a1,
        __int64 a2)
{
  LogAppDefaultInfo(L"SetDefault-Error(%d): %#X", *(unsigned int *)(a2 + 64), *(unsigned int *)(a2 + 8));
  return 0;
}
