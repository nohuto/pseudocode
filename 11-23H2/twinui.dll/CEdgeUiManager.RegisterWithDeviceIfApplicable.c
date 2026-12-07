/*
 * XREFs of ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z
 *     ?_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z
 */

__int64 __fastcall CEdgeUiManager::RegisterWithDeviceIfApplicable(CEdgeUiManager *this, void *a2)
{
  CEdgeUiManager *v2; // rdi
  void *v5; // rdx
  CEdgeUiManager *v6; // rcx
  int v7; // ebx
  __int64 v8; // r8
  int *v9; // r9
  CEdgeUiManager *v10; // rcx
  void *v11; // r8
  __int64 v12; // rdx
  _QWORD *v13; // rdx

  v2 = (CEdgeUiManager *)((char *)this - 152);
  if ( CEdgeUiManager::_IsDeviceRegisteredForEdgeInput((CEdgeUiManager *)((char *)this - 152), a2) )
  {
    return 0;
  }
  else
  {
    v7 = -2147023728;
    if ( CEdgeUiManager::_IsDeviceSupported(v6, v5) )
    {
      v7 = CEdgeUiManager::_RegisterForEdgeGestureWithDevice(v2, a2, v8, v9);
      if ( v7 >= 0 )
      {
        v7 = 0;
        v12 = *((_QWORD *)this + 23);
        if ( v12 != *((_QWORD *)this + 25)
          || (v7 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                     (__int64)this + 176,
                     v12 + 1,
                     v11),
              v7 >= 0) )
        {
          v13 = (_QWORD *)(*((_QWORD *)this + 22) + 8 * (*((_QWORD *)this + 23))++);
          if ( v13 )
          {
            *v13 = a2;
          }
        }
        if ( v7 < 0 )
        {
          CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(v10, a2);
        }
      }
    }
  }
  return (unsigned int)v7;
}
