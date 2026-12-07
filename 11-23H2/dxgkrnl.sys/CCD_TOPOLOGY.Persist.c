/*
 * XREFs of ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 * Callers:
 *     ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkPersistPathsModality
 * Callees:
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     ?CopyInheritScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?ForConnectedSet@CCD_STORE@@SAJAEBVCCD_SET_STRING_ID@@P6AJPEAVCONNECTED_SET_DESCRIPTOR@1@PEAX@Z2_N@Z
 *     ?ForTopology@CCD_STORE@@SAJAEBVCCD_SET_STRING_ID@@P6AJPEAVTOPOLOGY_SET_DESCRIPTOR@1@PEAX@Z2_N@Z
 *     ?GetConnectedSetStr@CCD_SET_STRING_ID@@QEBAAEBU_STRING@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetModalitySetId@CCD_TOPOLOGY@@QEBAAEBVCCD_SET_STRING_ID@@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?InvalidateCache@QDC_CACHE@@QEAAX_N@Z
 *     ?IsSubsetOf@CCD_SET_STRING_ID@@QEBA_NAEBV1@@Z
 *     ?LogCddDatabaseAccessPacket@@YAXHJPEAUD3DKMT_GETPATHSMODALITY@@PEAU_STRING@@I@Z
 *     ?Purge@CDS_JOURNAL@@QEAAJXZ
 *     ?VerifyConnectivityHash@CCD_TOPOLOGY@@QEBAJAEBVCCD_SET_STRING_ID@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CCD_TOPOLOGY::Persist(CCD_TOPOLOGY *this, unsigned int a2)
{
  __int64 v3; // rsi
  struct CCD_BTL *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int v8; // edx
  __int64 v10; // rcx
  DXGSESSIONMGR *v11; // r14
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  struct CCD_BTL *v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rbx
  int v19; // eax
  unsigned int v20; // ebx
  struct CCD_BTL *v21; // rax
  int v22; // eax
  unsigned int v23; // edx
  struct DXGGLOBAL *Global; // rax
  unsigned int v25; // edx
  _QWORD *v26; // rax
  struct CCD_BTL *v27; // rax
  _QWORD *v28; // rax
  int v29; // eax
  struct _STRING *ConnectedSetStr; // rax
  struct D3DKMT_GETPATHSMODALITY *v31; // r8
  struct _STRING v32; // [rsp+30h] [rbp-50h] BYREF
  int v33; // [rsp+40h] [rbp-40h] BYREF
  __int128 v34; // [rsp+48h] [rbp-38h] BYREF
  __int64 v35; // [rsp+58h] [rbp-28h]
  __int16 v36; // [rsp+60h] [rbp-20h]
  __int128 v37; // [rsp+68h] [rbp-18h]

  v3 = a2;
  if ( g_bDMgrIsSetupRunning == 1 )
  {
    WdLogNewEntry5_WdTrace(this);
    return 0LL;
  }
  else
  {
    if ( *((_WORD *)CCD_TOPOLOGY::GetModalitySetId((void **)this) + 4) )
    {
      v33 = 0;
      v34 = 0LL;
      v35 = 0LL;
      v37 = 0LL;
      v36 = 0;
      v4 = CCD_BTL::Global();
      v5 = (**(__int64 (__fastcall ***)(struct CCD_BTL *, int *))v4)(v4, &v33);
      v6 = v5;
      if ( v5 < 0 )
      {
        WdLogSingleEntry3(2LL, v5, (__int64)this, *((_QWORD *)this + 8));
        v8 = 1;
        goto LABEL_10;
      }
      if ( CCD_SET_STRING_ID::IsSubsetOf(this, (const struct CCD_SET_STRING_ID *)&v33) )
      {
        if ( (v3 & 0x40000000) != 0 )
        {
          goto LABEL_8;
        }
        v7 = CCD_TOPOLOGY::VerifyConnectivityHash(this, (const struct CCD_SET_STRING_ID *)&v33);
        v6 = v7;
        if ( v7 != -1073741266 )
        {
          if ( v7 < 0 )
          {
            WdLogSingleEntry3(2LL, v7, *((_QWORD *)this + 8), v3);
            v8 = 3;
            goto LABEL_10;
          }
LABEL_8:
          if ( (int)v3 < 0 )
          {
            v8 = 4;
LABEL_10:
            DxgkLogCodePointPacket(0x3Fu, v8, v3, v6, 0LL);
LABEL_11:
            CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)&v33);
            return v6;
          }
          v11 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
          if ( v11 )
          {
            CurrentProcessSessionId = PsGetCurrentProcessSessionId(v10);
            SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                               v11,
                                               CurrentProcessSessionId);
            if ( SessionDataForSpecifiedSession )
            {
              if ( *((_BYTE *)SessionDataForSpecifiedSession + 18498) )
              {
                v23 = 9;
LABEL_25:
                DxgkLogCodePointPacket(0x3Fu, v23, v3, v6, 0LL);
                Global = DXGGLOBAL::GetGlobal();
                QDC_CACHE::InvalidateCache(*((QDC_CACHE **)Global + 187), 1);
                goto LABEL_11;
              }
            }
          }
          v14 = CCD_BTL::Global();
          if ( *((struct CCD_BTL **)v14 + 17) != (struct CCD_BTL *)((char *)v14 + 136) )
          {
            v26 = (_QWORD *)WdLogNewEntry5_WdTrace(v15);
            v26[3] = v3;
            LODWORD(v3) = v3 | 1;
            v26[4] = this;
            v26[5] = *((_QWORD *)this + 8);
            v27 = CCD_BTL::Global();
            CDS_JOURNAL::Purge((struct CCD_BTL *)((char *)v27 + 112));
          }
          if ( (v3 & 1) == 0 )
          {
            v16 = CCD_STORE::ForTopology(
                    (__int64)this,
                    anonymous_namespace_::_UpdateTimestampTopologySetCallback,
                    (__int64)this,
                    0);
            v18 = v16;
            if ( v16 >= 0 )
            {
LABEL_19:
              if ( CCD_SET_STRING_ID::IsSubsetOf(this, (const struct CCD_SET_STRING_ID *)&v33) )
              {
                v19 = CCD_STORE::ForConnectedSet(
                        (const struct CCD_SET_STRING_ID *)&v33,
                        anonymous_namespace_::_UpdateConnectedSetCallback,
                        (__int64)this);
                v20 = v19;
                if ( v19 < 0 )
                {
                  WdLogSingleEntry4(2LL, v19, (__int64)&v34, (__int64)this, *((_QWORD *)this + 8));
                  DxgkLogCodePointPacket(0x3Fu, 6u, v3, v20, 0LL);
                }
              }
              v21 = CCD_BTL::Global();
              v22 = CCD_TOPOLOGY::CopyInheritScope((void **)v21 + 1, this);
              v6 = v22;
              if ( v22 < 0 )
              {
                WdLogSingleEntry3(2LL, v22, (__int64)this, *((_QWORD *)this + 8));
                DxgkLogCodePointPacket(0x3Fu, 7u, v3, v6, 0LL);
                v6 = 0;
              }
              v23 = 8;
              goto LABEL_25;
            }
            v28 = (_QWORD *)WdLogNewEntry5_WdTrace(v17);
            v28[3] = v18;
            v28[4] = this;
            v28[5] = *((_QWORD *)this + 8);
          }
          v29 = CCD_STORE::ForTopology((__int64)this, anonymous_namespace_::_SaveTopologySetCallback, (__int64)this, 1);
          v6 = v29;
          if ( v29 < 0 )
          {
            WdLogSingleEntry3(2LL, v29, (__int64)this, *((_QWORD *)this + 8));
            v8 = 5;
            goto LABEL_10;
          }
          if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 1344) )
          {
            ConnectedSetStr = (struct _STRING *)CCD_SET_STRING_ID::GetConnectedSetStr((CCD_SET_STRING_ID *)&v33);
            v31 = (struct D3DKMT_GETPATHSMODALITY *)*((_QWORD *)this + 8);
            v32 = *ConnectedSetStr;
            LogCddDatabaseAccessPacket(0, v6, v31, &v32, 0);
          }
          goto LABEL_19;
        }
        WdLogSingleEntry3(3LL, -1073741266LL, *((_QWORD *)this + 8), v3);
        v25 = 3;
      }
      else
      {
        WdLogSingleEntry3(3LL, -1073741266LL, *((_QWORD *)this + 8), v3);
        v25 = 2;
      }
      DxgkLogCodePointPacket(0x3Fu, v25, v3, 0xC000022E, 0LL);
      v6 = -1073741266;
      goto LABEL_11;
    }
    WdLogSingleEntry3(2LL, (__int64)this, *((_QWORD *)this + 8), *(int *)this);
    DxgkLogCodePointPacket(0x3Fu, 0, v3, 0xC0000001, 0LL);
    return 3221225473LL;
  }
}
