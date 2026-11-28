/*
 * XREFs of ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801FD410
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x1800E5386 (-_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x1801FDEF0 (-_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x1801FE2C0 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x1801FE864 (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::RegisterWithDeviceIfApplicable(CEdgeUiManager *this, void *a2)
{
  CEdgeUiManager *v2; // rdi
  void *v5; // rdx
  CEdgeUiManager *v6; // rcx
  int v7; // ebx
  CEdgeUiManager *v8; // rcx
  void *v9; // r8
  __int64 v10; // rdx
  _QWORD *v11; // rdx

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
      v7 = CEdgeUiManager::_RegisterForEdgeGestureWithDevice(v2, a2);
      if ( v7 >= 0 )
      {
        v7 = 0;
        v10 = *((_QWORD *)this + 23);
        if ( v10 != *((_QWORD *)this + 25)
          || (v7 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                     (__int64)this + 176,
                     v10 + 1,
                     v9),
              v7 >= 0) )
        {
          v11 = (_QWORD *)(*((_QWORD *)this + 22) + 8 * (*((_QWORD *)this + 23))++);
          if ( v11 )
            *v11 = a2;
        }
        if ( v7 < 0 )
          CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(v8, a2);
      }
    }
  }
  return (unsigned int)v7;
}
