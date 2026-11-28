/*
 * XREFs of ??1?$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAA@XZ @ 0x180389B78
 * Callers:
 *     ??$Invoke@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@Z @ 0x180388E94 (--$Invoke@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e52.c)
 *     ??_E?$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180389D80 (--_E-$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180110B70 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>::~InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &CSafeElementProxy::InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>::`vftable';
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 40));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
