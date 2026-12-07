/*
 * XREFs of LambdaHelpers::CLambda__lambda_837c3541253671ea9d171df844563b65___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

__int64 __fastcall LambdaHelpers::CLambda__lambda_837c3541253671ea9d171df844563b65___::Invoke(__int64 a1, void *a2)
{
  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)(a1 + 16) + 32LL), a2);
  return 0LL;
}
