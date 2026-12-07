/*
 * XREFs of HvlSharedIsr
 * Callers:
 *     HvlEnlightenProcessor
 *     KiHvInterruptSubDispatch
 * Callees:
 *     HvlGetLpIndexFromProcessorIndex
 *     HvlpGetLpcbByLpIndex
 *     HvlpHandleIommuFaultMessage
 *     KiInsertQueueDpc
 */

char HvlSharedIsr()
{
  __int64 v0; // rax
  unsigned int LpIndexFromProcessorIndex; // eax
  __int64 v2; // rbx
  unsigned int *v3; // rcx
  __int64 v4; // rcx

  LOBYTE(v0) = HvlpFlags;
  if ( (HvlpFlags & 2) != 0 )
  {
    LpIndexFromProcessorIndex = HvlGetLpIndexFromProcessorIndex(KeGetPcr()->Prcb.Number);
    v2 = *((_QWORD *)HvlpGetLpcbByLpIndex(LpIndexFromProcessorIndex) + 5);
    _m_prefetchw((const void *)(v2 + 1024));
    LODWORD(v0) = *(_DWORD *)(v2 + 1024);
    if ( (_DWORD)v0 )
    {
      v3 = (unsigned int *)(v2 + 1040);
      if ( *(_DWORD *)(v2 + 1024) == -2147483612 )
      {
        HvlpHandleIommuFaultMessage((__int64)v3);
      }
      else
      {
        v4 = qword_140D190E0 + 104LL * *v3;
        *(_DWORD *)(v4 + 4) = 2;
        KiInsertQueueDpc(v4 + 8, 0LL, 0LL, 0LL, 0);
      }
      *(_DWORD *)(v2 + 1024) = 0;
      LOBYTE(v0) = *(_BYTE *)(v2 + 1029);
      if ( (v0 & 1) != 0 )
      {
        LOBYTE(v0) = 0;
        __writemsr(0x40000084u, 0LL);
      }
    }
  }
  else if ( KiEpfCompletionQueue )
  {
    v0 = *(_QWORD *)(KiEpfCompletionQueue + 8);
    if ( *(_QWORD *)KiEpfCompletionQueue != v0 )
    {
      _InterlockedIncrement(&dword_140C41828);
      LOBYTE(v0) = KiInsertQueueDpc((ULONG_PTR)&KiEpfCompletionDpc, 0LL, 0LL, 0LL, 0);
    }
  }
  return v0;
}
