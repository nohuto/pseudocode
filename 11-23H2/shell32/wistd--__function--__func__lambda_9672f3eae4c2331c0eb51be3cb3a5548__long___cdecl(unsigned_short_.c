/*
 * XREFs of wistd::__function::__func__lambda_9672f3eae4c2331c0eb51be3cb3a5548__long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::operator() @ 0x180316720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func__lambda_9672f3eae4c2331c0eb51be3cb3a5548__long___cdecl_unsigned_short___unsigned___int64_unsigned___int64____::operator()(
        _QWORD **a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v5; // rbx
  __int64 result; // rax

  v5 = (_QWORD *)*a4;
  result = ResourceManagerQueueGetString(*a1[1], *a1[2], *a1[3], *a2, *a3, *a4);
  *a1[4] = *v5;
  if ( (_DWORD)result == -2147024774 )
    return 0LL;
  return result;
}
