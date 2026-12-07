/*
 * XREFs of ?AllocateElements@?$NonPagedPoolZeroedArray@K$07$0DAGBGJFG@@@QEAAPEAKI@Z
 * Callers:
 *     VidSchInitializeAdapter
 * Callees:
 *     memset
 */

PVOID __fastcall NonPagedPoolZeroedArray<unsigned long,8,811690326>::AllocateElements(PVOID *a1, unsigned int a2)
{
  PVOID result; // rax
  void *v5; // rcx

  if ( a2 <= 8 )
  {
    v5 = a1 + 1;
    *a1 = v5;
    if ( a2 )
    {
      memset(v5, 0, 4LL * a2);
    }
    goto LABEL_4;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / a2 >= 4 )
  {
    *a1 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * a2, '0aiV');
LABEL_4:
    result = *a1;
    *((_DWORD *)a1 + 10) = a2;
    return result;
  }
  return 0LL;
}
