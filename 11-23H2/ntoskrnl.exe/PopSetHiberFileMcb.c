/*
 * XREFs of PopSetHiberFileMcb
 * Callers:
 *     PopCreateHiberFile
 *     PopResizeHiberFile
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall PopSetHiberFileMcb(PVOID P, SIZE_T NumberOfBytes)
{
  unsigned int v2; // ebx
  PVOID Pool2; // rax

  v2 = 0;
  if ( P )
  {
    LODWORD(dword_140C3CE20) = NumberOfBytes;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'rbih');
    qword_140C3CE18 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, P, (unsigned int)dword_140C3CE20);
      ExFreePoolWithTag(P, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
