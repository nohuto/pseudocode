/*
 * XREFs of _lambda_dc630fe64959bf5fdc97939dd9a8914b_::operator() @ 0x180064038
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z @ 0x180063880 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall lambda_dc630fe64959bf5fdc97939dd9a8914b_::operator()(__int64 a1)
{
  CLIENT_CALL_RETURN result; // rax
  int v3; // [rsp+30h] [rbp-18h]

  v3 = **(_DWORD **)(a1 + 32);
  result.Pointer = NdrClientCall3(
                     (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                     7u,
                     0LL,
                     *(_QWORD *)(*(_QWORD *)(a1 + 8) + 240LL),
                     **(_QWORD **)(a1 + 16),
                     **(_QWORD **)(a1 + 24),
                     v3,
                     *(_QWORD *)(a1 + 8) + 248LL).Pointer;
  **(_DWORD **)a1 = result.Pointer;
  return result;
}
