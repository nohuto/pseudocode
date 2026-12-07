/*
 * XREFs of ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 * Callers:
 *     ?DmmCollectBlackScreenDiagInfo@@YAJPEAX_K0@Z
 *     ?DmmCollectTdrDiagInfo@@YAJPEAU_TDR_RECOVERY_CONTEXT@@PEAX_K@Z
 *     ?DmmEscape@@YAJQEAVDXGADAPTER@@QEAU_D3DKMT_DMM_ESCAPE_INTERNAL@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??1?$AutoBuffer@U_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION@@@DMM@@UEAA@XZ
 *     ?_SerializePinnedSourceCofuncPathsModalityFromSource@VIDPN_MGR@@AEBAJQEAVDMMVIDPN@@IAEBU_D3DKMDT_VIDPN_SOURCE_MODE@@QEAV?$AutoBuffer@U_DMM_COFUNCPATHSMODALITY_SERIALIZATION@@@DMM@@@Z
 *     ?_SerializeVidPnSourceModeSet@VIDPN_MGR@@AEBAJQEAVDMMVIDPN@@IQEAV?$AutoBuffer@U_DMM_VIDPNSOURCEMODESET_SERIALIZATION@@@DMM@@@Z
 *     ?AcquireDiagSummary@VIDPN_MGR@@QEAAJPEAV?$AutoBuffer@E@DMM@@@Z
 *     ?AcquireDiagVersion@VIDPN_MGR@@QEAAJPEAV?$AutoBuffer@E@DMM@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?Initialize@?$AutoBuffer@E@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     ?Initialize@?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     ?IsSourceInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?ReadDiagnostics@DXGDIAGNOSTICS@@QEBAJPEAEPEAII@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?Serialize@DMMVIDEOPRESENTSOURCESET@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION@@@DMM@@@Z
 *     ?Serialize@DMMVIDEOPRESENTTARGETSET@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDEOPRESENTTARGETSET_SERIALIZATION@@@DMM@@@Z
 *     ?Serialize@DMMVIDPN@@QEBAJPEAV?$AutoBuffer@U_DMM_VIDPN_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeCommitVidPnRequests@COMMITVIDPNREQUEST@VIDPN_MGR@@SAJAEBV?$Queue@UCOMMITVIDPNREQUEST@VIDPN_MGR@@@@PEAV?$AutoBuffer@U_DMM_COMMITVIDPNREQUESTSET_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeConnectedMonitors@DMMVIDEOPRESENTTARGETSET@@QEBAJPEAV?$AutoBuffer@U_DMM_MONITORSET_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeModeChangeRequests@DISPMODECHANGEREQUEST@VIDPN_MGR@@SAJAEBV?$Queue@UDISPMODECHANGEREQUEST@VIDPN_MGR@@@@PEAV?$AutoBuffer@U_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION@@@DMM@@@Z
 *     ?SerializeVidPns@DMMVIDPN@@SAJAEBV?$Queue@VDMMVIDPN@@@@PEAV?$AutoBuffer@U_DMM_VIDPNSET_SERIALIZATION@@@DMM@@@Z
 *     ?UnpinPathModalityFromSource@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@I@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 *     MonitorSerializeMonitorPresentEvents
 */

