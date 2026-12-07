/*
 * XREFs of MiReturnSystemImageCommitment
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     MiReturnCommit
 *     MiReturnResident
 *     MiSectionControlArea
 */

void __fastcall MiReturnSystemImageCommitment(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rbx

  v4 = a2;
  if ( *a1 )
  {
    v5 = a1[25];
    v6 = a1[26];
  }
  else
  {
    v5 = *(unsigned int *)(*(_QWORD *)MiSectionControlArea(a1[14]) + 8LL);
    v6 = v5;
  }
  _InterlockedExchangeAdd(&dword_140C69A90, -(int)v5);
  MiReturnCommit((__int64)&MiSystemPartition, v5 - *(_QWORD *)(v4 + 8), v4, a4);
  if ( v6 )
  {
    MiReturnResident((__int64)&MiSystemPartition, v6);
  }
}
