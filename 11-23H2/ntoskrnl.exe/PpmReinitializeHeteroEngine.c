/*
 * XREFs of PpmReinitializeHeteroEngine
 * Callers:
 *     PopPpmHeteroPolicyCallback
 *     PpmCheckInitProcessors
 *     PpmDisableProfile
 *     PpmEnableProfile
 *     PpmHeteroHgsBackupInit
 *     PpmHeteroHgsUpdateWorker
 *     PpmPerfClearBootOverrides
 *     PpmRegisterPerfStates
 *     PpmUpdatePerfStates
 * Callees:
 *     PpmReapplyPerfPolicy
 */

__int64 __fastcall PpmReinitializeHeteroEngine(char a1, char a2)
{
  int v2; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = 2048;
  }
  else
  {
    v2 = 4096;
  }
  v4 = v2;
  if ( a2 )
  {
    v4 = v2 | 0x4000;
  }
  return PpmReapplyPerfPolicy(&v4);
}
