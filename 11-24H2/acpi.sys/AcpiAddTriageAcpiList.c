/*
 * XREFs of AcpiAddTriageAcpiList
 * Callers:
 *     AcpiAddTriageAcpiGlobal
 * Callees:
 *     _guard_dispatch_icall
 *     ACPI_ADD_TRIAGE_DUMP_DATA
 */

void __fastcall AcpiAddTriageAcpiList(_QWORD **MaxDataSize, PVOID Address, void (__fastcall *a3)(_QWORD *))
{
  unsigned int v4; // ebx
  unsigned __int64 v6; // rsi
  _QWORD *i; // rbx

  v4 = (unsigned int)Address;
  if ( MmIsAddressValid(MaxDataSize) )
  {
    v6 = v4;
    ACPI_ADD_TRIAGE_DUMP_DATA(MaxDataSize, (PVOID)v4);
    for ( i = *MaxDataSize; i != MaxDataSize && MmIsAddressValid(i); i = (_QWORD *)*i )
    {
      ACPI_ADD_TRIAGE_DUMP_DATA(i, (PVOID)v6);
      if ( a3 )
      {
        a3(i);
      }
    }
  }
}
