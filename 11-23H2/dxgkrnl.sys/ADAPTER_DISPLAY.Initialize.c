/*
 * XREFs of ?Initialize@ADAPTER_DISPLAY@@QEAAJXZ
 * Callers:
 *     ?CreateDisplayCore@ADAPTER_DISPLAY@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddIndirectOutputDuplMgr@DXGGLOBAL@@QEAAJPEAVOUTPUTDUPL_MGR_INDIRECT@@@Z
 *     ?AddNewAdapterEntry@DXGADAPTERSOURCEHASH@@QEAAJPEBU_LUID@@H@Z
 *     ?CreateOutputDuplManager@@YAJIPEAVADAPTER_DISPLAY@@PEAU_LUID@@1PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?CreateVidPnMgr@VIDPN_MGR_CLASSFACTORY@@SAJQEAVADAPTER_DISPLAY@@PEAPEAVVIDPN_MGR@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DxgkpCreateDodPresent@@YAPEAVDXGDODPRESENT@@PEAVADAPTER_DISPLAY@@E@Z
 *     ?ForceReducedHashSize@DXGADAPTERSOURCEHASH@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@DISPLAY_SOURCE@@AEAAJPEAVADAPTER_DISPLAY@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DpiReadPnpRegistryValue
 *     DpiSetSchedulerCallbackState
 *     DxgkLogInternalTriageEvent
 *     memset
 *     MonitorCreateMonitorManager
 */

