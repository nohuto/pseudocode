/*
 * XREFs of ?CitpLogoff@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 * Callers:
 *     CitModerncoreShutdown
 *     CitUserChange
 * Callees:
 *     ?CitpCleanupGlobalImpactContext@@YAXPEAPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 */

void __fastcall CitpLogoff(struct _CIT_IMPACT_CONTEXT *a1)
{
  struct _CIT_IMPACT_CONTEXT *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  CitpContextFlush(a1, (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  CitpCleanupGlobalImpactContext(&v1);
}
