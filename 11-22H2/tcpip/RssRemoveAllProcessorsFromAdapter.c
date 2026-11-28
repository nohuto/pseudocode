/*
 * XREFs of RssRemoveAllProcessorsFromAdapter @ 0x1C0276C38
 * Callers:
 *     RssRemoveAdapter @ 0x1C0276B70 (RssRemoveAdapter.c)
 * Callees:
 *     RssNotifyPrimaryAdapterChange @ 0x1C01C93C0 (RssNotifyPrimaryAdapterChange.c)
 *     RssInitializeIndirectionTable @ 0x1C0275F8C (RssInitializeIndirectionTable.c)
 */

bool __fastcall RssRemoveAllProcessorsFromAdapter(__int64 a1)
{
  __int64 v2; // rdx
  bool v3; // r14
  __int64 i; // rdi
  _BYTE *v5; // rcx
  unsigned int v6; // ebp
  unsigned __int64 v7; // rax

  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  v3 = *(_DWORD *)(a1 + 56) != 0;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 32); i = (unsigned int)(i + 1) )
  {
    v5 = RssProcessorBlocks;
    v6 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4 * i);
    v7 = (unsigned __int64)v6 << 6;
    if ( *(_QWORD *)((char *)RssProcessorBlocks + v7 + 24) == a1 )
    {
      *(_QWORD *)((char *)RssProcessorBlocks + v7 + 24) = 0LL;
      *(_QWORD *)&v5[v7] = 0LL;
      *(_QWORD *)&v5[v7 + 8] = 0LL;
      v5[v7 + 38] = 0;
      v5[v7 + 40] = 0;
      RssNotifyPrimaryAdapterChange(v6, 0);
      RtlClearBit((PRTL_BITMAP)(a1 + 40), v6);
      --*(_DWORD *)(a1 + 56);
    }
  }
  RssInitializeIndirectionTable(a1, v2);
  *(_DWORD *)(a1 + 124) |= 4u;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
  *(_QWORD *)(a1 + 80) = 0LL;
  return v3;
}
