/*
 * XREFs of StorExtFreePool
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StorExtFreePool(void *a1, __int64 a2, _MDL *a3)
{
  ExFreePoolWithTag(a1, 0);
  if ( a3 )
  {
    IoFreeMdl(a3);
  }
}
