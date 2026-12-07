/*
 * XREFs of RssRemoveAllProcessorsFromAdapter
 * Callers:
 *     RssRemoveAdapter
 * Callees:
 *     RssInitializeIndirectionTable
 *     RssNotifyPrimaryAdapterChange
 */

bool __fastcall RssRemoveAllProcessorsFromAdapter(__int64 a1)
{
  bool v2; // r14
  __int64 i; // rdi
  _BYTE *v4; // rcx
  unsigned int v5; // ebp
  unsigned __int64 v6; // rax

  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  v2 = *(_DWORD *)(a1 + 56) != 0;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 32); i = (unsigned int)(i + 1) )
  {
    v4 = RssProcessorBlocks;
    v5 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4 * i);
    v6 = (unsigned __int64)v5 << 6;
    if ( *(_QWORD *)((char *)RssProcessorBlocks + v6 + 24) == a1 )
    {
      *(_QWORD *)((char *)RssProcessorBlocks + v6 + 24) = 0LL;
      *(_QWORD *)&v4[v6] = 0LL;
      *(_QWORD *)&v4[v6 + 8] = 0LL;
      v4[v6 + 38] = 0;
      v4[v6 + 40] = 0;
      RssNotifyPrimaryAdapterChange(v5, 0);
      RtlClearBit((PRTL_BITMAP)(a1 + 40), v5);
      --*(_DWORD *)(a1 + 56);
    }
  }
  RssInitializeIndirectionTable(a1);
  *(_DWORD *)(a1 + 124) |= 4u;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
  *(_QWORD *)(a1 + 80) = 0LL;
  return v2;
}
