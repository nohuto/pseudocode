/*
 * XREFs of RtlLookupImageSectionByName
 * Callers:
 *     KasanDriverLoadImage
 *     MiApplyRetpolineFixupsToKernelAndHal
 * Callees:
 *     strncmp
 */

const char *__fastcall RtlLookupImageSectionByName(PIMAGE_NT_HEADERS a1, const char *a2)
{
  unsigned __int16 NumberOfSections; // si
  const char *v3; // rbx
  __int16 v5; // di

  NumberOfSections = a1->FileHeader.NumberOfSections;
  v3 = (char *)&a1->OptionalHeader + a1->FileHeader.SizeOfOptionalHeader;
  v5 = 0;
  if ( !NumberOfSections )
  {
    return 0LL;
  }
  while ( strncmp(v3, a2, 8uLL) )
  {
    v3 += 40;
    if ( (unsigned __int16)++v5 >= NumberOfSections )
    {
      return 0LL;
    }
  }
  return v3;
}
