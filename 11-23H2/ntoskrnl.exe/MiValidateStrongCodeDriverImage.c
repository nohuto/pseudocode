/*
 * XREFs of MiValidateStrongCodeDriverImage
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     <none>
 */

__int64 __fastcall MiValidateStrongCodeDriverImage(PIMAGE_NT_HEADERS a1, char a2)
{
  int NumberOfSections; // r9d
  unsigned int *i; // r8
  unsigned int v5; // edx
  __int64 v6; // r10

  NumberOfSections = a1->FileHeader.NumberOfSections;
  if ( !a1->FileHeader.NumberOfSections )
  {
    return 0LL;
  }
  for ( i = (unsigned int *)((char *)&a1->OptionalHeader.AddressOfEntryPoint + a1->FileHeader.SizeOfOptionalHeader);
        ;
        i += 10 )
  {
    v5 = i[5];
    if ( (v5 & 0x20000000) == 0 )
    {
      goto LABEL_9;
    }
    if ( (v5 & 0x82000000) == 0x80000000 )
    {
      break;
    }
    v6 = *i;
    if ( ((v6 + 4095) & 0xFFFFFFFFFFFFF000uLL) < ((*(i - 2) + 4095LL) & 0xFFFFFFFFFFFFF000uLL) )
    {
      if ( (a2 & 1) != 0 )
      {
        dword_140C658D0 = 195;
        return 3221225595LL;
      }
      if ( (_DWORD)v6 || (v5 & 0x2000000) == 0 )
      {
        dword_140C658D0 = 196;
        return 3221225595LL;
      }
    }
LABEL_9:
    if ( !--NumberOfSections )
    {
      return 0LL;
    }
  }
  dword_140C658D0 = 194;
  return 3221225595LL;
}
