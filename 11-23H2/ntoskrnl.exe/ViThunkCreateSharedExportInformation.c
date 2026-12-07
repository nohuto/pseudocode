/*
 * XREFs of ViThunkCreateSharedExportInformation
 * Callers:
 *     VfThunkAddTargetNotify
 * Callees:
 *     ExAllocatePool2
 *     memset
 *     RtlNumberOfClearBits
 *     ViThunkFreeSharedThunksArray
 *     ViThunkSnapSharedExports
 */

__int64 __fastcall ViThunkCreateSharedExportInformation(
        char *BaseOfImage,
        __int64 a2,
        __int64 a3,
        RTL_BITMAP *a4,
        void **a5)
{
  unsigned int v8; // ebx
  ULONG v9; // eax
  __int64 v10; // rbp
  PVOID Pool2; // rax
  __int64 v12; // r8

  v8 = 1;
  v9 = RtlNumberOfClearBits(a4);
  v10 = v9;
  if ( v9 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * v9, 'TIfV');
    *a5 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, 24 * v10);
      if ( !(unsigned int)ViThunkSnapSharedExports(BaseOfImage, a2, v12, a4, v10, (__int64)*a5) )
      {
        ViThunkFreeSharedThunksArray(a5);
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    *a5 = 0LL;
  }
  return v8;
}
