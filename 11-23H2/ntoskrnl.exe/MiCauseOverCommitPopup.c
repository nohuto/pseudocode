/*
 * XREFs of MiCauseOverCommitPopup
 * Callers:
 *     MiChargeCommit
 *     MiPageFileNoFreeSpace
 * Callees:
 *     IoRaiseInformationalHardError
 */

char __fastcall MiCauseOverCommitPopup(__int64 a1)
{
  int v1; // eax
  NTSTATUS v2; // ecx

  if ( *(_QWORD *)(a1 + 17816) != *(_QWORD *)(a1 + 16392) )
  {
    v1 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 16404));
    if ( v1 > 1 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 16404));
      return v1;
    }
    v2 = STATUS_COMMITMENT_MINIMUM;
LABEL_8:
    LOBYTE(v1) = IoRaiseInformationalHardError(v2, 0LL, 0LL);
    return v1;
  }
  v1 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 16400));
  if ( v1 <= 1 )
  {
    v2 = STATUS_COMMITMENT_LIMIT;
    goto LABEL_8;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 16400));
  return v1;
}
