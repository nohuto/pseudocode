/*
 * XREFs of HalpAcpiInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcpiDetectPiix4
 *     HalpAcpiInitDiscard
 *     HalpAcpiPopulateTableCache
 *     HalpAcpiPrmCacheInit
 *     HalpAuditAcpiTables
 *     HalpNumaSwapP0NodeToFront
 */

__int64 __fastcall HalpAcpiInitSystem(int a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v11; // rcx

  v3 = 0;
  v4 = a1 - 7;
  if ( !v4 )
  {
    HalpAcpiLoaderBlock = a3;
    HalpAcpiInitDiscard(a3);
    return v3;
  }
  v5 = v4 - 5;
  if ( !v5 )
  {
    HalpNumaSwapP0NodeToFront();
    return v3;
  }
  v6 = v5 - 5;
  if ( !v6 )
  {
    HalpAuditAcpiTables(a3);
    return v3;
  }
  v7 = v6 - 6;
  if ( !v7 )
  {
    result = HalpAcpiPrmCacheInit();
    if ( (int)result < 0 )
    {
      return result;
    }
    return (unsigned int)HalpAcpiPopulateTableCache(v11);
  }
  v8 = (unsigned int)(v7 - 1);
  if ( (_DWORD)v8 )
  {
    if ( (_DWORD)v8 == 4 )
    {
      return (unsigned int)HalpAcpiDetectPiix4(v8);
    }
  }
  else
  {
    HalpAcpiLoaderBlock = 0LL;
  }
  return v3;
}
