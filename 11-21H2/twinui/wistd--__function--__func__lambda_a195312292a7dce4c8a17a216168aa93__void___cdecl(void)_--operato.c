/*
 * XREFs of wistd::__function::__func__lambda_a195312292a7dce4c8a17a216168aa93__void___cdecl(void)_::operator() @ 0x18035F6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall wistd::__function::__func__lambda_a195312292a7dce4c8a17a216168aa93__void___cdecl_void__::operator()(
        __int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v1 + 152) )
    LODWORD(v1) = PostThreadMessageW(*(_DWORD *)(v1 + 216), 0x12u, 0LL, 0LL);
  return v1;
}
