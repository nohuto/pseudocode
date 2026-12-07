/*
 * XREFs of MiFreeUnusedSlabPages
 * Callers:
 *     MiWorkingSetManager
 * Callees:
 *     __security_check_cookie
 *     KeGenericCallDpcEx
 *     KiQueryUnbiasedInterruptTime
 *     memset
 *     MiCheckMdlSlabFragmentation
 *     MiEnumerateSlabAllocators
 *     MiLogSlabEntriesDemote
 *     MiSlabUpdateRecentFailure
 */

void __fastcall MiFreeUnusedSlabPages(__int64 a1)
{
  unsigned int i; // ebx
  __int64 v3; // rsi
  unsigned __int16 *v4; // rbp
  __int64 v5; // rcx
  unsigned __int64 UnbiasedInterruptTime; // rax
  unsigned __int16 *v7[12]; // [rsp+20h] [rbp-88h] BYREF

  memset(v7, 0, 0x58uLL);
  MiEnumerateSlabAllocators(
    a1,
    (unsigned int (__fastcall *)(__int64, unsigned __int64, __int64))MiFreeSlabEntries,
    0LL,
    0xFFFFFFFF);
  for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
  {
    v3 = 25408LL * i;
    v4 = (unsigned __int16 *)(v3 + *(_QWORD *)(a1 + 16) + 24976LL);
    if ( (unsigned int)MiCheckMdlSlabFragmentation((__int64)v4, 0) )
    {
      memset(v7, 0, 0x58uLL);
      v7[10] = (unsigned __int16 *)-1LL;
      v7[0] = (unsigned __int16 *)a1;
      v7[9] = v4;
      KeGenericCallDpcEx((__int64)MiDemoteSlabEntriesDpc, (__int64)v7);
      LOBYTE(v5) = 1;
      UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v5);
      if ( !UnbiasedInterruptTime )
      {
        UnbiasedInterruptTime = 1LL;
      }
      *(_QWORD *)(v3 + *(_QWORD *)(a1 + 16) + 25248) = UnbiasedInterruptTime;
      MiLogSlabEntriesDemote(v7);
    }
  }
  MiSlabUpdateRecentFailure((_QWORD *)(a1 + 16264));
}
