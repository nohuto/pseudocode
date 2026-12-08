/*
 * XREFs of _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1?$auto_rc@$$CBVDMMVIDEOPRESENTTARGETSET@@@@QEAA@XZ
 *     ??1?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@XZ
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_ProcessVidPn@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDMMVIDPN@@_N@Z
 *     ?_ProcessVidPnPath@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDXGADAPTER@@PEAVDMMVIDPNPRESENTPATH@@_N2@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __security_check_cookie
 *     DxgkIsMSBDDFallbackEnabled
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall BtlPreAcquireSharedAccess__CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_(
        struct DXGADAPTER *a1,
        CCD_BTL_ACTIVE_PATHS_COLLECTOR *this)
{
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rsi
  VIDPN_MGR *v8; // rsi
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  _LIST_ENTRY *Flink; // rbx
  int ClientVidPn; // eax
  __int64 v12; // rax
  unsigned int v13; // ecx
  __int64 v14; // rbx
  __int64 v15; // r13
  __int64 v16; // r13
  _LIST_ENTRY *Blink; // rdi
  int v18; // eax
  struct DMMVIDPNPRESENTPATH *Path; // rax
  __int64 v20; // r9
  __int64 v21; // rax
  _QWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r15
  __int64 v26; // rdx
  __int64 v27; // r15
  __int64 v28; // rcx
  __int64 v29; // r15
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // r15
  __int64 v37; // [rsp+20h] [rbp-E0h]
  unsigned int v38; // [rsp+50h] [rbp-B0h]
  _LIST_ENTRY v39; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v40; // [rsp+68h] [rbp-98h]
  _LIST_ENTRY v41; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42; // [rsp+80h] [rbp-80h] BYREF
  DMMVIDPNTOPOLOGY *v43; // [rsp+88h] [rbp-78h]
  _BYTE v44[8]; // [rsp+90h] [rbp-70h] BYREF
  struct DXGADAPTER *v45; // [rsp+98h] [rbp-68h]
  char v46; // [rsp+A0h] [rbp-60h]
  _BYTE v47[24]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v48[144]; // [rsp+C0h] [rbp-40h] BYREF

  v45 = a1;
  v46 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v44);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v44);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v48, a1, 0LL);
  v4 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v48, 0LL);
  LODWORD(v6) = v4;
  if ( v4 < 0 )
  {
    if ( v4 != -1073741130 )
    {
      goto LABEL_32;
    }
    v23 = (_QWORD *)WdLogNewEntry5_WdTrace(v5);
    v23[3] = a1;
    v23[4] = *((int *)a1 + 102);
    v23[5] = *((unsigned int *)a1 + 101);
    v23[6] = this;
    goto LABEL_39;
  }
  if ( *((_BYTE *)a1 + 2833)
    || DXGADAPTER::IsBddFallbackDriver(a1) && !DxgkIsMSBDDFallbackEnabled()
    || (v7 = *((_QWORD *)a1 + 365)) == 0 )
  {
LABEL_39:
    LODWORD(v6) = 0;
    goto LABEL_32;
  }
  v8 = *(VIDPN_MGR **)(v7 + 104);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v39.Blink, (__int64)v8);
  v39.Flink = 0LL;
  ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(v8, (__int64 *)&v39);
  v6 = ClientVidPnFromLastClientCommitedVidPn;
  if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
  {
    if ( !*((_QWORD *)v8 + 1) )
    {
      WdLogSingleEntry0(1LL);
    }
    v24 = *((_QWORD *)v8 + 1);
    v25 = *(unsigned int *)(*(_QWORD *)(v24 + 16) + 404LL);
    if ( !v24 )
    {
      WdLogSingleEntry0(1LL);
    }
    WdLogSingleEntry5(
      2LL,
      v6,
      (__int64)v8,
      *(_QWORD *)this,
      *(int *)(*(_QWORD *)(*((_QWORD *)v8 + 1) + 16LL) + 408LL),
      v25);
    if ( !*((_QWORD *)v8 + 1) )
    {
      WdLogSingleEntry0(1LL);
    }
    v26 = *((_QWORD *)v8 + 1);
    v27 = *(unsigned int *)(*(_QWORD *)(v26 + 16) + 404LL);
    if ( !v26 )
    {
      WdLogSingleEntry0(1LL);
    }
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create copy of the client VidPN from last-client committed vidpn. (Status = 0x%I64x, pVidPnMgr = 0x%I64x"
       ", m_pTopology = 0x%I64x, i_pAdapter->GetLuid() = 0x%I64x%08I64x)",
      v6,
      (__int64)v8,
      *(_QWORD *)this,
      *(int *)(*(_QWORD *)(*((_QWORD *)v8 + 1) + 16LL) + 408LL),
      v27);
    goto LABEL_53;
  }
  Flink = v39.Flink;
  v43 = (DMMVIDPNTOPOLOGY *)&v39.Flink[6];
  if ( v39.Flink == (_LIST_ENTRY *)-96LL )
  {
    if ( !*((_QWORD *)v8 + 1) )
    {
      WdLogSingleEntry0(1LL);
    }
    v28 = *((_QWORD *)v8 + 1);
    v29 = *(unsigned int *)(*(_QWORD *)(v28 + 16) + 404LL);
    if ( !v28 )
    {
      WdLogSingleEntry0(1LL);
    }
    v30 = *(int *)(*(_QWORD *)(*((_QWORD *)v8 + 1) + 16LL) + 408LL);
    v31 = 3LL;
    goto LABEL_60;
  }
  LODWORD(v6) = CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPn(this, (struct DMMVIDPN *)v39.Flink, 1);
  if ( (int)v6 < 0 )
  {
    if ( !*((_QWORD *)v8 + 1) )
    {
      WdLogSingleEntry0(1LL);
    }
    v32 = *((_QWORD *)v8 + 1);
    v29 = *(unsigned int *)(*(_QWORD *)(v32 + 16) + 404LL);
    if ( !v32 )
    {
      WdLogSingleEntry0(1LL);
    }
    v30 = *(int *)(*(_QWORD *)(*((_QWORD *)v8 + 1) + 16LL) + 408LL);
    v31 = 2LL;
LABEL_60:
    WdLogSingleEntry5(v31, (__int64)Flink, (__int64)this, *(_QWORD *)this, v30, v29);
    goto LABEL_53;
  }
  v41.Flink = 0LL;
  ClientVidPn = VIDPN_MGR::CreateClientVidPn(v8, (__int64 *)&v41);
  v6 = ClientVidPn;
  if ( ClientVidPn < 0 )
  {
    if ( !*((_QWORD *)v8 + 1) )
    {
      WdLogSingleEntry0(1LL);
    }
    v33 = *((_QWORD *)v8 + 1);
    v34 = *(unsigned int *)(*(_QWORD *)(v33 + 16) + 404LL);
    if ( !v33 )
    {
      WdLogSingleEntry0(1LL);
    }
    WdLogSingleEntry5(
      2LL,
      v6,
      (__int64)v8,
      *(_QWORD *)this,
      *(int *)(*(_QWORD *)(*((_QWORD *)v8 + 1) + 16LL) + 408LL),
      v34);
    goto LABEL_52;
  }
  v41.Blink = v41.Flink + 6;
  if ( v41.Flink == (_LIST_ENTRY *)-96LL )
  {
    if ( !*((_QWORD *)v8 + 1) )
    {
      WdLogSingleEntry0(1LL);
    }
    v35 = *((_QWORD *)v8 + 1);
    v36 = *(unsigned int *)(*(_QWORD *)(v35 + 16) + 404LL);
    if ( !v35 )
    {
      WdLogSingleEntry0(1LL);
    }
    WdLogSingleEntry5(
      2LL,
      -96LL,
      (__int64)this,
      *(_QWORD *)this,
      *(int *)(*(_QWORD *)(*((_QWORD *)v8 + 1) + 16LL) + 408LL),
      v36);
LABEL_52:
    auto_rc<DMMVIDPN>::reset(&v41, 0LL);
LABEL_53:
    auto_rc<DMMVIDPN>::reset(&v39, 0LL);
    EXCLUSIVEACCESS<VIDPN_MGR>::~EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v39.Blink);
    goto LABEL_32;
  }
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v8 + 15) + 72LL), 1u);
  v12 = *((_QWORD *)a1 + 365);
  v13 = 0;
  v14 = *((_QWORD *)v8 + 15);
  v42 = v14;
  v38 = 0;
  if ( *(_DWORD *)(v12 + 96) )
  {
    do
    {
      v15 = *(_QWORD *)(v14 + 24);
      if ( v15 != v14 + 24 )
      {
        v16 = v15 - 8;
        while ( v16 )
        {
          v40 = *(_DWORD *)(v16 + 24);
          if ( !DMMVIDPNTOPOLOGY::FindPath(v43, v13, v40) && (*(_DWORD *)(v16 + 84) != 15 || *(_QWORD *)(v16 + 112)) )
          {
            Blink = v41.Blink;
            if ( v41.Blink[2].Blink )
            {
              WdLogSingleEntry1(1LL, 823LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pScratchVidPnTopology->GetNumPaths() == 0",
                823LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            v18 = VIDPN_MGR::AddPathToVidPnTopology(
                    v8,
                    (struct DMMVIDPNTOPOLOGY *const)Blink,
                    v38,
                    v40,
                    (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
                    0xFFFFu,
                    0,
                    D3DKMDT_MCC_IGNORE);
            v6 = v18;
            if ( v18 == -1071774975 )
            {
              LODWORD(v6) = 0;
            }
            else
            {
              if ( v18 < 0 )
              {
                WdLogSingleEntry1(2LL, v18);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"AddPathToVidPnTopology() failed. (Status = 0x%I64x)",
                  v6,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                auto_rc<DMMVIDEOPRESENTTARGETSET const>::~auto_rc<DMMVIDEOPRESENTTARGETSET const>(&v42);
                goto LABEL_52;
              }
              v6 = (__int64)v41.Blink;
              if ( v41.Blink[2].Blink != (_LIST_ENTRY *)1 )
              {
                WdLogSingleEntry1(1LL, 854LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pScratchVidPnTopology->GetNumPaths() == 1",
                  854LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              Path = DMMVIDPNTOPOLOGY::FindPath((DMMVIDPNTOPOLOGY *)v6, v38, v40);
              LODWORD(v6) = CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPnPath(this, (ADAPTER_DISPLAY **)a1, Path, 0, 0);
              if ( (int)v6 < 0 )
              {
                auto_rc<DMMVIDEOPRESENTTARGETSET const>::~auto_rc<DMMVIDEOPRESENTTARGETSET const>(&v42);
                auto_rc<DMMVIDPN>::reset(&v41, 0LL);
                auto_rc<DMMVIDPN>::reset(&v39, 0LL);
                EXCLUSIVEACCESS<VIDPN_MGR>::~EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v39.Blink);
                goto LABEL_32;
              }
              ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
                (__int64)v47,
                (__int64)&v41.Blink[3].Blink,
                2u,
                v20,
                v37,
                255LL);
              DMMVIDPNTOPOLOGY::RemovePath((DMMVIDPNTOPOLOGY *)v41.Blink, v38, v40, 0LL);
              if ( v41.Blink[2].Blink )
              {
                WdLogSingleEntry1(1LL, 878LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pScratchVidPnTopology->GetNumPaths() == 0",
                  878LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope((ApplyPermissionWithinThisScope *)v47);
            }
          }
          v21 = *(_QWORD *)(v16 + 8);
          v13 = v38;
          v16 = v21 - 8;
          if ( v21 == v14 + 24 )
          {
            v16 = 0LL;
          }
        }
      }
      v38 = ++v13;
    }
    while ( v13 < *(_DWORD *)(*((_QWORD *)a1 + 365) + 96LL) );
  }
  if ( v14 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v14 + 64));
  }
  auto_rc<DMMVIDPN>::reset(&v41, 0LL);
  auto_rc<DMMVIDPN>::reset(&v39, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)&v39.Blink[2].Blink);
LABEL_32:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v48);
  if ( v46 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v44);
  }
  return (unsigned int)v6;
}
