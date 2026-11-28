/*
 * XREFs of _lambda_7a034990defbff7dd25098f6309d06c5_::operator() @ 0x180011594
 * Callers:
 *     ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180011420 (-AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall lambda_7a034990defbff7dd25098f6309d06c5_::operator()(__int64 a1)
{
  CLIENT_CALL_RETURN result; // rax

  result.Pointer = NdrClientCall3(
                     (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                     6u,
                     0LL,
                     *(_QWORD *)(*(_QWORD *)(a1 + 8) + 240LL),
                     **(_QWORD **)(a1 + 16),
                     **(_QWORD **)(a1 + 24)).Pointer;
  **(_DWORD **)a1 = result.Pointer;
  return result;
}
