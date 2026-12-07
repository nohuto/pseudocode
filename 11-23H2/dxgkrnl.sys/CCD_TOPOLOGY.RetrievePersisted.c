/*
 * XREFs of ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 * Callers:
 *     ?_FillTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@K@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkGetPathsModality
 * Callees:
 *     ??0BTL_TOPOLOGY_CONSTRUCTOR@@QEAA@XZ
 *     ??0CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAA@PEAVCCD_TOPOLOGY@@@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4CCD_SET_STRING_ID@@QEAAAEAV0@AEBV0@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??RBTL_TOPOLOGY_CONSTRUCTOR@@QEAAJW4CCD_TOPOLOGY_CLASS@@PEAVCCD_TOPOLOGY@@PEAG@Z
 *     ?_CheckResolvedTopologyForVirtualModeConsistency@CCD_TOPOLOGY@@AEAAJXZ
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     ?_FillPathsActiveFlags@CCD_TOPOLOGY@@AEAAJXZ
 *     ?_QueryStringHash@CCD_SET_STRING_ID@@CAJAEBU_STRING@@PEAUD3DKMT_HASH@@@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?CommitTo@CDS_JOURNAL@@QEBAJPEAVCCD_TOPOLOGY@@_NPEAG@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?FillPathsTargetFlags@CCD_TOPOLOGY@@QEAAJXZ
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 *     ?GetConnectedSetStr@CCD_SET_STRING_ID@@QEBAAEBU_STRING@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetModalitySetId@CCD_TOPOLOGY@@QEBAAEBVCCD_SET_STRING_ID@@XZ
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?LoadByConnectedSetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAAJAEBVCCD_SET_STRING_ID@@PEBV2@K_N@Z
 *     ?LoadByTopologySetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAAJAEBVCCD_SET_STRING_ID@@K_N@Z
 *     ?LogCddDatabaseAccessPacket@@YAXHJPEAUD3DKMT_GETPATHSMODALITY@@PEAU_STRING@@I@Z
 *     ?QueryTopologyClass@CCD_TOPOLOGY@@QEAAJPEAW4CCD_TOPOLOGY_CLASS@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkGetGlobalRawmodeFlag
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     memmove
 */

__int64 __fastcall CCD_TOPOLOGY::RetrievePersisted(CCD_TOPOLOGY *this, unsigned int a2, unsigned __int16 *a3)
{
  __int64 v3; // r12
  unsigned int v5; // ebx
  int v7; // eax
  __int64 v8; // r14
  struct CCD_BTL *v9; // rax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdi
  struct _STRING *v13; // rax
  struct D3DKMT_GETPATHSMODALITY *v14; // r8
  __int64 v15; // rcx
  _QWORD *v16; // rax
  bool v17; // zf
  struct CCD_BTL *v18; // rax
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rdx
  int TopologyClass; // eax
  int v23; // ecx
  int active; // eax
  struct D3DKMT_HASH *v25; // rdi
  STRING *ConnectedSetStr; // rax
  int StringHash; // eax
  int v28; // edi
  void **ModalitySetId; // rax
  char *v31; // rax
  struct _DXGK_DIAG_HEADER *v32; // rbx
  size_t v33; // r8
  PCHAR v34; // rdx
  __int64 v35; // rcx
  unsigned int CurrentProcessSessionId; // eax
  _QWORD *v37; // rax
  BTL_TOPOLOGY_CONSTRUCTOR *v38; // rax
  int v39; // eax
  bool GlobalRawmodeFlag; // al
  int v41; // edx
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A8h]
  unsigned int v48; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v49; // [rsp+70h] [rbp-98h] BYREF
  int v50; // [rsp+80h] [rbp-88h] BYREF
  __int128 v51; // [rsp+88h] [rbp-80h]
  __int64 v52; // [rsp+98h] [rbp-70h]
  __int16 v53; // [rsp+A0h] [rbp-68h]
  __int128 v54; // [rsp+A8h] [rbp-60h]
  int v55; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v56; // [rsp+C0h] [rbp-48h]
  __int64 v57; // [rsp+D0h] [rbp-38h]
  __int16 v58; // [rsp+D8h] [rbp-30h]
  __int128 v59; // [rsp+E0h] [rbp-28h]
  struct CCD_TOPOLOGY *v60; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int16 v61; // [rsp+104h] [rbp-4h]
  _BYTE v62[64]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v63[128]; // [rsp+148h] [rbp+40h] BYREF
  char v64; // [rsp+210h] [rbp+108h] BYREF

  v3 = a2;
  v64 = 0;
  v5 = 0;
  v7 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v64, 0);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v50 = 0;
    v51 = 0LL;
    v52 = 0LL;
    v54 = 0LL;
    v53 = 0;
    v9 = CCD_BTL::Global();
    v10 = (**(__int64 (__fastcall ***)(struct CCD_BTL *, int *))v9)(v9, &v50);
    LODWORD(v8) = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry4(2LL, v10, (__int64)this, *((_QWORD *)this + 8), v3);
      goto LABEL_23;
    }
    if ( (v3 & 0x20) != 0 )
    {
      if ( !*((_WORD *)CCD_TOPOLOGY::GetModalitySetId((void **)this) + 4) )
      {
        WdLogSingleEntry3(2LL, (__int64)this, *((_QWORD *)this + 8), *(int *)this);
        LODWORD(v8) = -1073741823;
        goto LABEL_23;
      }
      CCD_RECENT_TOPOLOGY_RETRIEVER::CCD_RECENT_TOPOLOGY_RETRIEVER((CCD_RECENT_TOPOLOGY_RETRIEVER *)&v60, this);
      if ( (v3 & 0x2000) != 0 )
      {
        ModalitySetId = CCD_TOPOLOGY::GetModalitySetId((void **)this);
        v55 = 0;
        v57 = 0LL;
        v58 = 0;
        v56 = 0LL;
        v59 = 0LL;
        CCD_SET_STRING_ID::operator=((CCD_SET_STRING_ID *)&v55, (__int64)ModalitySetId);
        LODWORD(v8) = CCD_RECENT_TOPOLOGY_RETRIEVER::LoadByConnectedSetId(
                        (CCD_RECENT_TOPOLOGY_RETRIEVER *)&v60,
                        (const struct CCD_SET_STRING_ID *)&v50,
                        (const struct CCD_SET_STRING_ID *)&v55,
                        v3 & 0xF,
                        (v3 & 0x1000) != 0);
        CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)&v55);
      }
      else
      {
        LODWORD(v8) = CCD_RECENT_TOPOLOGY_RETRIEVER::LoadByTopologySetId(&v60, this, v3 & 0xF, (v3 & 0x1000) != 0);
      }
      if ( (_DWORD)v8 == -1073741275 )
      {
        v5 = 2;
        WdLogSingleEntry3(3LL, (__int64)this, *((_QWORD *)this + 8), v3);
      }
      else
      {
        if ( (int)v8 >= 0 )
        {
          v5 = 1;
          CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v63);
          CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)v62);
