/*
 * XREFs of ?EnsureGdiOutput@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@PEAE2PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??1ADAPTEROWNERTRACKER@@QEAA@XZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?DmmDisablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@I@Z
 *     ?DmmEnablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IEPEAVCOREDEVICEACCESS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?InvalidateCache@QDC_CACHE@@QEAAX_N@Z
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PushWorkerThreadOfExclusiveOwner@DXGADAPTER@@AEAAXPEAU_ETHREAD@@@Z
 *     ?RequestAsyncDisplaySwitchCallout@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetCopyProtectionWithLock@ADAPTER_DISPLAY@@QEAAJI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::EnsureGdiOutput(
        ADAPTER_DISPLAY *this,
        struct DXGDEVICE *a2,
        struct COREDEVICEACCESS *a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6)
{
  unsigned __int8 v9; // r12
  __int64 v10; // rcx
  PRKPROCESS *SessionDataForSpecifiedSession; // rbx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v13; // rbx
  __int64 v14; // rdx
  DXGADAPTER *v15; // rsi
  __int64 v16; // rax
  _ERESOURCE *CurrentThread; // r14
  DXGADAPTER *v18; // rbx
  unsigned int v19; // ebx
  __int64 v20; // rsi
  unsigned int i; // esi
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rax
  bool v25; // zf
  int v26; // eax
  struct DXGPROCESS *Current; // rax
  int v28; // eax
  struct DXGGLOBAL *Global; // rax
  __int64 v30; // r8
  __int64 v31; // rbx
  __int64 v32; // r8
  __int64 v33; // rbx
  int v34; // eax
  __int64 v35; // rbx
  _BYTE v37[8]; // [rsp+60h] [rbp-69h] BYREF
  DXGADAPTER *v38; // [rsp+68h] [rbp-61h]
  DXGADAPTER *v39; // [rsp+70h] [rbp-59h]
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-49h] BYREF
  char v41; // [rsp+B0h] [rbp-19h]
  __int128 v42; // [rsp+B8h] [rbp-11h] BYREF

  v42 = 0LL;
  v9 = 0;
  SessionDataForSpecifiedSession = (PRKPROCESS *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( !SessionDataForSpecifiedSession
    || (CurrentProcessSessionId = PsGetCurrentProcessSessionId(v10),
        (SessionDataForSpecifiedSession = (PRKPROCESS *)DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                                          (DXGSESSIONMGR *)SessionDataForSpecifiedSession,
                                                          CurrentProcessSessionId)) == 0LL) )
  {
    WdLogSingleEntry1(1LL, 2618LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSessionData != NULL", 2618LL, 0LL, 0LL, 0LL, 0LL);
  }
  v41 = 0;
  CPROCESSATTACHHELPER::Attach(&ApcState, SessionDataForSpecifiedSession[2331]);
  v13 = 0LL;
  if ( *((_DWORD *)this + 24) )
  {
    do
    {
      if ( ADAPTER_DISPLAY::IsPartOfDesktop(this, v13) )
      {
        v22 = *((_QWORD *)this + 16);
        v23 = (unsigned int)v13;
        v24 = 4000LL * (unsigned int)v13;
        if ( *(_QWORD *)(v24 + v22 + 728) )
        {
          v25 = *(_DWORD *)(v24 + v22 + 736) == 3;
        }
        else
        {
          Current = DXGPROCESS::GetCurrent(v22, v14);
          v25 = (*(unsigned int (__fastcall **)(_QWORD))(*((_QWORD *)Current + 11) + 304LL))(0LL) == 0;
        }
        *((_BYTE *)&v42 + v13) = v25;
        if ( v25 )
        {
          if ( !ADAPTER_DISPLAY::GetCddPrimaryAllocation(this, v13, 0)
            || !ADAPTER_DISPLAY::IsVidPnSourceVisible(this, v13) )
          {
            v9 = 1;
            v28 = DmmEnablePathsFromVidPnSource(a2, v13, 1, a3, a6);
            if ( v28 < 0 )
            {
              v30 = (unsigned int)v13;
              v31 = v28;
              WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), v30, v28);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to restore CDD mode on adapter 0x%I64x VidPn source 0x%I64x (Status = 0x%I64x).",
                *((_QWORD *)this + 2),
                v23,
                v31,
                0LL,
                0LL);
LABEL_40:
              ADAPTER_DISPLAY::RequestAsyncDisplaySwitchCallout((DXGADAPTER **)this, 0LL, a6);
              goto LABEL_25;
            }
            Global = DXGGLOBAL::GetGlobal();
            QDC_CACHE::InvalidateCache(*((QDC_CACHE **)Global + 187), 0);
          }
        }
        else
        {
          v9 = 1;
        }
      }
      v13 = (unsigned int)(v13 + 1);
    }
    while ( (unsigned int)v13 < *((_DWORD *)this + 24) );
    if ( !v9 )
    {
      goto LABEL_24;
    }
    v15 = (DXGADAPTER *)*((_QWORD *)this + 2);
    v16 = *((_QWORD *)a2 + 2);
    CurrentThread = (_ERESOURCE *)KeGetCurrentThread();
    v38 = v15;
    v18 = *(DXGADAPTER **)(v16 + 16);
    v39 = v18;
    if ( v15 )
    {
      DXGADAPTER::PushWorkerThreadOfExclusiveOwner((PERESOURCE *)v38, CurrentThread);
    }
    if ( v18 && v15 != v18 )
    {
      DXGADAPTER::PushWorkerThreadOfExclusiveOwner((PERESOURCE *)v39, CurrentThread);
    }
    if ( !(*(unsigned int (__fastcall **)(_QWORD, __int128 *, _QWORD, unsigned __int8 *))(*(_QWORD *)(*((_QWORD *)a2 + 5) + 88LL)
                                                                                        + 184LL))(
            *((_QWORD *)this + 2),
            &v42,
            *((unsigned int *)this + 24),
            a5) )
    {
      WdLogSingleEntry4(4LL, (__int64)a2, (unsigned __int8)v42, BYTE1(v42), *((unsigned int *)this + 24));
    }
    v19 = 0;
    if ( *((_DWORD *)this + 24) )
    {
      while ( 1 )
      {
        v20 = v19;
        if ( !*((_BYTE *)&v42 + v19) )
        {
          if ( ADAPTER_DISPLAY::GetCddPrimaryAllocation(this, v19, 1) )
          {
            v26 = DmmDisablePathsFromVidPnSource(a2, v19);
            if ( v26 < 0 )
            {
              break;
            }
          }
        }
        if ( ++v19 >= *((_DWORD *)this + 24) )
        {
          goto LABEL_18;
        }
      }
      v32 = v19;
      v33 = v26;
      WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), v32, v26);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to disable CDD mode on adapter 0x%I64x VidPn source 0x%I64x (Status = 0x%I64x).",
        *((_QWORD *)this + 2),
        v20,
        v33,
        0LL,
        0LL);
      ADAPTEROWNERTRACKER::~ADAPTEROWNERTRACKER((ADAPTEROWNERTRACKER *)v37);
      goto LABEL_40;
    }
LABEL_18:
    if ( v41 )
    {
      KeUnstackDetachProcess(&ApcState);
      v41 = 0;
    }
    for ( i = 0; i < *((_DWORD *)this + 24); ++i )
    {
      if ( *((_BYTE *)&v42 + i) )
      {
        v34 = ADAPTER_DISPLAY::SetCopyProtectionWithLock((DXGADAPTER **)this, i);
        if ( v34 < 0 )
        {
          v35 = v34;
          WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), i, v34);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed in restoring copy protection on adapter 0x%I64x VidPnSourceId 0x%I64x %08I64x (Status = 0x%I64x)",
            *((_QWORD *)this + 2),
            i,
            v35,
            0LL,
            0LL);
        }
      }
    }
    ADAPTEROWNERTRACKER::~ADAPTEROWNERTRACKER((ADAPTEROWNERTRACKER *)v37);
  }
LABEL_24:
  *a4 = v9;
LABEL_25:
  if ( v41 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
}
