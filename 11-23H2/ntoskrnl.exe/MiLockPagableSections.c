/*
 * XREFs of MiLockPagableSections
 * Callers:
 *     MiCancelPhase0Locking
 *     MiEnablePagingTheExecutive
 *     MiUnlockBootPageSections
 * Callees:
 *     MiImagePagable
 *     MiLockPagableImageSection
 *     MmImageSectionPagable
 *     MmLockPagableDataSection
 *     RtlImageNtHeader
 */

void __fastcall MiLockPagableSections(_QWORD *a1, int a2)
{
  char *v2; // rsi
  PIMAGE_NT_HEADERS v4; // rax
  int NumberOfSections; // edi
  __int64 v6; // rbx

  v2 = (char *)a1[6];
  if ( MiImagePagable(a1, (unsigned __int64)v2) )
  {
    v4 = RtlImageNtHeader(v2);
    NumberOfSections = v4->FileHeader.NumberOfSections;
    v6 = (__int64)&v4->OptionalHeader + v4->FileHeader.SizeOfOptionalHeader;
    if ( v4->FileHeader.NumberOfSections )
    {
      do
      {
        if ( (unsigned int)MmImageSectionPagable(v6) )
        {
          if ( a2 )
          {
            MmLockPagableDataSection(&v2[*(unsigned int *)(v6 + 12)]);
          }
          else
          {
            MiLockPagableImageSection(v6, 0LL);
          }
        }
        v6 += 40LL;
        --NumberOfSections;
      }
      while ( NumberOfSections );
    }
  }
}
