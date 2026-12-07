/*
 * XREFs of MmResetDriverPaging
 * Callers:
 *     DifMmResetDriverPagingWrapper
 * Callees:
 *     MiCancelPhase0Locking
 *     MiGetPteAddress
 *     MiImagePagable
 *     MiLockCode
 *     MmImageSectionPagable
 *     RtlImageNtHeader
 */

void __stdcall MmResetDriverPaging(PVOID AddressWithinSection)
{
  _QWORD *v1; // rax
  __int64 v2; // rsi
  void *v3; // rbp
  PIMAGE_NT_HEADERS v4; // rbx
  __int64 SizeOfOptionalHeader; // rcx
  _IMAGE_OPTIONAL_HEADER64 *p_OptionalHeader; // rdi
  int NumberOfSections; // ebx
  _DWORD *i; // rdi
  unsigned int v9; // edx
  __int64 PteAddress; // rax
  __int64 v11; // r9
  __int64 v12; // rdx
  unsigned __int64 v13; // rax
  __int64 v14; // r8

  v1 = MiImagePagable(0LL, (unsigned __int64)AddressWithinSection);
  v2 = (__int64)v1;
  if ( v1 )
  {
    v3 = (void *)v1[6];
    v4 = RtlImageNtHeader(v3);
    MiCancelPhase0Locking(v2);
    SizeOfOptionalHeader = v4->FileHeader.SizeOfOptionalHeader;
    p_OptionalHeader = &v4->OptionalHeader;
    NumberOfSections = v4->FileHeader.NumberOfSections;
    for ( i = (_DWORD *)((char *)&p_OptionalHeader->Magic + SizeOfOptionalHeader); NumberOfSections; --NumberOfSections )
    {
      if ( (i[9] & 0x2000000) == 0 && !(unsigned int)MmImageSectionPagable((__int64)i) )
      {
        v9 = i[4];
        if ( v9 < i[2] )
        {
          v9 = i[2];
        }
        PteAddress = MiGetPteAddress((unsigned __int64)v3 + i[3] + v9 - 1);
        v13 = MiGetPteAddress((unsigned __int64)v3 + v11, v12, PteAddress);
        MiLockCode(v2, v13, v14, 2);
      }
      i += 10;
    }
  }
}
