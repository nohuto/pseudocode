/*
 * XREFs of IppCleanupSegLibContext @ 0x1C0182C68
 * Callers:
 *     NlCleanup @ 0x1C024798C (NlCleanup.c)
 * Callees:
 *     <none>
 */

void IppCleanupSegLibContext()
{
  qword_1C02153A8 = 0LL;
  IppSegLibContext = 0;
  if ( qword_1C02152B8 )
  {
    ExFreePoolWithTag(qword_1C02152B8, 0);
    qword_1C02152B8 = 0LL;
  }
  if ( byte_1C02152D0 )
  {
    ExDeleteNPagedLookasideList(&stru_1C02152E0);
    byte_1C02152D0 = 0;
  }
}
