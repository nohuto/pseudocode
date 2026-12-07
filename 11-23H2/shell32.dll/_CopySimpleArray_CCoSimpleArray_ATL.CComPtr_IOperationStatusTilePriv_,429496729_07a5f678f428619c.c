/*
 * XREFs of ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z
 * Callers:
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ
 *     ?_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ
 *     ?_EnsureTilesAreShown@COperationStatusService@@AEAAXXZ
 *     ?_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z
 *     ?_OnAnimationTerminatedFocusReceived@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_OnCancelAll@COperationStatusService@@AEAAXXZ
 *     ?_OnSuspend@COperationStatusService@@AEAAXXZ
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ
 *     ?OnClosingTile@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@PEA_N@Z
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 */

__int64 __fastcall _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v5; // rsi
  int v6; // ebx
  __int64 v7; // rcx
  __int64 *v8; // r15
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 *v12; // rcx

  v2 = a1[1];
  v5 = 0LL;
  v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (__int64)a2,
         v2);
  while ( v6 >= 0 )
  {
    if ( v5 >= v2 )
    {
      break;
    }
    v6 = 0;
    v7 = a2[1];
    v8 = (__int64 *)(*a1 + 8 * v5);
    if ( v7 == a2[3] )
    {
      v9 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (__int64)a2,
             v7 + 1);
      v7 = a2[1];
      v6 = v9;
      if ( v9 < 0 )
      {
        continue;
      }
    }
    v10 = v7 + 1;
    v11 = *a2 - 8LL;
    a2[1] = v10;
    v12 = (__int64 *)(v11 + 8 * v10);
    if ( v12 )
    {
      ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v12, v8);
    }
    ++v5;
  }
  return (unsigned int)v6;
}
