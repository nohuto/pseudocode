/*
 * XREFs of ?DmmIsSourcePresentedOnClientVidPnUsedByFirmware@@YAJQEAXIPEAE@Z
 * Callers:
 *     DxgkIsBootPrimarySource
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

__int64 __fastcall DmmIsSourcePresentedOnClientVidPnUsedByFirmware(
        DXGADAPTER *a1,
        unsigned int a2,
        unsigned __int8 *a3)
{
  unsigned int v3; // edi
  __int64 v4; // r15
  __int64 v7; // rsi
  VIDPN_MGR *v8; // rsi
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  DMMVIDPNTOPOLOGY *v10; // r12
  __int64 v11; // rbx
  __int64 i; // rbp
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // rsi
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  _QWORD *v19; // rax
  __int64 v20; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+20h] BYREF

  v3 = 0;
  v4 = a2;
  if ( !a3 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    return 3221225485LL;
  }
  *a3 = 0;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
  }
  v7 = *((_QWORD *)a1 + 365);
  if ( !v7 )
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
  v8 = *(VIDPN_MGR **)(v7 + 104);
  if ( v8 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v20, (__int64)v8);
    v22 = 0LL;
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v8);
    auto_rc<DMMVIDPN const>::reset(&v22, (__int64)ClientCommittedVidPnRef);
    if ( v22 )
    {
      v10 = (DMMVIDPNTOPOLOGY *)(v22 + 96);
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v8 + 15) + 72LL));
      v11 = *((_QWORD *)v8 + 15);
      for ( i = 0LL; ; ++i )
      {
        v21 = -1;
        v13 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v10, v4, i, &v21);
        v15 = v13;
        if ( v13 < 0 )
        {
          break;
        }
        v16 = v21;
        if ( v21 == -1 )
        {
          goto LABEL_14;
        }
        TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v11, v21);
        if ( TargetById )
        {
          if ( *((_BYTE *)TargetById + 417) )
          {
            *a3 = 1;
LABEL_14:
            if ( v11 )
            {
              ReferenceCounted::Release((ReferenceCounted *)(v11 + 64));
            }
            goto LABEL_16;
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, v16, v11);
        }
      }
      v19 = (_QWORD *)WdLogNewEntry5_WdTrace(v14);
      v19[3] = i;
      v19[4] = v4;
      v19[5] = v10;
      v19[6] = v15;
      if ( v11 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v11 + 64));
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, (__int64)a1);
      LODWORD(v15) = -1071774884;
    }
    v3 = v15;
LABEL_16:
    auto_rc<DMMVIDPN const>::reset(&v22, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v20 + 40));
    return v3;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    return 3223192373LL;
  }
}
