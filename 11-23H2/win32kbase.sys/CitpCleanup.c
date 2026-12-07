/*
 * XREFs of ?CitpCleanup@@YAXXZ
 * Callers:
 *     ?CitpResetTracking@@YAJXZ
 *     CitProcessCallout
 * Callees:
 *     ?CitpCleanupGlobalImpactContext@@YAXPEAPEAU_CIT_IMPACT_CONTEXT@@@Z
 */

void CitpCleanup(void)
{
  CitpCleanupGlobalImpactContext(&xmmword_1C028BD20);
  *((_WORD *)&qword_1C028BD14 + 2) = 0;
  byte_1C028BD01 = 1;
}
