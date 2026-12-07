/*
 * XREFs of HvlConfigureMemoryZeroingOnReset
 * Callers:
 *     HvlPhase1Initialize
 *     PopHiberCheckResume
 *     PopSaveHiberContext
 *     PopShutdownSystem
 * Callees:
 *     HvlpSetRegister64
 */

void __fastcall HvlConfigureMemoryZeroingOnReset(char a1)
{
  if ( (HvlpFlags & 0x40000) != 0 )
  {
    HvlpSetRegister64(624, a1 != 0);
  }
}
