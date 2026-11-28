/*
 * XREFs of ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x180376D88
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_eb73e6eef2d65f464d4ec17450dc76de___::DoInvoke @ 0x18016AC50 (DirectUI--SimpleTimer--InvokeHelper__lambda_eb73e6eef2d65f464d4ec17450dc76de___--DoInvoke.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C11FC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x18016BB32 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18024662C (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x18036C750 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18036C930 (--$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z.c)
 *     ??0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z @ 0x18036D62C (--0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z.c)
 *     ?Release@COperationStatusService@@UEAAKXZ @ 0x180375880 (-Release@COperationStatusService@@UEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1803758F0 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1803763DC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ @ 0x1803767DC (-UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ.c)
 *     ?_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ @ 0x1803799AC (-_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180380848 (-_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall COperationStatusService::_AnimateTiles(COperationStatusService *this)
{
  char v2; // si
  char v3; // r14
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // r12
  struct DirectUI::ScrollViewer *v7; // rax
  ULONGLONG TickCount64; // rax
  __int64 v9; // rcx
  ULONGLONG v10; // r15
  __int64 v11; // r8
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  unsigned __int64 v14; // rbx
  __int64 v15; // r12
  DirectUI::SimpleTimer *v16; // rcx
  DirectUI::BaseScrollViewer *v17; // [rsp+20h] [rbp-50h] BYREF
  __int64 v18; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-40h]
  __int64 v20; // [rsp+38h] [rbp-38h]
  __int64 v21; // [rsp+40h] [rbp-30h]
  DirectUI::Element *v22; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-20h] BYREF
  DirectUI::Element *v24; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v25; // [rsp+60h] [rbp-10h] BYREF

  v2 = 1;
  _InterlockedAdd((volatile signed __int32 *)this + 34, 1u);
  v3 = 0;
  *((_BYTE *)this + 312) = 0;
  v4 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v5 = StrToID(L"eltScroll");
  Descendent = DirectUI::Element::FindDescendent(v4, v5);
  v7 = (struct DirectUI::ScrollViewer *)element_cast<DirectUI::ScrollViewer>((__int64)Descendent);
  CScrollBarFlickerRemover::CScrollBarFlickerRemover((CScrollBarFlickerRemover *)&v17, v7);
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( (int)_CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (_QWORD *)this + 18,
              &v18) < 0 )
    goto LABEL_14;
  TickCount64 = GetTickCount64();
  v10 = TickCount64;
  if ( !*((_QWORD *)this + 40) || (v11 = (unsigned int)(TickCount64 - *((_DWORD *)this + 80)), (unsigned int)v11 > 8) )
  {
    v12 = (DirectUI::Element *)*((_QWORD *)this + 29);
    v13 = StrToID(L"eltFooterArea");
    v24 = DirectUI::Element::FindDescendent(v12, v13);
    v25 = 0;
    DirectUI::Element::StartDefer(v24, &v25);
    v22 = Descendent;
    v23 = 0;
    DirectUI::Element::StartDefer(Descendent, &v23);
    v14 = 0LL;
    if ( v19 )
    {
      v15 = v18;
      do
      {
        if ( (*(int (__fastcall **)(_QWORD, ULONGLONG))(**(_QWORD **)(v15 + 8 * v14) + 264LL))(
               *(_QWORD *)(v15 + 8 * v14),
               v10) >= 0 )
          v3 = 1;
        ++v14;
      }
      while ( v14 < v19 );
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v22);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v24);
    if ( v3 )
    {
      COperationStatusService::_EnsureConsistentDisplayMode(this);
      *((_BYTE *)this + 312) = 1;
      COperationStatusService::_OnTileSizeChange(this);
LABEL_15:
      v2 = 0;
      goto LABEL_16;
    }
LABEL_14:
    *((_BYTE *)this + 312) = 1;
    goto LABEL_15;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(v9, &OperationManager_TileAnimation_Frame_Skipped_Info, v11);
  *((_BYTE *)this + 312) = 1;
LABEL_16:
  CScrollBarFlickerRemover::UpdateScrollBar(&v17);
  if ( !v2 )
  {
    if ( v3 )
    {
      *((_QWORD *)this + 40) = GetTickCount64();
      COperationStatusService::_ScrollWindowToTile(this, *((struct IOperationStatusTilePriv **)this + 42));
    }
    else
    {
      *((_QWORD *)this + 40) = 0LL;
      COperationStatusService::_ScrollWindowToTile(this, *((struct IOperationStatusTilePriv **)this + 42));
      *((_QWORD *)this + 42) = 0LL;
      v16 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 41);
      if ( v16 )
        DirectUI::SimpleTimer::Stop(v16);
    }
  }
  COperationStatusService::Release((COperationStatusService *)((char *)this + 48));
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)&v18);
  CScrollBarFlickerRemover::UpdateScrollBar(&v17);
}
