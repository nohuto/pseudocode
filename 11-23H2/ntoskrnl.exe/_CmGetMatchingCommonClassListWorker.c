/*
 * XREFs of _CmGetMatchingCommonClassListWorker
 * Callers:
 *     _CmGetMatchingCommonClassList
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegEnumKeyWithCallback
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmGetMatchingCommonClassListWorker(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        unsigned int a6,
        _DWORD *a7)
{
  int v10; // edx
  int CachedContextBaseKey; // ebx
  _QWORD *Pool2; // rax
  __int64 v13; // rdi
  void *v14; // r13
  __int64 v15; // rax
  void *v17[7]; // [rsp+20h] [rbp-38h] BYREF

  v17[0] = 0LL;
  *a7 = 0;
  if ( a6 )
  {
    *a5 = 0;
  }
  if ( a2 == 2 )
  {
    v10 = 7;
  }
  else
  {
    if ( a2 != 4 )
    {
      return (unsigned int)-1073741811;
    }
    v10 = 8;
  }
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(a1, v10, v17);
  if ( CachedContextBaseKey >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'RPNP');
    v13 = (__int64)Pool2;
    if ( Pool2 )
    {
      Pool2[1] = 0LL;
      *((_DWORD *)Pool2 + 11) = 0;
      Pool2[3] = a4;
      v14 = v17[0];
      *(_DWORD *)Pool2 = a2;
      Pool2[2] = a3;
      Pool2[4] = a5;
      *((_DWORD *)Pool2 + 10) = a6;
      CachedContextBaseKey = PnpCtxRegEnumKeyWithCallback(a1, v14, (__int64)&CmClassSubkeyCallback, (__int64)Pool2);
      if ( CachedContextBaseKey >= 0 )
      {
        if ( a2 != 4
          || !*(_BYTE *)(a1 + 4)
          || (*(_QWORD *)(v13 + 8) = v14,
              CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(a1, 9, v17),
              CachedContextBaseKey >= 0)
          && (v17[0] == *(void **)(v13 + 8)
           || (CachedContextBaseKey = PnpCtxRegEnumKeyWithCallback(a1, v17[0], (__int64)&CmClassSubkeyCallback, v13),
               CachedContextBaseKey >= 0)) )
        {
          v15 = *(unsigned int *)(v13 + 44);
          *a7 = v15;
          if ( (_DWORD)v15 )
          {
            *a7 = v15 + 1;
            if ( a5 && a6 >= (int)v15 + 1 )
            {
              a5[v15] = 0;
            }
            else
            {
              CachedContextBaseKey = -1073741789;
            }
          }
        }
      }
      ExFreePoolWithTag((PVOID)v13, 0);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)CachedContextBaseKey;
}
