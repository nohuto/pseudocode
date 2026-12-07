/*
 * XREFs of wistd::__function::__func__lambda_5235d036c1a2f0c15b7f428a1d429d8a__void___cdecl(void)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSearchDisabled@DisableSearchPolicy@@YA_NXZ
 */

char __fastcall wistd::__function::__func__lambda_5235d036c1a2f0c15b7f428a1d429d8a__void___cdecl_void__::operator()(
        DisableSearchPolicy *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char IsSearchDisabled; // al
  __int64 v6; // rcx
  char result; // al
  char v8; // t0

  IsSearchDisabled = DisableSearchPolicy::IsSearchDisabled(a1, a2, a3, a4);
  v6 = *((_QWORD *)a1 + 1);
  v8 = IsSearchDisabled;
  result = *(_BYTE *)(v6 + 1049);
  *(_BYTE *)(v6 + 1049) = v8;
  return result;
}
