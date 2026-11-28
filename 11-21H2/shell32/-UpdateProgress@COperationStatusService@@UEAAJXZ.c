/*
 * XREFs of ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x18016AF30
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18037E948 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180380310 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x180383DA8 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z @ 0x18016B8CA (-_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x18036C750 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1803758F0 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?_MinProgressRatio@COperationStatusService@@AEAA?AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z @ 0x18037D520 (-_MinProgressRatio@COperationStatusService@@AEAA-AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z.c)
 *     ?_UpdateProgressStateAndCount@COperationStatusService@@AEAAXW4TBPFLAG@@QEAW42@QEAI2@Z @ 0x18038309C (-_UpdateProgressStateAndCount@COperationStatusService@@AEAAXW4TBPFLAG@@QEAW42@QEAI2@Z.c)
 *     ?_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z @ 0x180383CAC (-_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall COperationStatusService::UpdateProgress(HDSA *this)
{
  char v2; // r13
  HRESULT updated; // ebx
  enum TBPFLAG v4; // edi
  unsigned int v5; // esi
  unsigned int v6; // r14d
  unsigned __int64 v7; // r15
  _DWORD *ItemPtr; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r12
  IUnknown *v11; // r14
  unsigned __int64 v12; // rax
  enum TBPFLAG v13; // esi
  unsigned __int64 v14; // rcx
  bool v15; // zf
  char *v16; // rdx
  _OWORD *v17; // rax
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  HDSA *v20; // r12
  void *v21; // rbx
  __int64 *v22; // rdi
  __int64 v23; // rax
  __int64 (__fastcall *v24)(__int64 *, LPVOID *); // rbx
  int v25; // eax
  COperationStatusService *v26; // rcx
  unsigned __int64 v27; // r9
  HWND HWND; // rax
  unsigned int *v30; // [rsp+28h] [rbp-E0h]
  TBPFLAG v31; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v32; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v33[2]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v34; // [rsp+58h] [rbp-B0h]
  HDSA *v35; // [rsp+60h] [rbp-A8h]
  char v36; // [rsp+68h] [rbp-A0h] BYREF
  char v37; // [rsp+98h] [rbp-70h] BYREF
  char v38; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v39[8]; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v41[2]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v42; // [rsp+118h] [rbp+10h]
  __int128 v43; // [rsp+128h] [rbp+20h]
  int v44; // [rsp+138h] [rbp+30h] BYREF
  int v45; // [rsp+13Ch] [rbp+34h] BYREF
  void *ppvOut; // [rsp+140h] [rbp+38h] BYREF
  __int128 v47; // [rsp+148h] [rbp+40h] BYREF
  __int128 v48; // [rsp+158h] [rbp+50h] BYREF
  __int128 v49; // [rsp+168h] [rbp+60h]
  __int64 v50; // [rsp+178h] [rbp+70h] BYREF
  unsigned __int64 v51; // [rsp+180h] [rbp+78h]
  __int64 v52; // [rsp+188h] [rbp+80h]
  __int64 v53; // [rsp+190h] [rbp+88h]

  v35 = this;
  v2 = 0;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  updated = _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              this + 11,
              &v50);
  if ( updated >= 0 )
  {
    v4 = TBPF_NOPROGRESS;
    v31 = TBPF_NOPROGRESS;
    *(_OWORD *)v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v5 = 0;
    v32 = 0;
    v6 = 0;
    v33[0] = 0;
    v7 = 0LL;
    ItemPtr = DSA_GetItemPtr(this[19], 0);
    if ( ItemPtr )
      LODWORD(pv) = *ItemPtr;
    else
      LODWORD(pv) = -1;
    v9 = 0LL;
    v34 = 0LL;
    v10 = v51;
    if ( v51 )
    {
      while ( 1 )
      {
        if ( updated < 0 )
          goto LABEL_71;
        v39[0] = 0;
        v11 = *(IUnknown **)(v50 + 8 * v9);
        updated = ((__int64 (__fastcall *)(IUnknown *, int *))v11->lpVtbl[5].QueryInterface)(v11, &v44);
        if ( updated >= 0 )
        {
          updated = ((__int64 (__fastcall *)(IUnknown *, _BYTE *))v11->lpVtbl[8].Release)(v11, v39);
          if ( updated >= 0 )
          {
            if ( v39[0] )
              break;
          }
        }
LABEL_47:
        v9 = v34 + 1;
        v34 = v9;
        if ( v9 >= v10 )
        {
          if ( updated < 0 )
            goto LABEL_71;
          v5 = v32;
          v6 = v33[0];
          goto LABEL_50;
        }
      }
      if ( v2 )
      {
        v12 = v10;
        if ( v7 >= v10 )
          v12 = v7;
        v7 = v12;
      }
      else
      {
        v7 = v34;
        v2 = 1;
      }
      ppvOut = 0LL;
      updated = IUnknown_QueryService(
                  v11,
                  (const GUID *const)&SID_SOperationDataProvider,
                  &GUID_f2a2fd13_5792_4143_9f56_38f51e2906ff,
                  &ppvOut);
      if ( updated < 0 )
        goto LABEL_46;
      v47 = 0LL;
      v48 = 0LL;
      v49 = 0LL;
      if ( v44 != 2 )
      {
        if ( v44 <= 3 )
        {
LABEL_23:
          v13 = TBPF_INDETERMINATE;
          goto LABEL_27;
        }
        if ( v44 <= 5 )
        {
          v13 = TBPF_PAUSED;
          goto LABEL_27;
        }
        if ( v44 <= 8 )
          goto LABEL_24;
        if ( v44 != 9 )
        {
          if ( v44 != 10 )
          {
            if ( v44 != 11 )
              goto LABEL_23;
            goto LABEL_26;
          }
LABEL_24:
          v13 = TBPF_NORMAL;
          goto LABEL_27;
        }
      }
LABEL_26:
      v13 = TBPF_ERROR;
LABEL_27:
      v30 = (unsigned int *)&v48 + 2;
      updated = (*(__int64 (__fastcall **)(void *, __int128 *, char *, __int128 *))(*(_QWORD *)ppvOut + 48LL))(
                  ppvOut,
                  &v47,
                  (char *)&v47 + 8,
                  &v48);
      if ( updated >= 0 )
      {
        v14 = (unsigned int)(v13 - 1);
        if ( v13 == TBPF_INDETERMINATE )
        {
          if ( v4 != TBPF_NORMAL )
            goto LABEL_45;
          v16 = &v38;
          goto LABEL_44;
        }
        v14 = (unsigned int)(v13 - 2);
        if ( v13 == TBPF_NORMAL )
        {
          if ( v4 != TBPF_NORMAL )
          {
            v15 = v4 == TBPF_ERROR;
LABEL_33:
            if ( !v15 )
              goto LABEL_38;
            goto LABEL_45;
          }
          v16 = &v37;
LABEL_44:
          v17 = (_OWORD *)COperationStatusService::_MinProgressRatio(v14, v16, &v47, v41);
          v18 = v17[1];
          v19 = v17[2];
          *(_OWORD *)v41 = *v17;
          v42 = v18;
          v43 = v19;
          goto LABEL_45;
        }
        v14 = (unsigned int)(v13 - 4);
        if ( v13 != TBPF_ERROR )
        {
          if ( v4 != TBPF_PAUSED )
          {
            v15 = ((v4 - 2) & 0xFFFFFFFD) == 0;
            goto LABEL_33;
          }
          v16 = &v36;
          goto LABEL_44;
        }
        updated = ((__int64 (__fastcall *)(IUnknown *, int *))v11->lpVtbl[3].QueryInterface)(v11, &v45);
        if ( updated >= 0 )
        {
          if ( v45 == (_DWORD)pv )
          {
LABEL_38:
            *(_OWORD *)v41 = v47;
            v42 = v48;
            v43 = v49;
          }
LABEL_45:
          COperationStatusService::_UpdateProgressStateAndCount((COperationStatusService *)v14, v13, &v31, &v32, v33);
          v4 = v31;
        }
      }
LABEL_46:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
      goto LABEL_47;
    }
LABEL_50:
    v20 = v35;
    updated = COperationStatusService::_UpdateTaskbarProgress((COperationStatusService *)(v35 - 7), v4, v41[0], v41[1]);
    if ( updated >= 0 )
    {
      if ( v2 )
      {
        v21 = 0LL;
        pv = 0LL;
        if ( v7 >= v51 )
          goto LABEL_57;
        _mm_lfence();
        v15 = v4 == TBPF_ERROR;
        v22 = *(__int64 **)(v50 + 8 * v7);
        v23 = *v22;
        v24 = v15
            ? *(__int64 (__fastcall **)(__int64 *, LPVOID *))(v23 + 200)
            : *(__int64 (__fastcall **)(__int64 *, LPVOID *))(v23 + 192);
        CoTaskMemFree(0LL);
        v25 = v24(v22, &pv);
        v4 = v31;
        v5 = v32;
        v6 = v33[0];
        v21 = pv;
        if ( v25 >= 0 )
        {
LABEL_57:
          if ( v21 )
            goto LABEL_66;
        }
        if ( v6 )
        {
          switch ( v4 )
          {
            case TBPF_INDETERMINATE:
LABEL_63:
              v5 = v6;
              break;
            case TBPF_NORMAL:
              v5 += v6;
              break;
            case TBPF_PAUSED:
              v4 = TBPF_INDETERMINATE;
              goto LABEL_63;
          }
        }
        CoTaskMemFree(v21);
        updated = COperationStatusService::_GetWindowTitle(v26, v4, v5, v27, (unsigned __int64)v30, (LPWSTR *)&pv);
        if ( updated < 0 )
        {
LABEL_70:
          CoTaskMemFree(pv);
          goto LABEL_71;
        }
        v21 = pv;
LABEL_66:
        HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(v20 - 7));
        if ( SetWindowTextW(HWND, (LPCWSTR)v21) )
          updated = 0;
        else
          updated = ResultFromKnownLastError();
        goto LABEL_70;
      }
    }
  }
LABEL_71:
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(&v50);
  return (unsigned int)updated;
}
