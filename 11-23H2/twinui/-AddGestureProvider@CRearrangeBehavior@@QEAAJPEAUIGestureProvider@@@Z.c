/*
 * XREFs of ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x18010F4FC
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x180110530 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800FFE00 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CRearrangeBehavior::AddGestureProvider(
        CRearrangeBehavior *this,
        struct IGestureProvider *a2,
        void *a3)
{
  unsigned int v3; // ebx
  _QWORD *v4; // rdi
  unsigned __int64 v5; // rcx
  __int64 v7; // rax
  int v8; // edx
  _QWORD *v9; // r8

  v3 = 0;
  v4 = (_QWORD *)((char *)this + 72);
  v5 = *((_QWORD *)this + 10);
  v7 = 0LL;
  if ( v5 )
  {
    while ( *(struct IGestureProvider **)(*v4 + 8 * v7) != a2 )
    {
      if ( ++v7 >= v5 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v8 = 0;
    if ( v5 != v4[3]
      || (v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                 (__int64)v4,
                 v5 + 1,
                 a3),
          v8 >= 0) )
    {
      v9 = (_QWORD *)(*v4 + 8 * v4[1]++);
      if ( v9 )
        *v9 = a2;
    }
    return (unsigned int)v8;
  }
  return v3;
}
