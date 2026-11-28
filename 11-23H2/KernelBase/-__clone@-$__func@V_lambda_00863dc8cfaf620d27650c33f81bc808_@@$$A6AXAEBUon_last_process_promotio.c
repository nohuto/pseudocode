/*
 * XREFs of ?__clone@?$__func@V_lambda_00863dc8cfaf620d27650c33f81bc808_@@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@23@@Z @ 0x1800E5E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall wistd::__function::__func<_lambda_00863dc8cfaf620d27650c33f81bc808_,void (fc::on_last_process_promotion_payload const &)>::__clone(
        __int64 a1,
        __int64 a2)
{
  void **result; // rax

  result = &wistd::__function::__func<_lambda_00863dc8cfaf620d27650c33f81bc808_,void (fc::on_last_process_promotion_payload const &)>::`vftable';
  *(_QWORD *)a2 = &wistd::__function::__func<_lambda_00863dc8cfaf620d27650c33f81bc808_,void (fc::on_last_process_promotion_payload const &)>::`vftable';
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return result;
}
