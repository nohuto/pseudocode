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
  char *v8; // r10
  int v9; // edx
  unsigned int v10; // ecx

  v8 = (char *)a4;
  if ( a3 )
  {
    if ( a4 || (v8 = (char *)&a3->OptionalHeader + a3->FileHeader.SizeOfOptionalHeader) != 0LL )
    {
      v9 = 0;
      if ( a3->FileHeader.NumberOfSections )
      {
        while ( a4 || !a6 || (unsigned __int64)(v8 + 40) <= a2 + (a1 & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          v10 = *((_DWORD *)v8 + 3);
          if ( a5 == v10 || a5 > v10 && a5 < *((_DWORD *)v8 + 4) + v10 )
          {
            return (__int64)v8;
          }
          v8 += 40;
          if ( ++v9 >= a3->FileHeader.NumberOfSections )
          {
            return 0LL;
          }
        }
      }
    }
  }
  return 0LL;
}
