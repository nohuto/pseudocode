/*
 * XREFs of ??3@YAXPEAX@Z
 * Callers:
 *     NdisMRegisterWdiMiniportDriver
 * Callees:
 *     <none>
 */

void __fastcall operator delete(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 0);
  }
}
