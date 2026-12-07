/*
 * XREFs of GreIsProcessSystemCritical
 * Callers:
 *     xxxQueryInformationThread
 * Callees:
 *     ?IsProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NPEAU_EPROCESS@@@Z
 *     ?IsSessionGlobalsAreaAllocated@Umfd@Gre@@YA_NXZ
 */

_BOOL8 __fastcall GreIsProcessSystemCritical(struct _EPROCESS *a1)
{
  return Gre::Umfd::IsSessionGlobalsAreaAllocated(a1) && UmfdHostLifeTimeManager::IsProcessUmfdHost(a1);
}
