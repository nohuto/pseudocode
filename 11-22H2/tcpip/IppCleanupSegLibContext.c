/*
 * XREFs of IppCleanupSegLibContext @ 0x1C01909E8
 * Callers:
 *     NlCleanup @ 0x1C0251AEC (NlCleanup.c)
 * Callees:
 *     <none>
 */

void IppCleanupSegLibContext()
{
  qword_1C021DA08 = 0LL;
  IppSegLibContext = 0;
  if ( qword_1C021DA38 )
  {
    ExFreePoolWithTag(qword_1C021DA38, 0);
    qword_1C021DA38 = 0LL;
  }
  if ( byte_1C021DA50 )
  {
    ExDeleteNPagedLookasideList(&stru_1C021DA60);
    byte_1C021DA50 = 0;
  }
}
