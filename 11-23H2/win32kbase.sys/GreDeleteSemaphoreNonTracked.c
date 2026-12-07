/*
 * XREFs of GreDeleteSemaphoreNonTracked
 * Callers:
 *     ?MultiUserGreCleanupEngResources@@YAXXZ
 * Callees:
 *     <none>
 */

void __fastcall GreDeleteSemaphoreNonTracked(_ERESOURCE *P)
{
  if ( P )
  {
    ExDeleteResourceLite(P);
    ExFreePoolWithTag(P, 0);
  }
}
