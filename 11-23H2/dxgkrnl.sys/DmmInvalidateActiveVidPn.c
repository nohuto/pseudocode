/*
 * XREFs of ?DmmInvalidateActiveVidPn@@YAJQEAXW4_DXGK_ACTIVE_VIDPN_INVALIDATION_REASON@@PEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 * Callers:
 *     DpiAcpiProcessEventRequests
 *     DxgkInvalidateActiveVidPn
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?CommitVidPnViaSDC@VIDPN_MGR@@QEAAJPEAVDMMVIDPN@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmInvalidateActiveVidPn(
        DXGADAPTER *this,
        DXGK_RECOMMENDFUNCTIONALVIDPN_REASON a2,
        void *a3,
        UINT a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5,
        int a6)
{
  __int64 v10; // rax
  ADAPTER_DISPLAY **v11; // r12
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // rax
  struct DMMVIDPN *v17; // rbx
  char v18; // r14
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  DMMVIDPNTOPOLOGY *v20; // r13
  struct DMMVIDPN *v21; // rsi
  char *v22; // rsi
  __int64 v23; // rax
  int v24; // eax
  char *v25; // rax
  int v26; // eax
  __int64 v27; // [rsp+50h] [rbp-20h] BYREF
  struct DMMVIDPN *v28; // [rsp+58h] [rbp-18h] BYREF
  char *v29; // [rsp+60h] [rbp-10h]
  __int64 v30; // [rsp+68h] [rbp-8h] BYREF
  struct DMMVIDPN *v31; // [rsp+A0h] [rbp+30h] BYREF

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
  if ( !this )
  {
    WdLogSingleEntry0(1LL);
    WdLogSingleEntry1(2LL, 0LL);
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
  }
  v10 = *((_QWORD *)this + 365);
  if ( !v10 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)this,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v11 = *(ADAPTER_DISPLAY ***)(v10 + 104);
  if ( v11 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v30, *(_QWORD *)(v10 + 104));
    v28 = 0LL;
    v31 = 0LL;
    v13 = VIDPN_MGR::RecommendFunctionalVidPn(v11, a2, a3, a4, &v31);
    v15 = v13;
    if ( v13 >= 0 )
    {
      auto_rc<DMMVIDPN>::reset((__int64 *)&v28, (__int64)v31);
      v17 = v28;
      v18 = 0;
      if ( a2 == DXGK_RFVR_HOTKEY )
      {
        v18 = 1;
        if ( v28 == (struct DMMVIDPN *)-96LL )
        {
          WdLogSingleEntry0(1LL);
        }
        v27 = 0LL;
        ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef((VIDPN_MGR *)v11);
        auto_rc<DMMVIDPN const>::reset(&v27, (__int64)ClientCommittedVidPnRef);
        if ( v27 )
        {
          v20 = (DMMVIDPNTOPOLOGY *)(v27 + 96);
          if ( v27 == -96 )
          {
            WdLogSingleEntry0(1LL);
          }
          if ( *((_QWORD *)v20 + 5) == *((_QWORD *)v17 + 17) )
          {
            v21 = (struct DMMVIDPN *)*((_QWORD *)v17 + 15);
            v29 = (char *)v17 + 120;
            if ( v21 == (struct DMMVIDPN *)((char *)v17 + 120) )
            {
              goto LABEL_28;
            }
            v22 = (char *)v21 - 8;
            if ( !v22 )
            {
              goto LABEL_28;
            }
            do
            {
              v23 = *((_QWORD *)v22 + 12);
              LODWORD(v31) = *(_DWORD *)(*((_QWORD *)v22 + 11) + 24LL);
              v24 = *(_DWORD *)(v23 + 24);
              a6 = v24;
              if ( (_DWORD)v31 == -1 )
              {
                WdLogSingleEntry0(1LL);
                v24 = a6;
              }
              if ( v24 == -1 )
              {
                WdLogSingleEntry0(1LL);
                v24 = a6;
              }
              if ( !DMMVIDPNTOPOLOGY::FindPath(v20, (int)v31, v24) )
              {
                break;
              }
              v25 = (char *)*((_QWORD *)v22 + 1);
              v22 = v25 - 8;
              if ( v25 == v29 )
              {
                v22 = 0LL;
              }
            }
            while ( v22 );
            if ( !v22 )
            {
LABEL_28:
              v18 = 0;
            }
          }
        }
        auto_rc<DMMVIDPN const>::reset(&v27, 0LL);
        if ( v18 )
        {
          WdLogSingleEntry1(7LL, (__int64)v17);
        }
      }
      v26 = VIDPN_MGR::CommitVidPnViaSDC((VIDPN_MGR *)v11, v17, v18, a5);
      LODWORD(v15) = v26;
      if ( v26 >= 0 )
      {
        LODWORD(v15) = 0;
      }
      else
      {
        WdLogSingleEntry2(2LL, (__int64)v17, v26);
      }
    }
    else
    {
      v16 = WdLogNewEntry5_WdTrace(v14);
      *(_QWORD *)(v16 + 24) = 0LL;
      *(_QWORD *)(v16 + 32) = v15;
    }
    auto_rc<DMMVIDPN>::reset((__int64 *)&v28, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v30 + 40));
    return (unsigned int)v15;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    return 3223192373LL;
  }
}
