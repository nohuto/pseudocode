/*
 * XREFs of CmpGetAcpiBiosVersion
 * Callers:
 *     CmpSetSystemBiosInformation
 * Callees:
 *     HalpAcpiGetTable
 *     sprintf_s
 */

char __fastcall CmpGetAcpiBiosVersion(__int64 a1, char *a2)
{
  char *Table; // rax
  unsigned int v5; // edx
  char *v6; // rcx

  Table = HalpAcpiGetTable(a1, 1413763922, 0LL, 0LL);
  if ( Table || (Table = HalpAcpiGetTable(a1, 1413763928, 0LL, 0LL)) != 0LL )
  {
    v5 = 0;
    v6 = Table + 10;
    do
    {
      if ( !*v6 )
      {
        break;
      }
      *a2 = *v6;
      ++v5;
      ++a2;
      ++v6;
    }
    while ( v5 < 6 );
    sprintf_s(a2, 128 - v5, " - %x", *((_DWORD *)Table + 6));
    LOBYTE(Table) = 1;
  }
  return (char)Table;
}
