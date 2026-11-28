/*
 * XREFs of std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_27076a502611f69183dab02bece02a14__0_ @ 0x1801DD674
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DFDD0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function_void___cdecl_void__::function_void___cdecl_void____lambda_27076a502611f69183dab02bece02a14__0_(
        __int64 a1,
        __int128 *a2)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int64 result; // rax
  __int128 v5; // xmm0

  v2 = *a2;
  v3 = a2[1];
  *(_QWORD *)a1 = off_1803779A8;
  result = a1;
  *(_OWORD *)(a1 + 8) = v2;
  v5 = a2[2];
  *(_OWORD *)(a1 + 24) = v3;
  *(_OWORD *)(a1 + 40) = v5;
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
