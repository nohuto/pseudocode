/*
 * XREFs of InitOnceBeginInitialize_0 @ 0x1800104E6
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CAXXZ @ 0x1801D8C10 (-_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_dfe0dc155f0b4bf464ba5f4adc634e91_@@CAXXZ @ 0x1801D8C80 (-_lambda_invoker_cdecl_@_lambda_dfe0dc155f0b4bf464ba5f4adc634e91_@@CAXXZ.c)
 *     ?Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801D95E8 (-Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     CoCreateCOMTaskServerObject @ 0x1801D9F48 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall InitOnceBeginInitialize_0(LPINIT_ONCE lpInitOnce, DWORD dwFlags, PBOOL fPending, LPVOID *lpContext)
{
  return __std_init_once_begin_initialize(lpInitOnce, dwFlags, fPending, lpContext);
}
