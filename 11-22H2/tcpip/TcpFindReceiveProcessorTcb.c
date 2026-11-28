/*
 * XREFs of TcpFindReceiveProcessorTcb @ 0x1C0144C6C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpFindReceiveProcessorTcb(__int64 a1, KIRQL a2, __int64 a3, unsigned __int64 a4, _QWORD *a5)
{
  unsigned int v7; // edi
  __int64 v8; // rax
  int v9; // ebp
  __int64 v10; // r9
  __int64 v11; // rdx

  v7 = -1073741637;
  if ( a4 < 8 )
  {
    v7 = -1073741306;
LABEL_5:
    KeReleaseSpinLock((PKSPIN_LOCK)a1, a2);
    return v7;
  }
  v8 = *(_QWORD *)(a1 + 928);
  if ( !v8 )
  {
    v7 = -1073741634;
    goto LABEL_5;
  }
  v9 = *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL);
  KeReleaseSpinLock((PKSPIN_LOCK)a1, a2);
  if ( ExAcquireRundownProtectionCacheAware(OlmRssHashRundown) )
  {
    v10 = 1024LL;
    if ( *(_WORD *)(a1 + 822) != 23 )
      v10 = 256LL;
    v11 = 4096LL;
    if ( *(_WORD *)(a1 + 822) != 23 )
      v11 = 512LL;
    v7 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int, __int64))TcpRssHash + 3))(
           *(unsigned int *)(a1 + 56),
           v11,
           *(unsigned int *)(a1 + 80),
           v10,
           v9,
           a3);
    ExReleaseRundownProtectionCacheAware(OlmRssHashRundown);
  }
  *a5 = (((__int64)(int)v7 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + 8;
  return v7;
}
