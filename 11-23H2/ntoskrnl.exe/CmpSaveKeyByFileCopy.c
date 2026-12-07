/*
 * XREFs of CmpSaveKeyByFileCopy
 * Callers:
 *     CmSaveKey
 * Callees:
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpFileFlush
 *     CmpFileRead
 *     CmpFileWrite
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmpSaveKeyByFileCopy(__int64 a1, __int64 a2)
{
  _DWORD *Pool2; // rsi
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // r15d
  unsigned int i; // ebx
  ULONG v10; // r14d
  int v11; // eax
  NTSTATUS v12; // eax
  int v13; // eax
  int v14; // eax
  _DWORD v16[2]; // [rsp+30h] [rbp-20h] BYREF
  _DWORD *v17; // [rsp+38h] [rbp-18h]
  int v18; // [rsp+40h] [rbp-10h]

  v16[1] = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, 0x10000uLL, '  MC');
  if ( Pool2 )
  {
    CmpBecomeActiveFlusherAndReconciler(a1);
    v6 = a1;
    if ( (*(_DWORD *)(a1 + 4224) & 2) != 0 )
    {
      v5 = -1073741670;
LABEL_21:
      *(_QWORD *)(v6 + 1560) = 0LL;
      CmpFinishBeingActiveFlusherAndReconciler(a1);
      ExFreePoolWithTag(Pool2, 0);
      return v5;
    }
    *(_QWORD *)(a1 + 1560) = a2;
    v7 = CmpFileRead(a1, 0, 0, (char *)Pool2, 0x1000u);
    v6 = a1;
    if ( v7 < 0 )
    {
      goto LABEL_6;
    }
    v8 = Pool2[10];
    v16[0] = 0;
    ++Pool2[1];
    v17 = Pool2;
    v18 = 4096;
    if ( (int)CmpFileWrite(a1, 2LL, (__int64)v16, 1u, 0) < 0 )
    {
      goto LABEL_8;
    }
    for ( i = 0; i < v8; i += v10 )
    {
      v10 = v8 - i;
      if ( v8 - i > 0x10000 )
      {
        v10 = 0x10000;
      }
      v11 = CmpFileRead(a1, 0, i + 4096, (char *)Pool2, v10);
      v6 = a1;
      if ( v11 < 0 )
      {
        goto LABEL_6;
      }
      v16[0] = i + 4096;
      v17 = Pool2;
      v18 = v10;
      if ( (int)CmpFileWrite(a1, 2LL, (__int64)v16, 1u, 0) < 0 )
      {
        goto LABEL_8;
      }
    }
    v12 = CmpFileFlush(a1, 2u);
    v6 = a1;
    if ( v12 < 0 )
    {
      goto LABEL_6;
    }
    v13 = CmpFileRead(a1, 0, 0, (char *)Pool2, 0x1000u);
    v6 = a1;
    if ( v13 < 0
      || (++Pool2[1],
          ++Pool2[2],
          v16[0] = 0,
          v17 = Pool2,
          v18 = 4096,
          v14 = CmpFileWrite(a1, 2LL, (__int64)v16, 1u, 0),
          v6 = a1,
          v14 < 0) )
    {
LABEL_6:
      v5 = -1073741491;
      goto LABEL_21;
    }
    if ( CmpFileFlush(a1, 2u) < 0 )
    {
LABEL_8:
      v5 = -1073741491;
    }
    else
    {
      v5 = 0;
    }
    v6 = a1;
    goto LABEL_21;
  }
  return (unsigned int)-1073741670;
}
