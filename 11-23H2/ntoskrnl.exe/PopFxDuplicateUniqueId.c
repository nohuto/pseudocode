/*
 * XREFs of PopFxDuplicateUniqueId
 * Callers:
 *     PopFxCreateDeviceCommon
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall PopFxDuplicateUniqueId(const void **a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned __int16 v5; // si
  PVOID Pool2; // rax
  unsigned int v7; // ebx
  PVOID v8; // rbp

  v2 = *(unsigned __int16 *)a1;
  if ( *((unsigned __int16 *)a1 + 1) < (unsigned __int64)(v2 + 2) )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v5 = v2 + 2;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'MXFP');
    v7 = 0;
    v8 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, a1[1], v5);
      *(_WORD *)a2 = *(_WORD *)a1;
      *(_QWORD *)(a2 + 8) = v8;
      *(_WORD *)(a2 + 2) = v5;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v7;
}
