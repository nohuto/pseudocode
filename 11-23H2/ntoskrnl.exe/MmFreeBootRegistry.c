/*
 * XREFs of MmFreeBootRegistry
 * Callers:
 *     CmpFreeBootRegistry
 *     HvpDropPagedBins
 *     MmFreeLoaderBlock
 * Callees:
 *     ExFreePoolWithTag
 *     MiDeleteBootRange
 *     MiGetPteAddress
 *     qsort
 */

void MmFreeBootRegistry()
{
  size_t *v0; // rax
  size_t *v1; // r14
  size_t v2; // rdi
  unsigned __int64 *v3; // rbx
  unsigned __int64 *v4; // rdx
  unsigned __int64 v5; // r8
  __int64 v6; // rsi
  __int64 PteAddress; // rax
  __int64 v8; // r10
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx

  v0 = (size_t *)_InterlockedCompareExchange64(&qword_140C69998, 1LL, 0LL);
  v1 = v0;
  if ( v0 )
  {
    v2 = *v0;
    v3 = v0 + 1;
    qsort(v0 + 1, *v0, 8uLL, MiRegistryVaSort);
    v5 = 0LL;
    v6 = 0LL;
    if ( v2 )
    {
      while ( 1 )
      {
        PteAddress = MiGetPteAddress(*v3, v4, v5 + 1);
        if ( v6 == v2 - 1 )
        {
          break;
        }
        v4 = v3 + 1;
        v3 = v4;
        if ( v8 + 4096 != *v4 )
        {
          goto LABEL_9;
        }
LABEL_5:
        if ( ++v6 >= v2 )
        {
          goto LABEL_6;
        }
      }
      ++v3;
LABEL_9:
      if ( v5 == 1 )
      {
        v9 = 1LL;
        v10 = PteAddress;
      }
      else
      {
        v9 = v5;
        v10 = PteAddress - 8 * v5 + 8;
      }
      MiDeleteBootRange(v10, v9, v5);
      v5 = 0LL;
      goto LABEL_5;
    }
LABEL_6:
    ExFreePoolWithTag(v1, 0);
    qword_140C69998 = 0LL;
  }
}
