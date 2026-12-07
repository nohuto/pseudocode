/*
 * XREFs of _CmGetMatchingDevicePanelListWorker
 * Callers:
 *     _CmGetMatchingDevicePanelList
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegEnumKeyWithCallback
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmGetMatchingDevicePanelListWorker(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        unsigned int a5,
        _DWORD *a6,
        unsigned int a7)
{
  int CachedContextBaseKey; // ebx
  unsigned int *Pool2; // rax
  unsigned int *v13; // rdi
  void *v14; // rdx
  __int64 v15; // rax
  void *v17; // [rsp+20h] [rbp-38h] BYREF

  v17 = 0LL;
  *a6 = 0;
  if ( a5 )
  {
    *a4 = 0;
  }
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(a1, 11, &v17);
  if ( CachedContextBaseKey >= 0 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 0xA0uLL, 'RPNP');
    v13 = Pool2;
    if ( Pool2 )
    {
      v14 = v17;
      *((_QWORD *)Pool2 + 16) = a3;
      *Pool2 = 1;
      Pool2[37] = 0;
      *((_QWORD *)Pool2 + 15) = a2;
      *((_QWORD *)Pool2 + 17) = a4;
      Pool2[36] = a5;
      Pool2[38] = a7;
      CachedContextBaseKey = PnpCtxRegEnumKeyWithCallback(
                               a1,
                               v14,
                               (__int64)&CmDevicePanelEnumSubkeyCallback,
                               (__int64)Pool2);
      if ( CachedContextBaseKey >= 0 )
      {
        v15 = v13[37];
        *a6 = v15;
        if ( (_DWORD)v15 )
        {
          *a6 = v15 + 1;
          if ( a4 && a5 >= (int)v15 + 1 )
          {
            a4[v15] = 0;
          }
          else
          {
            CachedContextBaseKey = -1073741789;
          }
        }
      }
      ExFreePoolWithTag(v13, 0);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)CachedContextBaseKey;
}
