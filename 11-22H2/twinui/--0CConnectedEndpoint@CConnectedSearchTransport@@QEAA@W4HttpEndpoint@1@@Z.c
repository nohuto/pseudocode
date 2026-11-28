/*
 * XREFs of ??0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z @ 0x180070984
 * Callers:
 *     _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x180001A50 (_dynamic_initializer_for__CConnectedSearchTransport--s_rgEndpointRegMap__.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 16));
  *(_BYTE *)(a1 + 24) = 0;
  InitializeSRWLock((PSRWLOCK)(a1 + 32));
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 67109376;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  return result;
}
