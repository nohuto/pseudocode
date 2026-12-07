/*
 * XREFs of HalpIommuIvtDiscover
 * Callers:
 *     HalpIommuInitDiscard
 * Callees:
 *     HalpIvtProcessDmarTable
 *     HalSocGetAcpiTable
 */

__int64 __fastcall HalpIommuIvtDiscover(_QWORD *a1)
{
  int v2; // edi
  char *AcpiTable; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  v2 = 0;
  *a1 = 0LL;
  AcpiTable = HalSocGetAcpiTable(1380011332);
  if ( AcpiTable )
  {
    v2 = HalpIvtProcessDmarTable((unsigned __int64)AcpiTable, (__int64)&v5);
    if ( v2 >= 0 )
    {
      if ( v5 )
      {
        *a1 |= 2uLL;
      }
    }
  }
  return (unsigned int)v2;
}
