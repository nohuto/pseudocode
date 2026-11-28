/*
 * XREFs of IppCleanupSegLibContext @ 0x1C0191748
 * Callers:
 *     NlCleanup @ 0x1C0252AEC (NlCleanup.c)
 * Callees:
 *     <none>
 */

void IppCleanupSegLibContext()
{
  qword_1C021E9C8 = 0LL;
  IppSegLibContext = 0;
  if ( qword_1C021E9F8 )
  {
    ExFreePoolWithTag(qword_1C021E9F8, 0);
    qword_1C021E9F8 = 0LL;
  }
  if ( byte_1C021EA10 )
  {
    ExDeleteNPagedLookasideList(&stru_1C021EA20);
    byte_1C021EA10 = 0;
  }
}