__int64 __fastcall VIDPN_MGR::AcquireDiagInfo(VIDPN_MGR *a1, void *a2, size_t a3, int a4, unsigned int *a5, size_t *a6)
{
  __int64 v6; // r12
  size_t *v10; // r15
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // r14
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  void *v19; // rcx
  size_t v20; // rbx
  size_t v21; // r8
  _QWORD *v22; // rax
  int v23; // eax
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // eax
  unsigned __int8 *v29; // rdx
  DXGDIAGNOSTICS *v30; // rcx
  unsigned __int64 v31; // rbx
  int v32; // eax
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v34; // rbx
  int v35; // eax
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  __int64 v37; // rbx
  __int64 v38; // r15
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int v42; // eax
  SIZE_T v43; // rbx
  struct _DMM_MONITORPRESENCEEVENTSET_SERIALIZATION *v44; // r14
  __int64 v45; // rax
  int v46; // eax
  unsigned int v47[2]; // [rsp+58h] [rbp-29h] BYREF
  __int64 v48; // [rsp+60h] [rbp-21h] BYREF
  __int64 v49; // [rsp+68h] [rbp-19h] BYREF
  __int128 v50; // [rsp+70h] [rbp-11h]
  void **v51; // [rsp+80h] [rbp-1h]
  void *Src; // [rsp+88h] [rbp+7h]
  unsigned __int64 v53; // [rsp+90h] [rbp+Fh]
  __int64 v54; // [rsp+98h] [rbp+17h]

  v6 = a4;
  if ( a2 )
  {
    if ( a3 )
    {
      memset(a2, 0, a3);
      goto LABEL_7;
    }
LABEL_5:
    WdLogSingleEntry2(2LL, (__int64)a2, a3);
    return 3221225485LL;
  }
  if ( a3 )
  {
    goto LABEL_5;
  }
LABEL_7:
  v10 = a6;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  Src = 0LL;
  v49 = (__int64)&DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
  v51 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
  v53 = 0LL;
  v54 = 256LL;
  v50 = 0LL;
  if ( (int)v6 > 8 )
  {
    if ( (_DWORD)v6 == 9 )
    {
      if ( a5 )
      {
        WdLogSingleEntry0(1LL);
      }
      *(_QWORD *)v47 = 0LL;
      if ( !*((_QWORD *)a1 + 1) )
      {
        WdLogSingleEntry0(1LL);
      }
      v42 = MonitorSerializeMonitorPresentEvents(
              *(DXGADAPTER **)(*((_QWORD *)a1 + 1) + 16LL),
              (unsigned __int64 *)v47,
              0LL);
      v13 = v42;
      if ( (int)(v42 + 0x80000000) < 0 || v42 == -1073741789 )
      {
        v43 = *(_QWORD *)v47;
        if ( !*(_QWORD *)v47 )
        {
          WdLogSingleEntry0(1LL);
        }
        DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::Initialize(&v49, v43);
        v44 = (struct _DMM_MONITORPRESENCEEVENTSET_SERIALIZATION *)Src;
        v45 = *((_QWORD *)a1 + 1);
        if ( !Src )
        {
          if ( !v45 )
          {
            WdLogSingleEntry0(1LL);
          }
          WdLogSingleEntry2(2LL, v43, *(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL));
          LODWORD(v13) = -1073741801;
          goto LABEL_148;
        }
        if ( !v45 )
        {
          WdLogSingleEntry0(1LL);
        }
        v46 = MonitorSerializeMonitorPresentEvents(
                *(DXGADAPTER **)(*((_QWORD *)a1 + 1) + 16LL),
                (unsigned __int64 *)v47,
                v44);
        v13 = v46;
        if ( v46 >= 0 )
        {
          goto LABEL_48;
        }
        if ( *((_QWORD *)a1 + 1) )
        {
          goto LABEL_146;
        }
      }
      else if ( *((_QWORD *)a1 + 1) )
      {
        goto LABEL_146;
      }
      WdLogSingleEntry0(1LL);
      goto LABEL_146;
    }
    if ( (_DWORD)v6 != 10 && (_DWORD)v6 != 11 )
    {
      if ( (_DWORD)v6 == 12 )
      {
LABEL_94:
        if ( a5 )
        {
          WdLogSingleEntry0(1LL);
        }
        *(_QWORD *)v47 = 0LL;
        ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(a1);
        auto_rc<DMMVIDPN const>::reset((__int64 *)v47, (__int64)ClientCommittedVidPnRef);
        v34 = *(_QWORD *)v47;
        if ( *(_QWORD *)v47 )
        {
          v35 = DMMVIDPN::Serialize(*(__int64 *)v47, (__int64)&v49);
          v13 = v35;
          if ( v35 >= 0 )
          {
            auto_rc<DMMVIDPN const>::reset((__int64 *)v47, 0LL);
            goto LABEL_48;
          }
          if ( !*((_QWORD *)a1 + 1) )
          {
            WdLogSingleEntry0(1LL);
          }
          WdLogSingleEntry3(2LL, v34, *(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL), v13);
        }
        else
        {
          if ( !*((_QWORD *)a1 + 1) )
          {
            WdLogSingleEntry0(1LL);
          }
          WdLogSingleEntry1(3LL, *(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL));
          LODWORD(v13) = -1071774884;
        }
        auto_rc<DMMVIDPN const>::reset((__int64 *)v47, 0LL);
        goto LABEL_148;
      }
      v27 = (unsigned int)(v6 - 13);
      if ( (_DWORD)v6 == 13 )
      {
        if ( a5 )
        {
          WdLogSingleEntry0(1LL);
        }
        v32 = VIDPN_MGR::AcquireDiagVersion(v27, &v49);
        v13 = v32;
        if ( v32 >= 0 )
        {
          goto LABEL_48;
        }
        if ( !*((_QWORD *)a1 + 1) )
        {
LABEL_60:
          WdLogSingleEntry0(1LL);
        }
LABEL_146:
        WdLogSingleEntry2(2LL, *(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL), v13);
        goto LABEL_148;
      }
      if ( (_DWORD)v6 != 14 )
      {
        goto LABEL_75;
      }
      if ( a5 )
      {
        WdLogSingleEntry0(1LL);
      }
      EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v48, (__int64)a1);
      v47[0] = 0x8000;
      v28 = DMM::AutoBuffer<unsigned char>::Initialize(&v49, 0x8000uLL, 0LL, POOL_FLAG_PAGED);
      LODWORD(v13) = v28;
      if ( v28 >= 0 )
      {
        v29 = (unsigned __int8 *)Src;
        if ( !Src )
        {
          WdLogSingleEntry0(1LL);
          v29 = (unsigned __int8 *)Src;
        }
        v30 = (DXGDIAGNOSTICS *)*((_QWORD *)a1 + 70);
        if ( v30 )
        {
          LODWORD(v13) = DXGDIAGNOSTICS::ReadDiagnostics(v30, v29, v47, -1);
          if ( (int)v13 >= 0 )
          {
            v31 = v47[0];
            if ( v47[0] > v53 )
            {
              WdLogSingleEntry0(1LL);
            }
            v26 = v48;
            v53 = v31;
            goto LABEL_68;
          }
          WdLogSingleEntry2(2LL, (__int64)Src, (__int64)a1);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Unable to read VIDPN_MGR diagnostics data; DiagInfoSerialization.get() = 0x%I64x, this = 0x%I64x",
            (__int64)Src,
            (__int64)a1,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          WdLogSingleEntry2(2LL, (__int64)v29, (__int64)a1);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Unable to obtain VIDPN_MGR Diagnosibility buffer; pDiagnosticsBuffer = 0x%I64x, this = 0x%I64x",
            (__int64)Src,
            (__int64)a1,
            0LL,
            0LL,
            0LL);
          LODWORD(v13) = -1073741436;
        }
      }
      else
      {
        WdLogSingleEntry3(2LL, 0x8000LL, (__int64)a1, v28);
      }
LABEL_124:
      v25 = v48;
LABEL_125:
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v25 + 40));
      goto LABEL_148;
    }
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v48, (__int64)a1);
    *(_QWORD *)v47 = 0LL;
    ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(a1, (__int64 *)v47);
    LODWORD(v13) = ClientVidPnFromLastClientCommitedVidPn;
    if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
    {
      WdLogSingleEntry1(7LL, ClientVidPnFromLastClientCommitedVidPn);
LABEL_123:
      auto_rc<DMMVIDPN>::reset((__int64 *)v47, 0LL);
      goto LABEL_124;
    }
    v37 = *(_QWORD *)v47;
    v38 = *a5;
    if ( !DMMVIDPNTOPOLOGY::IsSourceInTopology((DMMVIDPNTOPOLOGY *)(*(_QWORD *)v47 + 96LL), *a5) )
    {
      if ( !*((_QWORD *)a1 + 1) )
      {
        WdLogSingleEntry0(1LL);
      }
      WdLogSingleEntry1(7LL, *(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL));
      LODWORD(v13) = -1071774919;
      goto LABEL_123;
    }
    v39 = VIDPN_MGR::UnpinPathModalityFromSource(a1, (struct DMMVIDPNTOPOLOGY *const)(v37 + 96), v38);
    v13 = v39;
    if ( v39 < 0 )
    {
      if ( !*((_QWORD *)a1 + 1) )
      {
        goto LABEL_121;
      }
      goto LABEL_122;
    }
    if ( (_DWORD)v6 == 10 )
    {
      v41 = VIDPN_MGR::_SerializeVidPnSourceModeSet((__int64)a1, v37, v38, &v49);
      v13 = v41;
      if ( v41 < 0 )
      {
        if ( !*((_QWORD *)a1 + 1) )
        {
LABEL_121:
          WdLogSingleEntry0(1LL);
        }
LABEL_122:
        WdLogSingleEntry3(2LL, v38, *(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL), v13);
        goto LABEL_123;
      }
    }
    else
    {
      v40 = VIDPN_MGR::_SerializePinnedSourceCofuncPathsModalityFromSource(
              a1,
              v37,
              v38,
              (const struct _D3DKMDT_VIDPN_SOURCE_MODE *)(a5 + 1),
              &v49);
      v13 = v40;
      if ( v40 < 0 )
      {
        if ( !*((_QWORD *)a1 + 1) )
        {
          goto LABEL_121;
        }
        goto LABEL_122;
      }
    }
    auto_rc<DMMVIDPN>::reset((__int64 *)v47, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v48 + 40));
    v10 = a6;
    goto LABEL_48;
  }
  switch ( (_DWORD)v6 )
  {
    case 8:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL);
      }
      EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)v47, (__int64)a1);
      v24 = DMMVIDPN::SerializeVidPns((__int64)a1 + 256, &v49);
      v13 = v24;
      if ( v24 < 0 )
      {
        if ( !*((_QWORD *)a1 + 1) )
        {
          WdLogSingleEntry0(1LL);
        }
        WdLogSingleEntry3(2LL, (__int64)a1 + 256, *(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL), v13);
        v25 = *(_QWORD *)v47;
        goto LABEL_125;
      }
      v26 = *(_QWORD *)v47;
