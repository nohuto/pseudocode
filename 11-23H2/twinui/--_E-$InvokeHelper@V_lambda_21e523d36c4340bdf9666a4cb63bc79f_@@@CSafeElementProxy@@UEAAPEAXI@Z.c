/*
 * XREFs of ??_E?$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180389810
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAA@XZ @ 0x180389608 (--1-$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAA@XZ.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>::~InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
