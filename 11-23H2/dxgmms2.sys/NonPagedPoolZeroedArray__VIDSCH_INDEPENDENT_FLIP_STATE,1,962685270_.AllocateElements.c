/*
 * XREFs of ?AllocateElements@?$NonPagedPoolZeroedArray@U_VIDSCH_INDEPENDENT_FLIP_STATE@@$00$0DJGBGJFG@@@QEAAPEAU_VIDSCH_INDEPENDENT_FLIP_STATE@@I@Z
 * Callers:
 *     VidSchInitializeAdapter
 * Callees:
 *     memset
 */

PVOID __fastcall NonPagedPoolZeroedArray<_VIDSCH_INDEPENDENT_FLIP_STATE,1,962685270>::AllocateElements(
        PVOID *a1,
        unsigned int a2)
{
  PVOID result; // rax
  void *v5; // rcx

  if ( a2 <= 1 )
  {
    v5 = a1 + 1;
    *a1 = v5;
    if ( a2 )
    {
      memset(v5, 0, 160LL * a2);
    }
    goto LABEL_4;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / a2 >= 0xA0 )
  {
    *a1 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 160LL * a2, '9aiV');
LABEL_4:
    result = *a1;
    *((_DWORD *)a1 + 42) = a2;
    return result;
  }
  return 0LL;
}
