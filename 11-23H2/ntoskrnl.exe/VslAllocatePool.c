/*
 * XREFs of VslAllocatePool
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     VslpLockPagesForTransfer
 */

__int64 __fastcall VslAllocatePool(SIZE_T NumberOfBytes, ULONG Tag, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  unsigned int v7; // ebx
  struct _MDL *Pool2; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  int v12; // ebx

  v7 = NumberOfBytes;
  if ( NumberOfBytes > 0x1FA000 )
  {
    return 3221225659LL;
  }
  Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, Tag);
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'TsmV');
  v11 = v10;
  if ( !v10 )
  {
    v12 = -1073741670;
LABEL_9:
    ExFreePoolWithTag(Pool2, 0);
    return (unsigned int)v12;
  }
  v12 = VslpLockPagesForTransfer((__int64)v10, Pool2, v7, 1, 0);
  if ( v12 < 0 )
  {
    ExFreePoolWithTag(v11, 0);
    goto LABEL_9;
  }
  *a3 = v11[7];
  *a4 = *v11;
  *a5 = v11;
  return 0LL;
}
