/*
 * XREFs of ?DmmUpdateGammaRampOnVidPnSource@@YAJQEAXIPEBUDXGK_GAMMA_RAMP@@@Z
 * Callers:
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindById@?$IndexedSet@VDMMVIDEOPRESENTSOURCE@@@@QEBAPEAVDMMVIDEOPRESENTSOURCE@@I@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?SetDriverGammaRamp@DMMVIDPNPRESENTPATH@@QEBAJPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?UpdateGammaRamp@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmUpdateGammaRampOnVidPnSource(DXGADAPTER *a1, unsigned int a2, const struct DXGK_GAMMA_RAMP *a3)
{
  unsigned int v3; // edi
  __int64 v4; // r14
  __int64 v6; // rsi
  __int64 v7; // r15
  VIDPN_MGR *v8; // r15
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r13
  ReferenceCounted *v12; // rcx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  DMMVIDPNTOPOLOGY *v14; // rbp
  __int64 i; // rbx
  int v16; // eax
  __int64 v17; // rcx
  DMMVIDPNPRESENTPATH *Path; // r15
  int updated; // eax
  __int64 v20; // rcx
  _QWORD *v22; // rax
  __int64 v23; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v24; // [rsp+90h] [rbp+8h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+20h] BYREF

  v3 = 0;
  v4 = a2;
  v6 = (__int64)a1;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
  }
  v7 = *(_QWORD *)(v6 + 2920);
  if ( !v7 )
  {
    WdLogSingleEntry1(2LL, v6);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      v6,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v8 = *(VIDPN_MGR **)(v7 + 104);
  if ( v8 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v23, (__int64)v8);
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v8 + 14) + 72LL));
    v9 = *((_QWORD *)v8 + 14);
    v10 = IndexedSet<DMMVIDEOPRESENTSOURCE>::FindById(v9, v4);
    v11 = v10;
    if ( v10 )
    {
      if ( a3 )
      {
        _InterlockedIncrement((volatile signed __int32 *)a3 + 2);
      }
      v12 = *(ReferenceCounted **)(v10 + 128);
      if ( v12 )
      {
        ReferenceCounted::Release(v12);
      }
      *(_QWORD *)(v11 + 128) = a3;
      if ( v9 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v9 + 64));
      }
      v25 = 0LL;
      ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v8);
      auto_rc<DMMVIDPN const>::reset(&v25, (__int64)ClientCommittedVidPnRef);
      if ( v25 )
      {
        v14 = (DMMVIDPNTOPOLOGY *)(v25 + 96);
        for ( i = 0LL; ; ++i )
        {
          v24 = -1;
          v16 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v14, v4, i, &v24);
          v6 = v16;
          if ( v16 < 0 )
          {
            break;
          }
          if ( v24 == -1 )
          {
            auto_rc<DMMVIDPN const>::reset(&v25, 0LL);
            goto LABEL_23;
          }
          Path = DMMVIDPNTOPOLOGY::FindPath(v14, v4, v24);
          if ( !Path )
          {
            WdLogSingleEntry0(1LL);
          }
          updated = DMMVIDPNPRESENTPATH::UpdateGammaRamp(Path);
          LODWORD(v6) = updated;
          if ( updated < 0 )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v20) + 24) = updated;
            goto LABEL_32;
          }
          LODWORD(v6) = DMMVIDPNPRESENTPATH::SetDriverGammaRamp(Path, 0LL);
          if ( (int)v6 < 0 )
          {
            goto LABEL_32;
          }
        }
        v22 = (_QWORD *)WdLogNewEntry5_WdTrace(v17);
        v22[3] = i;
        v22[4] = v4;
        v22[5] = v14;
        v22[6] = v6;
      }
      else
      {
        WdLogSingleEntry1(2LL, v6);
        LODWORD(v6) = -1071774884;
      }
LABEL_32:
      auto_rc<DMMVIDPN const>::reset(&v25, 0LL);
      v3 = v6;
    }
    else
    {
      WdLogSingleEntry1(2LL, v4);
      if ( v9 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v9 + 64));
      }
      v3 = -1071774972;
    }
LABEL_23:
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
    return v3;
  }
  else
  {
    WdLogSingleEntry1(2LL, v6);
    return 3223192373LL;
  }
}
