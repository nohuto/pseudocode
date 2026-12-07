/*
 * XREFs of _lambda_8962cfcd3708def1512ebc9bce7f07a8_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_8962cfcd3708def1512ebc9bce7f07a8__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     ?get@?$static_lazy@VTouchGestureLogging@@@details@wil@@QEAAPEAVTouchGestureLogging@@P6AXXZ@Z
 *     ?UpdateTouchEdgeGestureRegistration@TouchEdgeGestureProcessor@@AEAAXW4TouchEdgeGestureType@@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall lambda_8962cfcd3708def1512ebc9bce7f07a8_::operator()(__int64 *a1, int *a2)
{
  int v4; // ebx
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  int v7; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+38h] [rbp-40h] BYREF
  int *v9; // [rsp+58h] [rbp-20h]
  __int64 v10; // [rsp+60h] [rbp-18h]

  LOBYTE(v4) = 0;
  v5 = (_DWORD *)wil::details::static_lazy<TouchGestureLogging>::get(
                   (__int64)a1,
                   (void (__cdecl *)())_lambda_74816e0b9ff772b7cfffc4dc29af72c4_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
  {
    v7 = *a2;
    v10 = 4LL;
    v9 = &v7;
    tlgWriteTransfer_EventWriteTransfer((__int64)v5, (unsigned __int8 *)dword_1808715E7, 0LL, 0LL, 3u, &v8);
  }
  v6 = *a1;
  if ( *a2 != 1 )
  {
    v4 = *(_DWORD *)(v6 + 92);
  }
  TouchEdgeGestureProcessor::UpdateTouchEdgeGestureRegistration(v6, v4);
}
