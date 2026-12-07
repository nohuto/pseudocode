/*
 * XREFs of BiReleaseBcdSyncMutant
 * Callers:
 *     BcdCloseObject
 *     BcdCloseStore
 *     BcdCreateObject
 *     BcdDeleteObject
 *     BcdEnumerateObjects
 *     BcdFlushStore
 *     BcdForciblyUnloadStore
 *     BcdGetElementDataWithFlags
 *     BcdOpenObject
 *     BcdOpenStore
 *     BcdQueryObject
 *     BcdSetElementDataWithFlags
 *     BcdSetSystemStore
 *     BiDeleteElement
 *     SepSecureBootCorrectBcd
 * Callees:
 *     ZwReleaseMutant
 */

NTSTATUS __fastcall BiReleaseBcdSyncMutant(char a1)
{
  NTSTATUS result; // eax

  if ( !a1 && BcdMutantHandle != (HANDLE)-1LL )
  {
    return ZwReleaseMutant(BcdMutantHandle, 0LL);
  }
  return result;
}
