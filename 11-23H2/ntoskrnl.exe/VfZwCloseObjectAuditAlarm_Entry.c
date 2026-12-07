/*
 * XREFs of VfZwCloseObjectAuditAlarm_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckUnicodeString
 *     ViZwShouldCheck
 */

void VfZwCloseObjectAuditAlarm_Entry()
{
  __int64 v0; // r8

  if ( (unsigned int)ViZwShouldCheck() )
  {
    ViZwCheckUnicodeString(*(unsigned __int16 **)(v0 + 24), *(_QWORD *)v0);
  }
}
