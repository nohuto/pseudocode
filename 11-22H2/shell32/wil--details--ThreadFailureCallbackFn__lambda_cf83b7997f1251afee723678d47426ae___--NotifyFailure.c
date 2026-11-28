/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_cf83b7997f1251afee723678d47426ae___::NotifyFailure @ 0x180164750
 * Callers:
 *     <none>
 * Callees:
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x180090D2C (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_cf83b7997f1251afee723678d47426ae___::NotifyFailure(
        __int64 a1,
        __int64 a2)
{
  LogAppDefaultInfo(L"SetDefault-Error(%d): %#X", *(unsigned int *)(a2 + 64), *(unsigned int *)(a2 + 8));
  return 0;
}