LABEL_15:
          LODWORD(v46) = 0;
          TopologyClass = CCD_TOPOLOGY::QueryTopologyClass(this, (enum CCD_TOPOLOGY_CLASS *)&v46);
          if ( TopologyClass < 0 )
          {
            WdLogSingleEntry3(2LL, TopologyClass, (__int64)this, *((_QWORD *)this + 8));
            v23 = 0;
          }
          else
          {
            v23 = v46;
          }
          *(_DWORD *)(*((_QWORD *)this + 8) + 32LL) = v23;
          active = CCD_TOPOLOGY::_FillPathsActiveFlags(this);
          if ( active < 0
            || (active = CCD_TOPOLOGY::FillPathsTargetFlags(this), active < 0)
            || (active = CCD_TOPOLOGY::_CheckResolvedTopologyForVirtualModeConsistency(this), active < 0) )
          {
            LODWORD(v8) = active;
          }
          else
          {
            v25 = (struct D3DKMT_HASH *)*((_QWORD *)this + 8);
            ConnectedSetStr = (STRING *)CCD_SET_STRING_ID::GetConnectedSetStr((CCD_SET_STRING_ID *)&v50);
            StringHash = CCD_SET_STRING_ID::_QueryStringHash(ConnectedSetStr, v25);
            v28 = StringHash;
            if ( StringHash < 0 )
            {
              WdLogSingleEntry4(2LL, StringHash, (__int64)this, *((_QWORD *)this + 8), v3);
            }
            LODWORD(v8) = v28;
          }
          goto LABEL_23;
        }
        WdLogSingleEntry4(2LL, (int)v8, (__int64)this, *((_QWORD *)this + 8), v3);
      }
      goto LABEL_31;
    }
    CCD_RECENT_TOPOLOGY_RETRIEVER::CCD_RECENT_TOPOLOGY_RETRIEVER((CCD_RECENT_TOPOLOGY_RETRIEVER *)&v60, this);
    LODWORD(v46) = v3 & 0xF;
    v11 = CCD_RECENT_TOPOLOGY_RETRIEVER::LoadByConnectedSetId(
            (CCD_RECENT_TOPOLOGY_RETRIEVER *)&v60,
            (const struct CCD_SET_STRING_ID *)&v50,
            0LL,
            v46,
            (v3 & 0x1000) != 0);
    v12 = v11;
    LODWORD(v8) = -1073741789;
    if ( v11 == -1073741789 )
    {
      if ( a3 )
      {
        *a3 = v61;
      }
      goto LABEL_31;
    }
    if ( v11 < 0 )
    {
      v49 = *(__m128i *)CCD_SET_STRING_ID::GetConnectedSetStr((CCD_SET_STRING_ID *)&v50);
      LODWORD(v47) = _mm_cvtsi128_si32(v49);
      v48 = (unsigned __int16)v47 + 57;
      v31 = (char *)operator new[](v48, 0x63644356u, POOL_FLAG_PAGED);
      v32 = (struct _DXGK_DIAG_HEADER *)v31;
      if ( v31 )
      {
        v33 = (unsigned __int16)v47;
        v34 = (PCHAR)v49.m128i_i64[1];
        *(_DWORD *)v31 = 9;
        *((_DWORD *)v31 + 1) = v48;
        *((_DWORD *)v31 + 10) = 0;
        *((_QWORD *)v31 + 4) = 0LL;
        *(_OWORD *)(v31 + 8) = 0LL;
        *((_QWORD *)v31 + 3) = 0LL;
        *((_DWORD *)v31 + 12) = v12;
        *((_DWORD *)v31 + 13) = v3;
        memmove(v31 + 56, v34, v33);
        CurrentProcessSessionId = PsGetCurrentProcessSessionId(v35);
        DxgkWriteDiagEntry(v32, CurrentProcessSessionId);
        operator delete(v32);
      }
      else
      {
        v47 = 0LL;
        DxgkLogCodePointPacket(0x1Bu, v3, v12, 0, 0LL);
      }
      v5 = 2;
      if ( (v3 & 0x80u) == 0LL )
      {
        v37 = (_QWORD *)WdLogNewEntry5_WdTrace(v15);
        v5 = 0;
        LOWORD(v48) = 0;
        v37[3] = v12;
        v37[4] = this;
        v37[5] = *((_QWORD *)this + 8);
        v37[6] = v3;
        CCD_BTL::Global();
        v38 = BTL_TOPOLOGY_CONSTRUCTOR::BTL_TOPOLOGY_CONSTRUCTOR((BTL_TOPOLOGY_CONSTRUCTOR *)&v55);
        v39 = BTL_TOPOLOGY_CONSTRUCTOR::operator()(v38, v46, (void **)this, (unsigned __int16 *)&v48);
        v12 = v39;
        if ( v39 == -1073741789 )
        {
          if ( a3 )
          {
            *a3 = v48;
          }
          CCD_TOPOLOGY::_FillPathsActiveFlags(this);
          CCD_TOPOLOGY::FillPathsTargetFlags(this);
          goto LABEL_31;
        }
        if ( v39 < 0 )
        {
          goto LABEL_57;
        }
        if ( (v3 & 0x4000000) != 0 )
        {
          GlobalRawmodeFlag = DxgkGetGlobalRawmodeFlag();
          v41 = 0;
          if ( GlobalRawmodeFlag )
          {
            v41 = 0x20000;
          }
          v42 = CCD_TOPOLOGY::Functionalize(this, v41, 1);
          v12 = v42;
          if ( v42 < 0 )
          {
LABEL_57:
            v5 = 10;
            v43 = v12;
LABEL_61:
            WdLogSingleEntry4(2LL, v43, (__int64)this, *((_QWORD *)this + 8), v3);
            LODWORD(v8) = v12;
LABEL_31:
            CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v63);
            CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)v62);
LABEL_23:
            CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)&v50);
            goto LABEL_24;
          }
        }
        v5 = 6;
      }
    }
    else
    {
      if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 1344) )
      {
        v13 = (struct _STRING *)CCD_SET_STRING_ID::GetConnectedSetStr((CCD_SET_STRING_ID *)&v50);
        v14 = (struct D3DKMT_GETPATHSMODALITY *)*((_QWORD *)this + 8);
        v49 = *(__m128i *)v13;
        LogCddDatabaseAccessPacket(1, v12, v14, (struct _STRING *)&v49, v3);
      }
      else
      {
        v47 = 0LL;
        DxgkLogCodePointPacket(9u, v3, v12, 0, 0LL);
      }
      v5 = 1;
    }
    if ( (int)v12 >= 0 )
    {
      v16 = (_QWORD *)WdLogNewEntry5_WdTrace(v15);
      v17 = (_DWORD)v46 == 15;
      v16[3] = this;
      v16[4] = *((_QWORD *)this + 8);
      v16[5] = v3;
      if ( !v17 )
      {
LABEL_14:
        CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v63);
        CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)v62);
        goto LABEL_15;
      }
      v18 = CCD_BTL::Global();
      v20 = CDS_JOURNAL::CommitTo((struct CCD_BTL *)((char *)v18 + 112), this, v19, a3);
      if ( v20 != -1073741789 )
      {
        v21 = -1073741266LL;
        if ( v20 == -1073741266 )
        {
          v45 = 3LL;
        }
        else
        {
          if ( v20 >= 0 )
          {
            goto LABEL_14;
          }
          v21 = v20;
          v45 = 2LL;
        }
        WdLogSingleEntry4(v45, v21, (__int64)this, *((_QWORD *)this + 8), v3);
        goto LABEL_14;
      }
      if ( a3 )
      {
        v44 = *a3;
      }
      else
      {
        v44 = 0LL;
      }
      WdLogSingleEntry5(3LL, v44, -1073741789LL, (__int64)this, *((_QWORD *)this + 8), v3);
      goto LABEL_31;
    }
    v43 = (int)v12;
    goto LABEL_61;
  }
  WdLogSingleEntry1(2LL, v7);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
    v8,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_24:
  if ( v64 )
  {
    DxgkReleaseSessionModeChangeLock();
  }
  if ( v5 )
  {
    DisplayScenarioJournalCCDRetrieval(v5);
  }
  return (unsigned int)v8;
}
