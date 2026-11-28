/*
 * XREFs of ?_OnCancelAll@COperationStatusService@@AEAAXXZ @ 0x18037DAF0
 * Callers:
 *     ?_OnClose@COperationStatusService@@AEAAXXZ @ 0x18037DC78 (-_OnClose@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C11FC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1802F63B8 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x18036C750 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1803758F0 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall COperationStatusService::_OnCancelAll(COperationStatusService *this)
{
  __int64 v2; // rdi
  __int64 *v3; // r14
  __int64 v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-48h] BYREF
  DirectUI::Element *v7; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v9; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]

  v7 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v8 = 0;
  DirectUI::Element::StartDefer(v7, &v8);
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( (int)_CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (_QWORD *)this + 18,
              &v9) >= 0 )
  {
    v2 = v10;
    if ( v10 )
    {
      v3 = v9;
      do
      {
        ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v5, v3);
        v4 = v5;
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 208LL))(v5, v6) < 0 || v6[0] )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 136LL))(v4);
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 304LL))(v4);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v5);
        ++v3;
        --v2;
      }
      while ( v2 );
    }
  }
  if ( *((_DWORD *)this + 69) < 2u )
    *((_DWORD *)this + 69) = 2;
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)&v9);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v7);
}
