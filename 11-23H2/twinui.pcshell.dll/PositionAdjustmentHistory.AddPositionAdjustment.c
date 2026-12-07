/*
 * XREFs of ?AddPositionAdjustment@PositionAdjustmentHistory@@UEAA?AW4PositionAdjustmentAction@@PEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VLayoutItem@GridLayoutFactory@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardCompareHelper@VLayoutItem@GridLayoutFactory@@@@V?$CSimpleArrayStandardMergeHelper@VLayoutItem@GridLayoutFactory@@@@@@QEAAJ_K0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetEntryCountForView@PositionAdjustmentHistory@@AEAAIPEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a506e902e7170e918a173785fdf388b8___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PositionAdjustmentHistory::AddPositionAdjustment(__int64 a1, struct IUnknown *a2)
{
  void *v4; // r8
  ULONGLONG TickCount64; // r12
  unsigned int v6; // edi
  int v7; // ebp
  volatile int *v8; // rdx
  __int64 v9; // rsi
  __int64 *v10; // rsi
  Microsoft::WRL::Details *v11; // rcx
  unsigned int EntryCountForView; // eax
  __int64 v14[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  volatile int *v16; // [rsp+60h] [rbp+8h] BYREF
  volatile int *v17; // [rsp+68h] [rbp+10h] BYREF

  v14[0] = (__int64)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v14);
  TickCount64 = GetTickCount64();
  v14[1] = TickCount64;
  v6 = 0;
  v7 = 0;
  v8 = *(volatile int **)(a1 + 32);
  if ( v8 != *(volatile int **)(a1 + 48)
    || (v7 = CTSimpleArray<GridLayoutFactory::LayoutItem,4294967294,CTPolicyCoTaskMem<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardCompareHelper<GridLayoutFactory::LayoutItem>,CSimpleArrayStandardMergeHelper<GridLayoutFactory::LayoutItem>>::_EnsureCapacity(
               a1 + 24,
               (unsigned __int64)v8 + 1,
               v4),
        v7 >= 0) )
  {
    v9 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = v9 + 1;
    v10 = (__int64 *)(*(_QWORD *)(a1 + 24) + 16 * v9);
    if ( v10 )
    {
      *v10 = (__int64)a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v10);
      v10[1] = TickCount64;
    }
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      43LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\positionadjustmenthistory.cpp",
      (const char *)(unsigned int)v7);
  }
  v17 = (volatile int *)a1;
  v11 = (Microsoft::WRL::Details *)(a1 + 20);
  if ( a1 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v11, v8);
  }
  v16 = (volatile int *)a1;
  if ( a1 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v11, v8);
  }
  Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a506e902e7170e918a173785fdf388b8___(
    (__int64)v11,
    *(_DWORD *)(a1 + 56),
    (__int64)v4,
    &v16);
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease(&v16);
  EntryCountForView = PositionAdjustmentHistory::GetEntryCountForView((PositionAdjustmentHistory *)a1, a2);
  if ( EntryCountForView >= 3 )
  {
    v6 = 2 - (EntryCountForView < 4);
  }
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v14);
  return v6;
}
