/*
 * XREFs of ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?CopyRenewScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?DisplayConfigHandleMonitorInvalidation@@YAJ_KPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmIsTargetInClientVidPnTopology@@YAJQEAXIPEAE@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FindPathDescriptorByTarget@CCD_TOPOLOGY@@QEBAJAEBU_LUID@@IPEAI@Z
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?UpdateEmergencyMonitorContext@MONITORSCOUNT_CALLBACK_CONTEXT@@QEAAJAEBU_LUID@@IW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkInvalidateMonitorConnections
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall HandleMonitorDepartureCase(
        __int64 a1,
        struct _LUID *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6)
{
  __int64 v8; // r13
  struct DXGGLOBAL *Global; // rax
  int v10; // eax
  __int64 v11; // rdi
  DXGGLOBAL *v13; // rax
  struct DXGADAPTER *v14; // rax
  DXGADAPTER *v15; // rbx
  unsigned int v16; // ebx
  int v17; // eax
  struct DXGGLOBAL *v18; // rax
  int v19; // eax
  int v20; // eax
  struct CCD_BTL *v21; // rax
  int v22; // eax
  unsigned int v23; // edi
  int PathDescriptorByTarget; // eax
  int v25; // eax
  __int64 v26; // rdi
  int v27; // eax
  unsigned __int8 v28; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+54h] [rbp-ACh]
  int v30; // [rsp+5Ch] [rbp-A4h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v31; // [rsp+60h] [rbp-A0h] BYREF
  void *v32[9]; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+BCh] [rbp-44h]
  int v34; // [rsp+C0h] [rbp-40h]

  v30 = a4;
  v31 = a6;
  v8 = a3;
  if ( a4 == 10 && a5 == 2 )
  {
    *(_BYTE *)(a1 + 25) = 0;
    Global = DXGGLOBAL::GetGlobal();
    v10 = DXGGLOBAL::IterateAdaptersWithCallback(
            (__int64)Global,
            (__int64 (__fastcall *)(_QWORD *, __int64))DisplayConfigCountMonitorsCallback,
            a1,
            4);
    LODWORD(v11) = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(3LL, v10);
      return (unsigned int)v11;
    }
    *(_BYTE *)(a1 + 26) = 1;
    return 0LL;
  }
  if ( a5 == 5 )
  {
    v13 = DXGGLOBAL::GetGlobal();
    v14 = DXGGLOBAL::ReferenceAdapterByLuid(v13, *a2, (unsigned __int64 *)&v31);
    v15 = v14;
    if ( v14 )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v32, v14, 0LL);
      DXGADAPTER::ReleaseReference(v15);
      v17 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v32, 0LL);
      v11 = v17;
      if ( v17 >= 0 )
      {
        v28 = 0;
        if ( (int)DmmIsTargetInClientVidPnTopology(v15, v8, (bool *)&v28) >= 0 && !v28 )
        {
          *(_BYTE *)(a1 + 26) = 0;
        }
        COREADAPTERACCESS::Release((COREADAPTERACCESS *)v32);
        *(_BYTE *)(a1 + 25) = 0;
        v18 = DXGGLOBAL::GetGlobal();
        v19 = DXGGLOBAL::IterateAdaptersWithCallback(
                (__int64)v18,
                (__int64 (__fastcall *)(_QWORD *, __int64))DisplayConfigCountMonitorsCallback,
                a1,
                4);
        LODWORD(v11) = v19;
        if ( v19 >= 0 )
        {
          LODWORD(v11) = 0;
        }
        else
        {
          WdLogSingleEntry1(3LL, v19);
        }
      }
      else
      {
        WdLogSingleEntry3(2LL, a2->HighPart, a2->LowPart, v17);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to acquire adapter core access on adapter 0x%I64x%08I64x, NtStatus = 0x%I64x.",
          a2->HighPart,
          a2->LowPart,
          v11,
          0LL,
          0LL);
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v32);
      return (unsigned int)v11;
    }
    v16 = -1073741811;
    WdLogSingleEntry3(2LL, a2->HighPart, a2->LowPart, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to find adapter from LUID 0x%I64x%08I64x, returning 0x%I64x.",
      a2->HighPart,
      a2->LowPart,
      -1073741811LL,
      0LL,
      0LL);
  }
  else
  {
    v20 = DxgkInvalidateMonitorConnections(2LL);
    if ( v20 < 0 )
    {
      WdLogSingleEntry1(4LL, v20);
    }
    if ( (int)MONITORSCOUNT_CALLBACK_CONTEXT::UpdateEmergencyMonitorContext(a1, a2, v8) < 0 )
    {
      WdLogSingleEntry3(3LL, a2->HighPart, a2->LowPart, v8);
    }
    if ( *(_BYTE *)(a1 + 24) )
    {
      *(_BYTE *)(a1 + 26) = 1;
      *(_BYTE *)(a1 + 31) = 1;
      CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v32, 8u, 0);
      v21 = CCD_BTL::Global();
      v22 = CCD_TOPOLOGY::CopyRenewScope(v32, (struct CCD_BTL *)((char *)v21 + 8));
      LODWORD(v29) = v22;
      if ( v22 < 0 )
      {
        v26 = v22;
        WdLogSingleEntry5(2LL, v22, a2->HighPart, a2->LowPart, v8, v30);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Unable to get copy of most recent topology. (NtStatus = 0x%I64x, i_AdapterLuid = 0x%I64x%08I64x, i_TargetId = "
           "0x%I64x, i_MonitorEvent = 0x%I64x)",
          v26,
          a2->HighPart,
          a2->LowPart,
          v8,
          v30);
        DxgkLogCodePointPacket(0x3Du, v29, 0, 0, (__int64)*a2);
      }
      else
      {
        v23 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 478);
        if ( v23 > 1 )
        {
          WdLogSingleEntry1(3LL, 3202LL);
          v29 = 0LL;
          DxgkLogCodePointPacket(0x52u, v23, 0, 0, 0LL);
          CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v32);
          return 0LL;
        }
        if ( *(_DWORD *)(a1 + 20) != -1 )
        {
          *(_BYTE *)(a1 + 25) = 0;
          PathDescriptorByTarget = CCD_TOPOLOGY::FindPathDescriptorByTarget((CCD_TOPOLOGY *)v32, a2, v8, 0LL);
          if ( PathDescriptorByTarget == -1073741275 )
          {
            v33 = 1;
            v34 = 4;
            v25 = CCD_TOPOLOGY::Functionalize((CCD_TOPOLOGY *)v32, 0, 0);
            if ( v25 < 0 || (v25 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)v32, 0), v25 < 0) )
            {
              WdLogSingleEntry1(3LL, v25);
            }
            else
            {
              *(_DWORD *)(a1 + 32) |= 0x20u;
              *(_BYTE *)(a1 + 26) = 0;
              *(_BYTE *)(a1 + 31) = 0;
            }
          }
          else if ( PathDescriptorByTarget < 0 )
          {
            WdLogSingleEntry2(3LL, PathDescriptorByTarget, v8);
          }
        }
      }
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v32);
    }
    if ( *(_BYTE *)(a1 + 30) )
    {
      *(_BYTE *)(a1 + 25) = 0;
      *(_DWORD *)(a1 + 20) = v8;
    }
    v27 = DisplayConfigHandleMonitorInvalidation(5LL, (struct MONITORSCOUNT_CALLBACK_CONTEXT *)a1, v31);
    v16 = v27;
    if ( v27 < 0 )
    {
      WdLogSingleEntry1(4LL, v27);
      v16 = 0;
    }
    WdLogSingleEntry1(4LL, v16);
  }
  return v16;
}
