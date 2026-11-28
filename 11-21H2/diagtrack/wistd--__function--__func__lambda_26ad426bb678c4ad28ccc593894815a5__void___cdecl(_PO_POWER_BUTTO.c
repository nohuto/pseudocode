/*
 * XREFs of wistd::__function::__func__lambda_26ad426bb678c4ad28ccc593894815a5__void___cdecl(_PO_POWER_BUTTON_STATE_const_&)_::operator() @ 0x1801B26B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_26ad426bb678c4ad28ccc593894815a5_::operator() @ 0x1801B22B8 (_lambda_26ad426bb678c4ad28ccc593894815a5_--operator().c)
 */

void __fastcall wistd::__function::__func__lambda_26ad426bb678c4ad28ccc593894815a5__void___cdecl__PO_POWER_BUTTON_STATE_const____::operator()(
        __int64 a1,
        __int128 *a2)
{
  __int64 v2; // xmm1_8
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  v2 = *((_QWORD *)a2 + 2);
  v3 = *a2;
  v4 = v2;
  lambda_26ad426bb678c4ad28ccc593894815a5_::operator()((__int64 *)(a1 + 8), &v3);
}
