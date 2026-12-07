/*
 * XREFs of ??$UserFreeIsolatedType@V?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@@@YAXPEAX@Z
 * Callers:
 *     ??$FreeIsolatedTypeAndClearStackReferences@UtagPOPUPMENU@@V?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@@@YAXPEAUtagPOPUPMENU@@@Z
 *     MNAllocPopup
 *     MNFlushDestroyedPopups
 *     xxxMNEndMenuState
 *     xxxMNStartMenuState
 * Callees:
 *     ?Free@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAAXPEAX@Z
 */

void __fastcall UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<24576,96>>(void *a1)
{
  unsigned __int8 *v2; // rcx

  v2 = gpUserTypeIsolation[4];
  if ( v2 )
  {
    NSInstrumentation::CTypeIsolation<24576,96>::Free((__int64)v2, a1, (__int64)a1);
  }
}