LABEL_68:
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v26 + 40));
      goto LABEL_48;
    case 1:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL);
      }
      v23 = VIDPN_MGR::AcquireDiagSummary(a1, &v49);
      v13 = v23;
      if ( v23 >= 0 )
      {
        goto LABEL_48;
      }
      if ( !*((_QWORD *)a1 + 1) )
      {
        goto LABEL_60;
      }
      goto LABEL_146;
    case 2:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL);
      }
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a1 + 14) + 72LL), 1u);
      v15 = *((_QWORD *)a1 + 14);
      v18 = DMMVIDEOPRESENTSOURCESET::Serialize(v15, &v49);
      v13 = v18;
      if ( v18 >= 0 )
      {
        goto LABEL_46;
      }
      if ( !*((_QWORD *)a1 + 1) )
      {
        goto LABEL_33;
      }
      goto LABEL_34;
    case 3:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL);
      }
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a1 + 15) + 72LL), 1u);
      v15 = *((_QWORD *)a1 + 15);
      v17 = DMMVIDEOPRESENTTARGETSET::Serialize((DMMVIDEOPRESENTTARGETSET *)v15, &v49);
      v13 = v17;
      if ( v17 >= 0 )
      {
        goto LABEL_46;
      }
      if ( !*((_QWORD *)a1 + 1) )
      {
LABEL_33:
        WdLogSingleEntry0(1LL);
      }
