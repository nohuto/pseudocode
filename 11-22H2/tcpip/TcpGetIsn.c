/*
 * XREFs of TcpGetIsn @ 0x1C008DEFC
 * Callers:
 *     TcpCompleteAcceptSynTcb @ 0x1C008DDC0 (TcpCompleteAcceptSynTcb.c)
 * Callees:
 *     MD5ComputeTransform @ 0x1C002F1B8 (MD5ComputeTransform.c)
 *     TcpTimerUpdateOnDemandQuotas @ 0x1C008E2C8 (TcpTimerUpdateOnDemandQuotas.c)
 *     TcpUpdateIsnPartition @ 0x1C008E434 (TcpUpdateIsnPartition.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 */

__int64 __fastcall TcpGetIsn(
        __int64 a1,
        const void *a2,
        const void *a3,
        __int16 a4,
        __int16 a5,
        char a6,
        unsigned int a7,
        unsigned int a8)
{
  __int64 v8; // rbx
  unsigned int v13; // edi
  unsigned __int8 v14; // si
  int *v15; // r14
  volatile signed __int32 *v16; // rbx
  signed __int32 v17; // edi
  char *v18; // rbx
  char *v19; // rbx
  __int16 v20; // ax
  int updated; // esi
  int v23; // [rsp+68h] [rbp+20h] BYREF

  v8 = a7;
  TcpTimerUpdateOnDemandQuotas(&TimerTable[51 * a7], a8);
  v13 = 0;
  v14 = a6 & 3;
  v15 = *(int **)(*(_QWORD *)(a1 + 24) + 8 * v8);
  v16 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 32) + 12LL * (a6 & 3));
  if ( *((_DWORD *)v16 + 2) && _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) > 1 )
  {
    v23 = 0;
    SystemPrng(&v23, 4LL);
    v13 = v23 & 0x1FFF | 0x2000;
  }
  else if ( v14 % KeQueryActiveProcessorCountEx(0xFFFFu) != a7 )
  {
    updated = TcpUpdateIsnPartition(v16, a8);
    if ( updated )
    {
      _InterlockedDecrement(v16 + 2);
      a7 = 0;
      SystemPrng(&a7, 4LL);
      v13 = updated * (a7 & 0x1FFF | 0x2000);
    }
  }
  v17 = _InterlockedExchangeAdd(v16, v13);
  memmove(v15 + 4, a2, *(unsigned __int16 *)(a1 + 20));
  v18 = (char *)v15 + *(unsigned __int16 *)(a1 + 20) + 16;
  memmove(v18, a3, *(unsigned __int16 *)(a1 + 22));
  v19 = &v18[*(unsigned __int16 *)(a1 + 22)];
  v20 = a5;
  *(_WORD *)v19 = a4;
  *((_WORD *)v19 + 1) = v20;
  return v17 + (unsigned int)MD5ComputeTransform(v15);
}
