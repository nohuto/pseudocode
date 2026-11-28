/*
 * XREFs of ?_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x180400E4C
 * Callers:
 *     ?_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803FF480 (-_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x1801B786A (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1801B8E90 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall COperationStatusService::_IsOkToCloseMainWindow(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  bool v3; // si
  char v4; // di
  unsigned __int64 v5; // rbx
  __int64 v6; // r14
  _BYTE v8[4]; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+24h] [rbp-3Ch] BYREF
  int v10; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h]

  v3 = 0;
  v9 = 0;
  if ( a2 )
    v3 = (*(int (__fastcall **)(struct IOperationStatusTilePriv *, int *))(*(_QWORD *)a2 + 72LL))(a2, &v9) >= 0;
  v4 = 1;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( (int)_CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (_QWORD *)this + 18,
              &v11) >= 0 )
  {
    v5 = 0LL;
    v6 = v11;
    while ( 1 )
    {
      while ( 1 )
      {
        v4 = 1;
        if ( v5 >= v12 )
          goto LABEL_14;
        if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v6 + 8 * v5) + 72LL))(*(_QWORD *)(v6 + 8 * v5), &v10) >= 0 )
          break;
LABEL_12:
        ++v5;
      }
      if ( !v3 || v10 != v9 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v6 + 8 * v5) + 312LL))(*(_QWORD *)(v6 + 8 * v5), v8) >= 0
          && !v8[0] )
        {
          v4 = 0;
          break;
        }
        goto LABEL_12;
      }
      ++v5;
    }
  }
LABEL_14:
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)&v11);
  return v4;
}
