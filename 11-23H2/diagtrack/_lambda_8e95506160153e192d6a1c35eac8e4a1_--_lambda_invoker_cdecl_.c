/*
 * XREFs of _lambda_8e95506160153e192d6a1c35eac8e4a1_::_lambda_invoker_cdecl_ @ 0x1801E6E10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18008F7FC (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180106E4C (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_8e95506160153e192d6a1c35eac8e4a1_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        PTP_WORK *a2,
        PTP_WAIT a3)
{
  __int64 v3; // rdx
  _QWORD v4[8]; // [rsp+20h] [rbp-58h] BYREF

  v4[0] = off_180375D60;
  v4[1] = a2;
  v4[7] = v4;
  Microsoft::Diagnostics::TpSerialWork::Submit(a2 + 129, (__int64)v4);
  std::_Func_class<void,>::_Tidy((__int64)v4, v3);
}
