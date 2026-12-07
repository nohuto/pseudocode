/*
 * XREFs of ndisAllocateHistogramEntry
 * Callers:
 *     ndisDmaAllocationHistogramAddEntry
 * Callees:
 *     ??1?$unique_ptr@UNdisHistogramEntry@@U?$default_delete@UNdisHistogramEntry@@@wistd@@@wistd@@QEAA@XZ
 *     ?Create@KHistogram@@SAPEAV1@_K0K@Z
 */

char *ndisAllocateHistogramEntry()
{
  char *PoolWithTag; // rax
  char *v1; // rbx
  struct KHistogram *v2; // rax
  void *v3; // rcx
  _QWORD *v5; // [rsp+30h] [rbp+8h] BYREF

  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x28uLL, 'ehDN');
  v1 = PoolWithTag;
  if ( PoolWithTag )
  {
    *(_QWORD *)PoolWithTag = 0LL;
    *(_OWORD *)(PoolWithTag + 8) = 0LL;
    v5 = PoolWithTag;
    *((_QWORD *)PoolWithTag + 3) = 0LL;
    *((_QWORD *)PoolWithTag + 4) = 0LL;
    v2 = KHistogram::Create(
           *((unsigned int *)qword_1C00F7708 + 7),
           *((unsigned int *)qword_1C00F7708 + 9),
           *((_DWORD *)qword_1C00F7708 + 8));
    v3 = (void *)*((_QWORD *)v1 + 4);
    *((_QWORD *)v1 + 4) = v2;
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'tsHK');
    }
    if ( *((_QWORD *)v1 + 4) )
    {
      return v1;
    }
  }
  else
  {
    v5 = 0LL;
  }
  wistd::unique_ptr<NdisHistogramEntry,wistd::default_delete<NdisHistogramEntry>>::~unique_ptr<NdisHistogramEntry,wistd::default_delete<NdisHistogramEntry>>(&v5);
  return 0LL;
}
