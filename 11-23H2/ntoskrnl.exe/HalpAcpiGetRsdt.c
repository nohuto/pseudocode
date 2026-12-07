/*
 * XREFs of HalpAcpiGetRsdt
 * Callers:
 *     HalpAcpiGetTableFromBios
 * Callees:
 *     HalpAcpiCheckAndMapTable
 *     HalpAcpiCopyBiosTable
 *     HalpAcpiGetCachedTable
 *     HalpMap
 *     HalpUnmapVirtualAddress
 *     memcmp
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 */

_QWORD *__fastcall HalpAcpiGetRsdt(__int64 a1)
{
  _QWORD *CachedTable; // rbx
  PHYSICAL_ADDRESS v3; // rcx
  int *v4; // rax
  unsigned __int64 v5; // rdi
  int v6; // eax
  bool v7; // bp
  unsigned int *v8; // rax
  unsigned __int64 v9; // rdi
  char *v10; // rbp
  __int64 v11; // rcx
  char *v12; // rax
  SIZE_T NumberOfBytes; // [rsp+68h] [rbp+10h] BYREF

  LODWORD(NumberOfBytes) = 0;
  CachedTable = (_QWORD *)HalpAcpiGetCachedTable(1413763922, 0LL, 0LL);
  if ( !CachedTable )
  {
    CachedTable = (_QWORD *)HalpAcpiGetCachedTable(1413763928, 0LL, 0LL);
  }
  if ( CachedTable )
  {
    v3 = (PHYSICAL_ADDRESS)*(CachedTable - 1);
    if ( v3.QuadPart )
    {
      v4 = a1
         ? (int *)HalpMap(*(CachedTable - 1), ((*(CachedTable - 1) & 0xFFFuLL) + 4131) >> 12, 1u, 0, 4u)
         : (int *)MmMapIoSpaceEx(v3, 0x24uLL, 0x204u);
      v5 = (unsigned __int64)v4;
      if ( v4 )
      {
        v6 = *v4;
        if ( v6 == 1413763922 || v6 == 1413763928 )
        {
          v7 = memcmp(CachedTable, (const void *)v5, 0x24uLL) == 0;
          if ( a1 )
          {
            HalpUnmapVirtualAddress(v5, ((v5 & 0xFFF) + 4131) >> 12, 0);
          }
          else
          {
            MmUnmapIoSpace((PVOID)v5, 0x24uLL);
          }
          if ( !v7 )
          {
            v8 = (unsigned int *)HalpAcpiCheckAndMapTable(a1, *(CachedTable - 1), 0x24u, 0, 0LL, 0LL, 1, &NumberOfBytes);
            v9 = (unsigned __int64)v8;
            if ( v8 )
            {
              v10 = HalpAcpiCopyBiosTable(a1, v8, *(CachedTable - 1));
              if ( a1 )
              {
                HalpUnmapVirtualAddress(v9, ((v9 & 0xFFF) + (unsigned int)NumberOfBytes + 4095LL) >> 12, 0);
              }
              else
              {
                MmUnmapIoSpace((PVOID)v9, (unsigned int)NumberOfBytes);
              }
              if ( v10 )
              {
                v11 = HalpAcpiTableCacheList;
                v12 = v10 - 24;
                if ( *(__int64 **)(HalpAcpiTableCacheList + 8) != &HalpAcpiTableCacheList )
                {
                  __fastfail(3u);
                }
                *(_QWORD *)v12 = HalpAcpiTableCacheList;
                CachedTable = v10;
                *((_QWORD *)v12 + 1) = &HalpAcpiTableCacheList;
                *(_QWORD *)(v11 + 8) = v12;
                HalpAcpiTableCacheList = (__int64)(v10 - 24);
              }
            }
          }
        }
        else if ( a1 )
        {
          HalpUnmapVirtualAddress(v5, ((v5 & 0xFFF) + 4131) >> 12, 0);
        }
        else
        {
          MmUnmapIoSpace((PVOID)v5, 0x24uLL);
        }
      }
    }
  }
  return CachedTable;
}
