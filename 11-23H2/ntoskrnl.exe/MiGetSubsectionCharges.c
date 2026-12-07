/*
 * XREFs of MiGetSubsectionCharges
 * Callers:
 *     MiChargeSegmentCommit
 *     MiCreatePrototypePtes
 *     MiExtendSection
 *     MiReferenceActiveSubsection
 *     MiUpdateLastSubsectionSize
 * Callees:
 *     MiChargeCommit
 *     MiChargeResident
 *     MiGetCrossPartitionCharges
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 */

__int64 __fastcall MiGetSubsectionCharges(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rsi
  char v4; // bp
  void *v5; // rdi
  __int64 result; // rax
  __int64 v7; // r9
  unsigned int v8; // esi
  __int64 v9; // r8
  __int64 v10; // r9

  v3 = *(_QWORD *)(*(_QWORD *)a1 + 64LL);
  v4 = v3 != 0;
  v5 = *(void **)(qword_140C67488 + 8LL * (*(_WORD *)(*(_QWORD *)a1 + 60LL) & 0x3FF));
  result = MiGetCrossPartitionCharges((__int64)v5, 0, v3 != 0, a2);
  if ( (int)result >= 0 )
  {
    if ( v3 && !(unsigned int)MiChargeCommit((__int64)v5, a2, 0LL, v7) )
    {
      v8 = -1073741523;
LABEL_9:
      MiReturnCrossPartitionCharges((__int64)v5, 0, v4, a2);
      return v8;
    }
    if ( !(unsigned int)MiChargeResident(v5, a2, 0LL) )
    {
      if ( v3 )
      {
        MiReturnCommit((__int64)v5, a2, v9, v10);
      }
      v8 = -1073741801;
      goto LABEL_9;
    }
    return 0LL;
  }
  return result;
}
