/*
 * XREFs of VmpAllocateMemoryRanges
 * Callers:
 *     VmCreateMemoryRange
 *     VmPreallocateForRangeCreate
 *     VmpSplitMemoryRange
 * Callees:
 *     ExAllocatePool2
 *     memset
 *     VmpFreeMemoryRanges
 */

char *__fastcall VmpAllocateMemoryRanges(unsigned __int64 a1)
{
  __int64 v1; // rbx
  char *Pool2; // rax
  char *v4; // rdi
  char *v5; // r14
  unsigned __int64 v6; // rbp
  char *v7; // rax
  char *v8; // rsi
  char **v9; // rax

  v1 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'rVmV');
  v4 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x48uLL);
    *((_QWORD *)v4 + 2) = -1LL;
    v5 = v4 + 40;
    *((_QWORD *)v4 + 6) = v4 + 40;
    v6 = 0LL;
    *((_QWORD *)v4 + 5) = v4 + 40;
    if ( a1 )
    {
      while ( 1 )
      {
        v7 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'rGmV');
        v8 = v7;
        if ( !v7 )
        {
          break;
        }
        memset(v7, 0, 0x48uLL);
        *((_QWORD *)v8 + 5) = -1LL;
        *((_QWORD *)v8 + 2) = v4;
        v9 = (char **)*((_QWORD *)v4 + 6);
        if ( *v9 != v5 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v8 = v5;
        ++v6;
        *((_QWORD *)v8 + 1) = v9;
        *v9 = v8;
        *((_QWORD *)v4 + 6) = v8;
        if ( v6 >= a1 )
        {
          return v4;
        }
      }
      VmpFreeMemoryRanges(v4);
    }
    else
    {
      return v4;
    }
  }
  return (char *)v1;
}
