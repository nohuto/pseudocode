/*
 * XREFs of ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 * Callers:
 *     DxgkPollDisplayChildrenInternal
 *     DxgkProcessDisplayCalloutBatch
 * Callees:
 *     ??0MONITORSCOUNT_CALLBACK_CONTEXT@@QEAA@XZ
 *     ?DxgIsRemoteSessionUsingWddmMonitors@@YAHXZ
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?ExtendExistingHPDPeriod@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_EXTENSION@@U_LUID@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleRapidHPDAction@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkSetPresenterViewMode
 */

__int64 __fastcall DxgkHandleMonitorEvent(struct _LUID a1, unsigned int a2, int a3, __int64 a4, __int64 a5)
{
  int v8; // r12d
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGGLOBAL *Global; // rax
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v12; // r14
  bool v13; // zf
  int v14; // eax
  DXGGLOBAL *v15; // rax
  struct DXGADAPTER *v16; // rax
  char v17; // r8
  char v18; // r8
  unsigned int CurrentProcessSessionId; // eax
  struct _LUID v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+58h] [rbp-A8h] BYREF
  int v23; // [rsp+5Ch] [rbp-A4h]
  int v24; // [rsp+60h] [rbp-A0h]
  char v25; // [rsp+70h] [rbp-90h]
  __int16 v26; // [rsp+71h] [rbp-8Fh]
  char v27; // [rsp+73h] [rbp-8Dh]
  char v28; // [rsp+74h] [rbp-8Ch]
  char v29; // [rsp+75h] [rbp-8Bh]
  char v30; // [rsp+77h] [rbp-89h]
  int v31; // [rsp+78h] [rbp-88h]
  unsigned __int64 v32; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v33[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v34; // [rsp+98h] [rbp-68h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  int v37; // [rsp+B8h] [rbp-48h]
  int v38; // [rsp+BCh] [rbp-44h]
  unsigned int v39; // [rsp+C0h] [rbp-40h]
  int v40; // [rsp+C4h] [rbp-3Ch]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  struct _LUID v42; // [rsp+D0h] [rbp-30h]
  unsigned int v43; // [rsp+D8h] [rbp-28h]
  int v44; // [rsp+DCh] [rbp-24h]
  int v45; // [rsp+E0h] [rbp-20h]
  int v46; // [rsp+E4h] [rbp-1Ch]
  int v47; // [rsp+E8h] [rbp-18h]
  int v48; // [rsp+ECh] [rbp-14h]

  v21 = a1;
  v8 = 0;
  MONITORSCOUNT_CALLBACK_CONTEXT::MONITORSCOUNT_CALLBACK_CONTEXT((MONITORSCOUNT_CALLBACK_CONTEXT *)&v22);
  if ( a3 == 12 )
  {
    v26 = 0;
    goto LABEL_27;
  }
  *(_BYTE *)a5 |= 2u;
  if ( !a3 && (a4 == 2 || a4 == 5) || a3 == 1 && a4 == 1 )
  {
    goto LABEL_10;
  }
  if ( a3 == 10 )
  {
    if ( a4 == 2 )
    {
LABEL_10:
      DxgkSetPresenterViewMode(0, 0);
      v8 = HandleMonitorDepartureCase(
             (__int64)&v22,
             &v21,
             a2,
             a3,
             a4,
             (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)(a5 + 24));
      Global = DXGGLOBAL::GetGlobal();
      RAPID_HPD_MANAGER::ExtendExistingHPDPeriod((__int64)Global + 305192, 1u, *(_QWORD *)&v21);
      goto LABEL_26;
    }
    v12 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)(a5 + 24);
    v13 = a4 == 1;
  }
  else
  {
    v12 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)(a5 + 24);
    if ( !a3 && (a4 == 1 || a4 == 4 || a4 == 3) || a3 == 1 && !a4 )
    {
      goto LABEL_24;
    }
    v13 = a3 == 3;
  }
  if ( v13 )
  {
LABEL_24:
    DxgkSetPresenterViewMode(0, 0);
    v14 = HandleMonitorArrival((__int64)&v22, (__int64 *)&v21, a2, a3, a4, v12);
LABEL_25:
    v8 = v14;
LABEL_26:
    if ( v8 < 0 )
    {
      goto LABEL_39;
    }
    goto LABEL_27;
  }
  if ( a3 == 6 )
  {
    if ( a4 )
    {
      WdLogSingleEntry1(1LL, 4369LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"i_Parameter == (ULONG_PTR) 0",
        4369LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v14 = HandleRapidHPDAction((struct MONITORSCOUNT_CALLBACK_CONTEXT *const)&v22, &v21, a2, v12);
    goto LABEL_25;
  }
LABEL_27:
  if ( !(unsigned int)DxgIsRemoteSessionUsingWddmMonitors(v10, v9) && !v23 )
  {
    v15 = DXGGLOBAL::GetGlobal();
    v16 = DXGGLOBAL::ReferenceAdapterByLuid(v15, v21, &v32);
    if ( v16 )
    {
      *(_BYTE *)a5 ^= (*(_BYTE *)a5 ^ (*(_BYTE *)a5 | (16 * *(_BYTE *)(*((_QWORD *)v16 + 365) + 24LL)))) & 0x10;
      DXGADAPTER::ReleaseReference(v16);
    }
  }
  if ( (!a3 || a3 == 12) && a4 == 1 )
  {
    v17 = 32;
  }
  else
  {
    v17 = 0;
  }
  v18 = *(_BYTE *)a5 | v17 & 0x20;
  v13 = v25 == 0;
  *(_BYTE *)a5 = v18;
  if ( v13 )
  {
    *(_BYTE *)(a5 + 1) = *(_BYTE *)(a5 + 1) & 0xFE | (a3 == 9);
  }
  else
  {
    *(_BYTE *)a5 = (v30 != 0 ? 0x40 : 0) | (v18 ^ (v18 ^ ((HIBYTE(v26) != 0 ? 4 : 0) | v18)) & 4) & 0xBF | (v29 != 0 ? 8 : 0);
  }
LABEL_39:
  v37 = 0;
  v36 = 0LL;
  v38 = 0;
  v35 = 0LL;
  v33[0] = 2;
  v33[1] = 96;
  v40 = a3;
  v42 = v21;
  v44 = v31;
  v46 = v22;
  v47 = v24;
  v48 = v23;
  v34 = 0LL;
  v39 = HIBYTE(v26) & 1 | (4 * (v27 & 1 | (2 * (v28 & 1))));
  v41 = a4;
  v43 = a2;
  v45 = v8;
  CurrentProcessSessionId = PsGetCurrentProcessSessionId(v39);
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v33, CurrentProcessSessionId);
  return (unsigned int)v8;
}
