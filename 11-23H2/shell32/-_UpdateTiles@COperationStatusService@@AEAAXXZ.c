/*
 * XREFs of ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1801BD886
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1801BB560 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x1801B786A (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1801B8E90 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x1801B92C0 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x1801BC732 (-_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z.c)
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ @ 0x180401140 (-_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusService::_UpdateTiles(COperationStatusService *this)
{
  int v2; // ebx
  char v3; // al
  unsigned __int64 v4; // rdi
  int v5; // esi
  __int64 v6; // r15
  COperationStatusServiceTimer *v7; // rcx
  char v8; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v9[7]; // [rsp+21h] [rbp-2Fh] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-20h]
  __int64 v12; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]

  v2 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( (int)_CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (_QWORD *)this + 18,
              &v10) >= 0 )
  {
    v9[0] = 0;
    v3 = 0;
    v8 = 0;
    v4 = 0LL;
    v5 = 1;
    if ( v11 )
    {
      v6 = v10;
      do
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 8 * v4) + 112LL))(*(_QWORD *)(v6 + 8 * v4));
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 8 * v4) + 248LL))(*(_QWORD *)(v6 + 8 * v4));
        if ( !v9[0] )
          (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v6 + 8 * v4) + 256LL))(*(_QWORD *)(v6 + 8 * v4), v9);
        v3 = v8;
        if ( !v8 )
        {
          (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v6 + 8 * v4) + 128LL))(*(_QWORD *)(v6 + 8 * v4), &v8);
          v3 = v8;
        }
        ++v4;
      }
      while ( v4 < v11 );
    }
    v7 = (COperationStatusServiceTimer *)*((_QWORD *)this + 31);
    if ( v3 )
    {
      if ( v9[0] )
      {
        *((_BYTE *)v7 + 14) = 1;
      }
      else
      {
        *((_BYTE *)v7 + 14) = 0;
        LOBYTE(v2) = *((_BYTE *)v7 + 13) != 0;
        v5 = v2;
      }
      COperationStatusServiceTimer::_SetTimerIfNeeded((__int64)v7, v5);
    }
    else
    {
      COperationStatusServiceTimer::_KillTimerIfNeeded(v7);
    }
  }
  COperationStatusService::UpdateProgress((HDSA *)this + 7);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)&v10);
}