LABEL_34:
      WdLogSingleEntry3(2LL, v15, *(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL), v13);
      if ( v15 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v15 + 64));
      }
      goto LABEL_148;
    case 4:
      goto LABEL_94;
    case 5:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL);
      }
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a1 + 15) + 72LL), 1u);
      v15 = *((_QWORD *)a1 + 15);
      v16 = DMMVIDEOPRESENTTARGETSET::SerializeConnectedMonitors(v15, &v49);
      v13 = v16;
      if ( v16 < 0 )
      {
        if ( *((_QWORD *)a1 + 1) )
        {
          goto LABEL_34;
        }
        goto LABEL_33;
      }
LABEL_46:
      if ( v15 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v15 + 64));
      }
      goto LABEL_48;
    case 6:
      if ( a5 )
      {
        WdLogSingleEntry0(1LL);
      }
      v11 = (__int64)a1 + 192;
      v14 = VIDPN_MGR::COMMITVIDPNREQUEST::SerializeCommitVidPnRequests((__int64)a1 + 192, &v49);
      v13 = v14;
      if ( v14 < 0 )
      {
        if ( *((_QWORD *)a1 + 1) )
        {
          goto LABEL_23;
        }
        goto LABEL_22;
      }
LABEL_48:
      v19 = a2;
      v20 = v53;
      if ( a2 )
      {
        v21 = v53;
        if ( a3 < v53 )
        {
          v21 = a3;
        }
        memmove(a2, Src, v21);
      }
      if ( v10 )
      {
        *v10 = v20;
      }
      if ( v20 <= a3 )
      {
        LODWORD(v13) = 0;
      }
      else
      {
        v22 = (_QWORD *)WdLogNewEntry5_WdTrace(v19);
        LODWORD(v13) = -2147483643;
        v22[3] = a3;
        v22[4] = v6;
        v22[5] = v53;
      }
      goto LABEL_148;
  }
  if ( (_DWORD)v6 != 7 )
  {
LABEL_75:
    WdLogSingleEntry1(2LL, v6);
    LODWORD(v13) = -1073741811;
    goto LABEL_148;
  }
  if ( a5 )
  {
    WdLogSingleEntry0((unsigned int)(v6 - 6));
  }
  v11 = (__int64)a1 + 328;
  v12 = VIDPN_MGR::DISPMODECHANGEREQUEST::SerializeModeChangeRequests((__int64)a1 + 328, &v49);
  v13 = v12;
  if ( v12 >= 0 )
  {
    goto LABEL_48;
  }
  if ( !*((_QWORD *)a1 + 1) )
  {
LABEL_22:
    WdLogSingleEntry0(1LL);
  }
LABEL_23:
  WdLogSingleEntry3(2LL, v11, *(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL), v13);
LABEL_148:
  DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v49);
  return (unsigned int)v13;
}
