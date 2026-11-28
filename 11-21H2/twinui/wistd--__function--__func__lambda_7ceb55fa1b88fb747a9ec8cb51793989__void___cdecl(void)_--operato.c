/*
 * XREFs of wistd::__function::__func__lambda_7ceb55fa1b88fb747a9ec8cb51793989__void___cdecl(void)_::operator() @ 0x180204E90
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_abca4e25c1c274845a037c592ee9ba08___ @ 0x180204CF8 (CreationThreadDispatcher--RunSync__lambda_abca4e25c1c274845a037c592ee9ba08___.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_7ceb55fa1b88fb747a9ec8cb51793989__void___cdecl_void__::operator()(
        __int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  return CreationThreadDispatcher::RunSync__lambda_abca4e25c1c274845a037c592ee9ba08___(*(_QWORD *)(v2 + 176), &v2);
}
