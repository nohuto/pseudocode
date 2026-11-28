/*
 * XREFs of RssCleanupStaticAdapter @ 0x1C0275B38
 * Callers:
 *     RssRemoveAdapter @ 0x1C0276B70 (RssRemoveAdapter.c)
 *     RssUpdateAdapter @ 0x1C0277C6C (RssUpdateAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall RssCleanupStaticAdapter(__int64 a1, char a2)
{
  __int64 i; // rdi
  ULONG v5; // r15d
  char *v6; // rdx

  if ( !a2 )
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 32); i = (unsigned int)(i + 1) )
  {
    v5 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4 * i);
    if ( RtlTestBit((PRTL_BITMAP)(a1 + 40), v5) )
    {
      v6 = (char *)RssProcessorBlocks + 64 * (unsigned __int64)v5;
      *((_DWORD *)v6 + 8) -= *(unsigned __int8 *)(a1 + 144);
      *((_DWORD *)qword_1C0222E28 + *((unsigned __int16 *)v6 + 18)) -= *(unsigned __int8 *)(a1 + 144);
    }
  }
  RtlClearAllBits((PRTL_BITMAP)(a1 + 40));
  *(_DWORD *)(a1 + 56) = 0;
  if ( !a2 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}
