/*
 * XREFs of HalpAcpiGetTableWork
 * Callers:
 *     HalpAcpiGetAllTablesWork
 *     HalpAcpiGetFacsMapping
 *     HalpAcpiGetTable
 *     HalpAcpiGetTableFromBios
 * Callees:
 *     HalpAcpiCacheTable
 *     HalpAcpiCopyBiosTable
 *     HalpAcpiGetCachedTable
 *     HalpAcpiGetTableFromBios
 *     HalpAcpiIsCachedTableCompromised
 *     HalpAcpiShouldIgnoreSdevTable
 *     HalpUnmapVirtualAddress
 *     MmUnmapIoSpace
 */

char *__fastcall HalpAcpiGetTableWork(__int64 a1, int a2, const char *a3, const char *a4)
{
  int v4; // r14d
  int v7; // ebp
  void *Buf2; // rax
  unsigned __int64 v9; // rbx
  __int64 TableFromBios; // rax
  char *v11; // rdi
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+38h] [rbp-10h] BYREF

  v14 = 0LL;
  v4 = (int)a3;
  LODWORD(NumberOfBytes) = 0;
  v7 = (int)a4;
  Buf2 = (void *)HalpAcpiGetCachedTable(a2, a3, a4);
  v9 = (unsigned __int64)Buf2;
  if ( !Buf2 || HalpAcpiIsCachedTableCompromised(a1, a2, v4, v7, Buf2) )
  {
    TableFromBios = HalpAcpiGetTableFromBios(a1, a2, v4, v7, (__int64)&NumberOfBytes, (__int64)&v14);
    v9 = TableFromBios;
    if ( TableFromBios )
    {
      if ( a2 == 1447380051 && HalpAcpiShouldIgnoreSdevTable(TableFromBios) )
      {
        return 0LL;
      }
      v11 = HalpAcpiCopyBiosTable(a1, (unsigned int *)v9, v14);
      if ( a1 )
      {
        HalpUnmapVirtualAddress(v9, ((v9 & 0xFFF) + (unsigned int)NumberOfBytes + 4095LL) >> 12, 0);
      }
      else
      {
        MmUnmapIoSpace((PVOID)v9, (unsigned int)NumberOfBytes);
      }
      if ( !v11 )
      {
        return 0LL;
      }
      else
      {
        HalpAcpiCacheTable(a1, (__int64)v11);
        return v11;
      }
    }
  }
  return (char *)v9;
}
