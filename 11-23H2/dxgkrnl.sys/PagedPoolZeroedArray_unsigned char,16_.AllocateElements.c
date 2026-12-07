/*
 * XREFs of ?AllocateElements@?$PagedPoolZeroedArray@E$0BA@@@QEAAPEAEI@Z
 * Callers:
 *     ?DxgkCreateDoorbellInternal@@YAJPEAU_D3DKMT_CREATE_DOORBELL@@_N@Z
 *     DxgkCreateHwQueueInternal
 *     NtDxgkOutputDuplPresentToHwQueue
 * Callees:
 *     memset
 */

PVOID __fastcall PagedPoolZeroedArray<unsigned char,16>::AllocateElements(PVOID *a1, unsigned int a2)
{
  PVOID result; // rax
  void *v5; // rcx

  if ( a2 <= 0x10 )
  {
    v5 = a1 + 1;
    *a1 = v5;
    if ( a2 )
    {
      memset(v5, 0, a2);
    }
  }
  else
  {
    if ( !(0xFFFFFFFFFFFFFFFFuLL / a2) )
    {
      return 0LL;
    }
    *a1 = ExAllocatePool2(POOL_FLAG_PAGED, a2, 'KgxD');
  }
  result = *a1;
  *((_DWORD *)a1 + 6) = a2;
  return result;
}
