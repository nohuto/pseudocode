/*
 * XREFs of SepInitializationPhase0
 * Callers:
 *     SeInitSystem
 * Callees:
 *     ObInitializeFastReference
 *     SeMakeSystemToken
 *     SepInitializeWorkList
 *     SepRmDbInitialization
 *     SepTokenInitialization
 *     SepVariableInitialization
 */

bool SepInitializationPhase0()
{
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // rbx
  __int64 SystemToken; // rax
  bool v3; // zf

  if ( !SepVariableInitialization()
    || !SepRmDbInitialization()
    || !SepTokenInitialization()
    || !(unsigned __int8)SepInitializeWorkList() )
  {
    return 0;
  }
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  *($105ECF823975054E7B06368CCBEDCA83 *)((char *)&CurrentThread[1].116 + 4) = 0LL;
  _InterlockedAnd((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0xFFFFFFF7);
  Process[1].Affinity.StaticBitmap[5] = 0LL;
  SystemToken = SeMakeSystemToken();
  ObInitializeFastReference((__int64 *)&Process[1].Affinity.StaticBitmap[5], SystemToken);
  SepMandatoryObjectTypePolicyLock = 0LL;
  v3 = Process[1].Affinity.StaticBitmap[5] == 0;
  SepDefaultMandatorySid = SeMediumMandatorySid;
  return !v3;
}
