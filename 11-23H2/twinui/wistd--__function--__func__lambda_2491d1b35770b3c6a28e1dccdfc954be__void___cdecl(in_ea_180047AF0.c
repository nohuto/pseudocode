/*
 * XREFs of wistd::__function::__func__lambda_2491d1b35770b3c6a28e1dccdfc954be__void___cdecl(int_const_&)_::operator() @ 0x180047AF0
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_7878b0204590a6c62e0dd0dd27fd1016___ @ 0x180047B20 (CreationThreadDispatcher--RunSync__lambda_7878b0204590a6c62e0dd0dd27fd1016___.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_2491d1b35770b3c6a28e1dccdfc954be__void___cdecl_int_const____::operator()(
        __int64 a1,
        _DWORD *a2)
{
  bool v2; // zf
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  bool v5; // [rsp+28h] [rbp-10h]

  v2 = *a2 == 0;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = !v2;
  return CreationThreadDispatcher::RunSync__lambda_7878b0204590a6c62e0dd0dd27fd1016___(*(_QWORD *)(v4 + 64), &v4);
}
