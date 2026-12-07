/*
 * XREFs of ?DmmIsSourcePresentedOnClientVidPnAnalogTvOut@@YAJQEAXIPEAEPEAI@Z
 * Callers:
 *     DxgkHandleVideoParameters
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmIsSourcePresentedOnClientVidPnAnalogTvOut(
        DXGADAPTER *a1,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  __int64 v5; // r12
  __int64 v10; // rsi
  VIDPN_MGR *v11; // rsi
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v13; // rsi
  DMMVIDPNTOPOLOGY *v14; // r15
  __int64 v15; // rbx
  __int64 i; // rbp
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rsi
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  _QWORD *v21; // rax
  __int64 v22; // [rsp+50h] [rbp-38h] BYREF
  __int64 v23; // [rsp+58h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = a2;
  if ( !a4 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    return 3221225485LL;
  }
  *a4 = -1;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
  }
  v10 = *((_QWORD *)a1 + 365);
  if ( !v10 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v11 = *(VIDPN_MGR **)(v10 + 104);
  if ( v11 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v23, (__int64)v11);
    v22 = 0LL;
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v11);
    auto_rc<DMMVIDPN const>::reset(&v22, (__int64)ClientCommittedVidPnRef);
    if ( v22 )
    {
      v14 = (DMMVIDPNTOPOLOGY *)(v22 + 96);
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v11 + 15) + 72LL));
      v15 = *((_QWORD *)v11 + 15);
      for ( i = 0LL; ; ++i )
      {
        v24 = -1;
        v17 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v14, v5, i, &v24);
        v13 = v17;
        if ( v17 < 0 )
        {
          break;
        }
        v19 = v24;
        if ( v24 == -1 )
        {
          goto LABEL_18;
        }
        TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v15, v24);
        if ( TargetById )
        {
          if ( *((_BYTE *)TargetById + 108) )
          {
            *a3 = 1;
            *a4 = v19;
LABEL_18:
            if ( v15 )
            {
              ReferenceCounted::Release((ReferenceCounted *)(v15 + 64));
            }
            goto LABEL_25;
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, v19, v15);
        }
      }
      v21 = (_QWORD *)WdLogNewEntry5_WdTrace(v18);
      v21[3] = i;
      v21[4] = v5;
      v21[5] = v14;
      v21[6] = v13;
      if ( v15 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v15 + 64));
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, (__int64)a1);
      LODWORD(v13) = -1071774884;
    }
    v4 = v13;
LABEL_25:
    auto_rc<DMMVIDPN const>::reset(&v22, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
    return v4;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    return 3223192373LL;
  }
}