int __fastcall ADAPTER_DISPLAY::Initialize(ADAPTER_DISPLAY *this, __int64 a2, __int64 a3)
{
  int *v3; // rsi
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rcx
  int v9; // ecx
  unsigned int v10; // eax
  __int64 v11; // r14
  __int64 v12; // rax
  unsigned __int64 v13; // kr00_8
  bool v14; // cf
  SIZE_T v15; // rax
  char *v16; // rax
  char *v17; // rbx
  __int64 v18; // rax
  unsigned int v19; // ebx
  int result; // eax
  unsigned int *v21; // r13
  unsigned int *v22; // r15
  NTSTATUS RegistryValues; // eax
  int v24; // r12d
  int v25; // eax
  unsigned int v26; // eax
  _DWORD *v27; // rbx
  int v28; // ecx
  __int64 v29; // rcx
  int v30; // edx
  bool v31; // zf
  bool v32; // al
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // r15d
  char *v37; // rbx
  unsigned int i; // r10d
  __int64 v39; // rax
  __int64 v40; // rcx
  bool v41; // sf
  bool v42; // of
  __int64 v43; // rcx
  int v44; // ebx
  struct DXGGLOBAL *v45; // rax
  _KEVENT *v46; // rax
  struct DXGDODPRESENT *DodPresent; // rax
  __int64 v48; // rcx
  int (__fastcall *v49)(_QWORD, struct _DXGKARG_QUERYADAPTERINFO *); // rax
  __int64 v50; // rcx
  struct _LUID v51; // rcx
  __int64 v52; // rax
  DXGGLOBAL *Global; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rdx
  _DWORD *v58; // rcx
  struct DXGGLOBAL *v59; // rax
  __int64 v60; // rcx
  _DWORD *v61; // rdx
  int v62; // eax
  HANDLE EventHandle; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v64; // [rsp+60h] [rbp-A8h] BYREF
  struct _LUID v65; // [rsp+68h] [rbp-A0h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v66; // [rsp+70h] [rbp-98h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[7]; // [rsp+A8h] [rbp-60h] BYREF

  v3 = (int *)((char *)this + 24);
  *((_DWORD *)this + 6) = 0;
  v5 = *((_QWORD *)this + 2);
  v6 = v5;
  if ( *(_DWORD *)(v5 + 2096) >= 0x5010u && !*(_BYTE *)(v5 + 209) && (*(_DWORD *)(v5 + 2792) & 8) == 0 )
  {
    *(_QWORD *)&v66.Type = 16LL;
    *(_QWORD *)&v66.InputDataSize = 0LL;
    *(_QWORD *)&v66.Flags.0 = 0LL;
    HIDWORD(v66.hKmdProcessHandle) = 0;
    v66.pInputData = 0LL;
    v66.pOutputData = v3;
    v66.OutputDataSize = 4;
    v7 = DXGADAPTER::DdiQueryAdapterInfo((DXGADAPTER *)v5, &v66, a3);
    if ( v7 < 0 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v8) + 24) = v7;
      *v3 = 0;
      if ( *(int *)(*((_QWORD *)this + 2) + 2552LL) >= 8704 )
      {
        *v3 |= 2u;
      }
    }
    v6 = *((_QWORD *)this + 2);
    v9 = *v3;
    if ( *(int *)(v6 + 2552) < 9472 )
    {
      v9 &= 0xFFFFFFF3;
      *v3 = v9;
    }
    else if ( (v9 & 0xC) == 0xC )
    {
      WdLogSingleEntry2(2LL, (__int64)this, 4656LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Adapter 0x%I64x: Both HdrFP16ScanoutSupport and HdrARGB10ScanoutSupport can't be set to 1 at the same time",
        (__int64)this,
        4656LL,
        0LL,
        0LL,
        0LL);
      return -1073741811;
    }
    if ( *(int *)(v6 + 2552) < 9984 )
    {
      v9 &= ~0x10u;
      *v3 = v9;
    }
    if ( *(int *)(v6 + 2552) < 10496 || *(_QWORD *)(v6 + 824) || !*(_DWORD *)(v6 + 1672) || (v9 & 2) == 0 )
    {
      v9 &= ~0x20u;
      *v3 = v9;
    }
    if ( *(int *)(v6 + 2552) < 12288 )
    {
      v9 &= ~0x40u;
      *v3 = v9;
    }
    if ( g_bDbgForceUsb4MonitorSupport )
    {
      *v3 = v9 | 0x40;
    }
  }
  v10 = *(_DWORD *)(v6 + 1672);
  *((_DWORD *)this + 24) = v10;
  v11 = v10;
  v13 = v10;
  v12 = 4000LL * v10;
  if ( !is_mul_ok(v13, 0xFA0uLL) )
  {
    v12 = -1LL;
  }
  v14 = __CFADD__(v12, 8LL);
  v15 = v12 + 8;
  if ( v14 )
  {
    v15 = -1LL;
  }
  v16 = (char *)operator new[](v15, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v16 )
  {
    v17 = v16 + 8;
    *(_QWORD *)v16 = v11;
    `vector constructor iterator'(
      v16 + 8,
      4000LL,
      (unsigned int)v11,
      (void (__fastcall *)(char *))DISPLAY_SOURCE::DISPLAY_SOURCE);
  }
  else
  {
    v17 = 0LL;
  }
  v18 = *((unsigned int *)this + 24);
  *((_QWORD *)this + 16) = v17;
  if ( !v17 )
  {
    WdLogSingleEntry3(6LL, v18, *((_QWORD *)this + 2), -1073741801LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate 0x%I64x of display sources for adapter 0x%I64x, returning 0x%I64x",
      *((unsigned int *)this + 24),
      *((_QWORD *)this + 2),
      -1073741801LL,
      0LL,
      0LL);
    return -1073741801;
  }
  v19 = 0;
  if ( !(_DWORD)v18 )
  {
LABEL_27:
    result = MonitorCreateMonitorManager(this, (MONITOR_MGR **)this + 14);
    if ( result < 0 )
    {
      return result;
    }
    result = VIDPN_MGR_CLASSFACTORY::CreateVidPnMgr(this, (struct VIDPN_MGR **)this + 13);
    if ( (unsigned int)(result + 1071774934) <= 0x3FE1FCD5 || result <= -1071774937 )
    {
      return result;
    }
    if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 436LL) & 0x100) != 0 )
    {
      v51 = (struct _LUID)*((_QWORD *)DXGGLOBAL::GetGlobal() + 123);
      v52 = *((_QWORD *)this + 2);
      v65 = v51;
      EventHandle = *(HANDLE *)(v52 + 404);
      result = CreateOutputDuplManager(
                 *((_DWORD *)this + 24),
                 0LL,
                 &v65,
                 (struct _LUID *)&EventHandle,
                 (struct OUTPUTDUPL_MGR **)this + 15);
      if ( result < 0 )
      {
        return result;
      }
      Global = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::AddIndirectOutputDuplMgr(
        Global,
        (struct OUTPUTDUPL_MGR_INDIRECT *)((*((_QWORD *)this + 15) - 24LL) & -(__int64)(*((_QWORD *)this + 15) != 0LL)));
    }
    else
    {
      result = CreateOutputDuplManager(*((_DWORD *)this + 24), this, 0LL, 0LL, (struct OUTPUTDUPL_MGR **)this + 15);
      if ( result < 0 )
      {
        return result;
      }
    }
    LODWORD(v64) = 1;
    *((_QWORD *)this + 75) = (char *)this + 592;
    *((_QWORD *)this + 74) = (char *)this + 592;
    v21 = (unsigned int *)((char *)this + 516);
    *((_DWORD *)this + 128) = 0;
    v22 = (unsigned int *)((char *)this + 520);
    *((_DWORD *)this + 129) = 200;
    *((_DWORD *)this + 130) = 1000;
    *((_DWORD *)this + 132) = 0;
    *((_DWORD *)this + 131) = 20000000;
    memset(QueryTable, 0, sizeof(QueryTable));
    QueryTable[1].EntryContext = (char *)this + 512;
    QueryTable[0].DefaultData = 0LL;
    QueryTable[0].DefaultType = 0x4000000;
    QueryTable[0].Flags = 288;
    QueryTable[0].Name = L"ModeListCaching";
    QueryTable[0].DefaultLength = 0;
    QueryTable[0].EntryContext = &v64;
    QueryTable[1].Name = L"SetTimingsFlags";
    QueryTable[2].Name = L"ShortLinkTrainingTimeout";
    QueryTable[3].Name = L"LongLinkTrainingTimeout";
    QueryTable[4].Name = L"HPDFilterLimit";
    QueryTable[1].QueryRoutine = 0LL;
    QueryTable[1].Flags = 288;
    QueryTable[1].DefaultType = 0x4000000;
    QueryTable[1].DefaultData = 0LL;
    QueryTable[1].DefaultLength = 0;
    QueryTable[2].QueryRoutine = 0LL;
    QueryTable[2].Flags = 288;
    QueryTable[2].DefaultType = 0x4000000;
    QueryTable[2].DefaultData = 0LL;
    QueryTable[2].DefaultLength = 0;
    QueryTable[3].QueryRoutine = 0LL;
    QueryTable[3].Flags = 288;
    QueryTable[3].DefaultType = 0x4000000;
    QueryTable[3].DefaultData = 0LL;
    QueryTable[3].DefaultLength = 0;
    QueryTable[4].QueryRoutine = 0LL;
    QueryTable[4].Flags = 288;
    QueryTable[4].DefaultType = 0x4000000;
    QueryTable[4].DefaultData = 0LL;
    QueryTable[4].DefaultLength = 0;
    QueryTable[5].QueryRoutine = 0LL;
    QueryTable[5].Flags = 288;
    QueryTable[5].DefaultType = 0x4000000;
    QueryTable[5].DefaultData = 0LL;
    QueryTable[5].DefaultLength = 0;
    QueryTable[5].Name = L"EnableVirtualRefreshRateOnExternalMonitor";
    QueryTable[2].EntryContext = (char *)this + 516;
    QueryTable[3].EntryContext = (char *)this + 520;
    QueryTable[4].EntryContext = (char *)this + 524;
    QueryTable[5].EntryContext = (char *)this + 528;
    RegistryValues = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\DMM", QueryTable, 0LL, 0LL);
    v24 = RegistryValues;
    if ( RegistryValues >= 0 )
    {
      v25 = v64;
    }
    else
    {
      WdLogSingleEntry1(4LL, RegistryValues);
      if ( v24 != -1073741772 )
      {
        WdLogSingleEntry1(1LL, 4864LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Status == STATUS_OBJECT_NAME_NOT_FOUND",
          4864LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *((_DWORD *)this + 128) = 0;
      v25 = 1;
      LODWORD(v64) = 1;
      v24 = 0;
      *v21 = 200;
      *v22 = 1000;
    }
    *((_BYTE *)this + 292) = v25 == 1;
    v26 = *v22;
    if ( !*v22 || *v21 >= v26 || v26 >= 0x7530 )
    {
      WdLogSingleEntry3(2LL, *v21, *v21, *((_QWORD *)this + 2));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid link training timeout registry value (0x%I64x, 0x%I64x) on adapter 0x%I64x, fallback to the default value.",
        *v21,
        *v21,
        *((_QWORD *)this + 2),
        0LL,
        0LL);
      *v21 = 200;
      *((_DWORD *)this + 130) = 1000;
    }
    v27 = (_DWORD *)((char *)this + 524);
    v28 = *((_DWORD *)this + 131);
    if ( (unsigned int)(v28 - 1000000) > 0x5E69EC0 )
    {
      if ( v28 )
      {
        WdLogSingleEntry3(2LL, *((unsigned int *)this + 131), 20000000LL, *((_QWORD *)this + 2));
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid hot-plug filter limit of %#x on adapter 0x%I64x.  Using default of %#x.",
          (unsigned int)*v27,
          20000000LL,
          *((_QWORD *)this + 2),
          0LL,
          0LL);
      }
      *v27 = 20000000;
    }
    if ( (*((_DWORD *)this + 128) & 1) != 0 )
    {
      v54 = *((_QWORD *)this + 2);
      if ( !*(_QWORD *)(v54 + 648) )
      {
        WdLogSingleEntry3(2LL, *(int *)(v54 + 408), *(unsigned int *)(v54 + 404), -1073741735LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Miniport driver wants t fallback to use DdiCommitVidPn but it does not supply pfnCommitVidPn on adapter (0x%I6"
           "4x%08I64x), returning 0x%I64x.",
          *(int *)(*((_QWORD *)this + 2) + 408LL),
          *(unsigned int *)(*((_QWORD *)this + 2) + 404LL),
          -1073741735LL,
          0LL,
          0LL);
        return -1073741735;
      }
    }
    v29 = *((_QWORD *)this + 2);
    v30 = *(_DWORD *)(v29 + 412);
    if ( (*(_DWORD *)(v29 + 436) & 0x400) != 0 )
    {
      if ( v30 == 1297040209
        && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 216) + 64LL) + 40LL) + 28LL) < 0x700Au )
      {
        *((_BYTE *)this + 289) = 1;
        v32 = 1;
      }
      else
      {
        LODWORD(EventHandle) = ((unsigned int)*v3 >> 1) & 1;
        memset(QueryTable, 0, sizeof(QueryTable));
        QueryTable[0].Flags = 288;
        QueryTable[0].Name = L"ForceEnableDWMClone";
        QueryTable[0].DefaultType = 67108868;
        QueryTable[0].DefaultLength = 4;
        QueryTable[0].EntryContext = &EventHandle;
        QueryTable[0].DefaultData = &EventHandle;
        RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", QueryTable, 0LL, 0LL);
        v31 = (_DWORD)EventHandle == 0;
        *((_BYTE *)this + 289) = (_DWORD)EventHandle != 0;
        v32 = !v31;
      }
    }
    else
    {
      if ( v30 == 1297040209 )
      {
        WdLogSingleEntry1(1LL, 4978LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"GetAdapter()->GetAdapterVendorId() != VENDOR_ID_QUALCOMM",
          4978LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v55 = *((_QWORD *)this + 2);
      v56 = *(unsigned int *)(v55 + 404);
      v57 = *(int *)(v55 + 408);
      if ( (*v3 & 2) != 0 )
      {
        WdLogSingleEntry3(2LL, v57, (unsigned int)v56, -1073741735LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Force to stop DWM clone supported adapter (0x%I64x%08I64x) due to target ID does not support DWM clone, returning 0x%I64x.",
          *(int *)(*((_QWORD *)this + 2) + 408LL),
          *(unsigned int *)(*((_QWORD *)this + 2) + 404LL),
          -1073741735LL,
          0LL,
          0LL);
        return -1073741735;
      }
      WdLogSingleEntry2(4LL, v57, v56);
      v32 = 0;
      *((_BYTE *)this + 289) = 0;
    }
    *((_BYTE *)this + 290) = v32;
    v33 = *((_QWORD *)this + 2);
    if ( *(int *)(v33 + 2820) < 2000 )
    {
      v34 = *(_QWORD *)(v33 + 216);
      LODWORD(EventHandle) = 0;
      if ( (int)DpiReadPnpRegistryValue(v34, L"EnableVirtualTopologySupport", (char *)&EventHandle, 4u, 2) >= 0 )
      {
        if ( (_DWORD)EventHandle )
        {
          v58 = (_DWORD *)*((_QWORD *)this + 2);
          if ( (v58[109] & 0x800) == 0 )
          {
            WdLogSingleEntry3(2LL, (int)v58[102], (unsigned int)v58[101], -1073741735LL);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Force to stop adapter (0x%I64x%08I64x) due to target ID does not support reduced hash size and registry re"
               "quested to use virtual topologies, returning 0x%I64x.",
              *(int *)(*((_QWORD *)this + 2) + 408LL),
              *(unsigned int *)(*((_QWORD *)this + 2) + 404LL),
              -1073741735LL,
              0LL,
              0LL);
            return -1073741735;
          }
          *((_BYTE *)this + 290) = 1;
          v59 = DXGGLOBAL::GetGlobal();
          DXGADAPTERSOURCEHASH::ForceReducedHashSize((struct DXGGLOBAL *)((char *)v59 + 1384));
        }
      }
    }
    v35 = *((_QWORD *)this + 2);
    v36 = 0;
    if ( *(_QWORD *)(v35 + 2928) )
    {
      v37 = (char *)this + 448;
    }
    else
    {
      DodPresent = DxgkpCreateDodPresent(this, *(_QWORD *)(v35 + 688) != 0LL);
      v48 = *((_QWORD *)this + 2);
      v37 = (char *)this + 448;
      *((_QWORD *)this + 56) = DodPresent;
      if ( !DodPresent )
      {
        v24 = -1073741801;
      }
      memset(&v66, 0, 24);
      v49 = *(int (__fastcall **)(_QWORD, struct _DXGKARG_QUERYADAPTERINFO *))(v48 + 2184);
      if ( v49 && v49(*(_QWORD *)(v48 + 2112), &v66) >= 0 )
      {
        v60 = 0LL;
        v61 = (_DWORD *)((char *)this + 420);
        do
        {
          v62 = *((unsigned __int8 *)&v66.Type + v60++);
          *v61++ = v62;
        }
        while ( v60 < 4 );
        *((_DWORD *)this + 110) = *((unsigned __int8 *)&v66.InputDataSize + 4);
        *((_DWORD *)this + 109) = *((unsigned __int8 *)&v66.InputDataSize + 5);
      }
      else
      {
        *((_DWORD *)this + 105) = 1;
      }
      v50 = *(_QWORD *)(*((_QWORD *)this + 2) + 216LL);
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v50 + 64) + 40LL) + 28LL) >= 0x3007u )
      {
        DpiSetSchedulerCallbackState(v50, 3);
      }
    }
    if ( *(_QWORD *)v37 )
    {
      for ( i = 0;
            i < *((_DWORD *)this + 24);
            *(_QWORD *)(2920 * v39 + *(_QWORD *)(*(_QWORD *)v37 + 8LL) + 384) = *(_QWORD *)(4000 * v39
                                                                                          + *((_QWORD *)this + 16)
                                                                                          + 928) )
      {
        v39 = i++;
      }
    }
    v40 = *((_QWORD *)this + 2);
    v42 = __OFSUB__(*(_DWORD *)(v40 + 2552), 8704);
    v41 = *(_DWORD *)(v40 + 2552) - 8704 < 0;
    v43 = *(_QWORD *)(v40 + 216);
    LOBYTE(v36) = v41 ^ v42;
    LODWORD(EventHandle) = v36;
    if ( (int)DpiReadPnpRegistryValue(v43, L"NeedToSuspendVidSchBeforeSetGammaRamp", (char *)&EventHandle, 4u, 2) >= 0 )
    {
      v44 = (int)EventHandle;
      if ( (_DWORD)EventHandle != v36 )
      {
        WdLogSingleEntry2(3LL, (unsigned int)EventHandle, *((_QWORD *)this + 2));
      }
    }
    else
    {
      v44 = v36;
    }
    *((_BYTE *)this + 291) = v44 != 0;
    v45 = DXGGLOBAL::GetGlobal();
    if ( (int)DXGADAPTERSOURCEHASH::AddNewAdapterEntry(
                (struct DXGGLOBAL *)((char *)v45 + 1384),
                (const struct _LUID *)(*((_QWORD *)this + 2) + 404LL),
                *((_BYTE *)this + 290)) < 0 )
    {
      WdLogSingleEntry1(1LL, 5136LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(TmpStatus)", 5136LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( v24 >= 0 )
    {
      EventHandle = 0LL;
      v46 = IoCreateNotificationEvent(0LL, &EventHandle);
      *((_QWORD *)this + 82) = v46;
      if ( v46 )
      {
        KeClearEvent(v46);
        ObfReferenceObject(*((PVOID *)this + 82));
        ZwClose(EventHandle);
      }
      else
      {
        WdLogSingleEntry1(6LL, 5147LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to create adapter VidPnSourceUsedBySession event object.",
          5147LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return -1073741801;
      }
    }
    return v24;
  }
  while ( 1 )
  {
    result = DISPLAY_SOURCE::Initialize((DISPLAY_SOURCE *)(*((_QWORD *)this + 16) + 4000LL * v19), this, v19);
    if ( result < 0 )
    {
      return result;
    }
    if ( ++v19 >= *((_DWORD *)this + 24) )
    {
      goto LABEL_27;
    }
  }
}
