/*
 * XREFs of LdrpSectionTableFromVirtualAddress
 * Callers:
 *     LdrpResGetResourceDirectory
 *     LdrpResSearchResourceInsideDirectory
 * Callees:
 *     <none>
 */

__int64 __fastcall LdrpSectionTableFromVirtualAddress(
        __int64 a1,
        __int64 a2,
        PIMAGE_NT_HEADERS a3,
        __int64 a4,
        unsigned int a5,
        char a6)
{
  char *v7; // r10
  int v8; // r9d
  unsigned int v9; // ecx

  if ( a3 )
  {
    v7 = (char *)&a3->OptionalHeader + a3->FileHeader.SizeOfOptionalHeader;
    if ( v7 )
    {
      v8 = 0;
      if ( a3->FileHeader.NumberOfSections )
      {
        while ( !a6 || (unsigned __int64)(v7 + 40) <= a2 + (a1 & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          v9 = *((_DWORD *)v7 + 3);
          if ( a5 == v9 || a5 > v9 && a5 < *((_DWORD *)v7 + 4) + v9 )
          {
            return (__int64)v7;
          }
          ++v8;
          v7 += 40;
          if ( v8 >= a3->FileHeader.NumberOfSections )
          {
            return 0LL;
          }
        }
      }
    }
  }
  return 0LL;
}
