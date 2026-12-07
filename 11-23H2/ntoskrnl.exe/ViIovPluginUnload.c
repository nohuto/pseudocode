/*
 * XREFs of ViIovPluginUnload
 * Callers:
 *     <none>
 * Callees:
 *     IopUpdateFunctionPointers
 *     IovUtilUninitialize
 *     VfIrpDatabaseUninitialize
 *     VfMajorInit
 */

__int64 __fastcall ViIovPluginUnload(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  LODWORD(VfRuleClasses) = VfRuleClasses | 0xFFFFFFEF;
  IopUpdateFunctionPointers(1, 0LL, 0LL, a4);
  _InterlockedExchange(&IovpDisabledWithoutReboot, 1);
  IovUtilUninitialize();
  result = (__int64)VfMajorInit();
  if ( !ViPacketCount )
  {
    result = VfIrpDatabaseUninitialize();
  }
  _InterlockedAnd(&ExpPoolFlags, 0xFFFFFFEF);
  return result;
}
