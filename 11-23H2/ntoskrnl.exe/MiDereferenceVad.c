/*
 * XREFs of MiDereferenceVad
 * Callers:
 *     MiDeprioritizeVad
 *     MiFinishVadDeletion
 *     MiRemoveVad
 *     MiUnlockAndDereferenceNestedVad
 *     MiUnlockAndDereferenceVad
 *     MiUnlockAndDereferenceVadShared
 *     NtAreMappedFilesTheSame
 * Callees:
 *     Feature_2563479867__private_IsEnabledNoReporting
 */

__int64 __fastcall MiDereferenceVad(__int64 a1)
{
  signed __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 36));
  if ( v2 == -1 )
  {
    __fastfail(0xEu);
  }
  if ( (unsigned int)Feature_2563479867__private_IsEnabledNoReporting() )
  {
    if ( v2 )
    {
      return 0LL;
    }
  }
  else if ( v2 || (*(_DWORD *)(a1 + 48) & 4) == 0 )
  {
    return 0LL;
  }
  return 1LL;
}
