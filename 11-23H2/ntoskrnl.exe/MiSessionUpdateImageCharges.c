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
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx

  v1 = MiSessionLookupImage(*(_QWORD *)(a1 + 48));
  v3 = MiCountSystemImageCommitment(v2);
  v4 = v1[9] - v3;
  if ( v4 )
  {
    v5 = KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25];
    MiReturnCommit(*(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v5 + 366)), v4);
    v1[9] = v3;
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 40), -(__int64)v4);
  }
  return 0LL;
}
