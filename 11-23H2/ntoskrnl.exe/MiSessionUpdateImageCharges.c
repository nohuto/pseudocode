/*
 * XREFs of MiSessionUpdateImageCharges
 * Callers:
 *     MiDriverLoadSucceeded
 * Callees:
 *     MiCountSystemImageCommitment
 *     MiReturnCommit
 *     MiSessionLookupImage
 */

__int64 __fastcall MiSessionUpdateImageCharges(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v2; // r9
  unsigned __int64 v3; // rbp
  __int64 v4; // r9
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx

  v1 = MiSessionLookupImage(*(_QWORD *)(a1 + 48));
  v3 = MiCountSystemImageCommitment(v2);
  v5 = v1[9] - v3;
  if ( v5 )
  {
    v6 = KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25];
    MiReturnCommit(
      *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v6 + 366)),
      v5,
      *(unsigned __int16 *)(v6 + 366),
      v4);
    v1[9] = v3;
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 40), -(__int64)v5);
  }
  return 0LL;
}
