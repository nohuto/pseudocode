/*
 * XREFs of VfSetVerifierInformation
 * Callers:
 *     NtSetSystemInformation
 *     VfFaultsSetParameters
 * Callees:
 *     KeReleaseMutex
 *     VfDriverLock
 *     VfInitSystemNoRebootNeeded
 *     VfSettingsCheckForChanges
 */

__int64 __fastcall VfSetVerifierInformation(int *a1, unsigned int a2)
{
  unsigned int v4; // ecx
  __int64 *v5; // rax
  int v6; // edi
  __int64 v7; // rcx
  int v8; // edx
  int v9; // edi
  int v10; // esi

  if ( a2 < 4 )
  {
    return 3221225476LL;
  }
  if ( InitSafeBootMode )
  {
    return 3221226335LL;
  }
  v4 = 0;
  v5 = &VfRuleClasses;
  do
  {
    if ( *(_DWORD *)v5 )
    {
      return 3221228559LL;
    }
    ++v4;
    v5 = (__int64 *)((char *)v5 + 4);
  }
  while ( v4 < 2 );
  v6 = *a1;
  VfDriverLock();
  if ( !MmVerifierData )
  {
    MmVerifyDriverLevel = 0;
  }
  VfInitSystemNoRebootNeeded(v7, 0);
  v8 = v6 & VerifierModifyableOptions;
  v9 = VerifierModifyableOptions & ~v6;
  v10 = ~v9 & (MmVerifierData | v8);
  if ( v10 != MmVerifierData )
  {
    VfSettingsCheckForChanges(MmVerifierData, v8, v9, v10);
    ++dword_140C139A0;
    MmVerifierData = v10;
    *a1 = v10;
  }
  ViLegacyVolatile = 1;
  ViDriversLoadLockOwner = 0LL;
  KeReleaseMutex(&ViDriversLoadLock, 0);
  return 0LL;
}
