/*
 * XREFs of wistd::__function::__func__lambda_2fa7cbdbbfafc2839f8bd199f20f431e__void___cdecl(void)_::operator() @ 0x18021F670
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_844dd54d0702f40232de5d375be77876___ @ 0x18021F4D8 (CreationThreadDispatcher--RunSync__lambda_844dd54d0702f40232de5d375be77876___.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_2fa7cbdbbfafc2839f8bd199f20f431e__void___cdecl_void__::operator()(
        __int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  return CreationThreadDispatcher::RunSync__lambda_844dd54d0702f40232de5d375be77876___(*(_QWORD *)(v2 + 168), &v2);
}
