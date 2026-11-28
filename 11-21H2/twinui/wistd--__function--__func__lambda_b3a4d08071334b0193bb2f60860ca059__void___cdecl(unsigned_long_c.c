/*
 * XREFs of wistd::__function::__func__lambda_b3a4d08071334b0193bb2f60860ca059__void___cdecl(unsigned_long_const_&)_::operator() @ 0x18000A8B0
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunAsync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___ @ 0x18000A8FC (CreationThreadDispatcher--RunAsync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_b3a4d08071334b0193bb2f60860ca059__void___cdecl_unsigned_long_const____::operator()(
        __int64 a1,
        volatile int *a2)
{
  __int64 v2; // rcx
  bool v3; // zf
  bool v4; // r9
  __int64 v5; // r10
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  bool v8; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *a2 == 0;
  v7 = v2;
  v4 = !v3;
  v5 = *(_QWORD *)(v2 + 664);
  if ( v2 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v2 + 204), a2);
  v8 = v4;
  return CreationThreadDispatcher::RunAsync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___(v5, &v7);
}
