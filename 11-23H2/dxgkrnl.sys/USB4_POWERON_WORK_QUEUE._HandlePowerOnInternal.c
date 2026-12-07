/*
 * XREFs of ?_HandlePowerOnInternal@USB4_POWERON_WORK_QUEUE@@QEAAXPEAUUSB4_POWERON_WORK_CONTEXT@@@Z
 * Callers:
 *     ?_HandlePowerOn@USB4_POWERON_WORK_QUEUE@@CAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_OnChangePowerOnStage2@MonitorUsb4State@DxgMonitor@@AEAAXXZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@VDXGMONITOR@@@@PEAXI_N@Z
 *     ?AddUsb4HRPowerRef@Usb4HostRouterPoFxRef@DxgMonitor@@QEAAJPEAUUSB4_POFXREF_CONTEXT@@@Z
 *     ?AddUsb4HRPowerRefFromContext@Usb4HostRouterPoFxRef@DxgMonitor@@SAJPEAUUSB4_POFXREF_CONTEXT@@@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DmmHandleSetTimingsResult@@YAXPEAXPEAU_DMM_SET_TIMING_RESULT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmPowerOnOffTargetsFromSourceIfNecessary@@YAJQEAXEPEAU_DMM_SET_TIMING_RESULT@@@Z
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_FILE_OBJECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _lambda_d7f36fd7568915a231f5d0e0139551af_::operator()
 *     DpiPollDisplayChildren
 *     DXGKCALLONEXIT__lambda_d7f36fd7568915a231f5d0e0139551af___
 *     DxgkLogInternalTriageEvent
 */

void __fastcall USB4_POWERON_WORK_QUEUE::_HandlePowerOnInternal(
        USB4_POWERON_WORK_QUEUE *this,
        struct USB4_POWERON_WORK_CONTEXT *a2)
{
  const struct _LUID *v2; // r8
  struct DXGADAPTER *v3; // rbx
  struct DXGADAPTER *v4; // rsi
  unsigned int i; // r15d
  __int64 v6; // r8
  __int64 v7; // rbx
  _BYTE *v8; // r13
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  unsigned int j; // r15d
  __int64 v13; // rbx
  DxgMonitor::MonitorUsb4State *v14; // rcx
  void *v15; // rbx
  int v16; // eax
  char v17; // r8
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[4]; // [rsp+54h] [rbp-ACh] BYREF
  int v24; // [rsp+58h] [rbp-A8h] BYREF
  int v25; // [rsp+5Ch] [rbp-A4h]
  struct USB4_POWERON_WORK_CONTEXT *v26; // [rsp+60h] [rbp-A0h] BYREF
  struct FlipManagerObject *v27; // [rsp+68h] [rbp-98h] BYREF
  __int128 v28; // [rsp+70h] [rbp-90h] BYREF
  int *v29; // [rsp+80h] [rbp-80h]
  struct DXGADAPTER *v30[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-58h] BYREF
  LARGE_INTEGER Interval; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v34[40]; // [rsp+B8h] [rbp-48h] BYREF
  char v35[8]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int *v36[3]; // [rsp+E8h] [rbp-18h] BYREF
  char v37; // [rsp+100h] [rbp+0h]
  _BYTE v38[144]; // [rsp+110h] [rbp+10h] BYREF

  v26 = a2;
  v24 = 0;
  *(_QWORD *)&v28 = &v24;
  v22 = 0;
  *((_QWORD *)&v28 + 1) = &v26;
  v27 = 0LL;
  v29 = &v22;
  v25 = -1;
  DXGKCALLONEXIT__lambda_d7f36fd7568915a231f5d0e0139551af_((__int64)v36, &v28);
  v30[0] = 0LL;
  if ( DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v30, v2 + 10) )
  {
    v3 = v30[0];
    *((struct DXGADAPTER **)&v28 + 1) = v30[0];
    LOBYTE(v29) = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)&v28);
    if ( *((_DWORD *)v3 + 50) == 1 )
    {
      v4 = v30[0];
      for ( i = 0; i < *((_DWORD *)v26 + 22); ++i )
      {
        memset(v34, 0, sizeof(v34));
        MONITOR_MGR::AcquireMonitorExclusive(&v31, (__int64)v4, *(_DWORD *)(*((_QWORD *)v26 + 12) + 4LL * i), 0);
        v7 = v31;
        if ( v31 )
        {
          v8 = *(_BYTE **)(v31 + 264);
          if ( v8[8] )
          {
            DxgMonitor::Usb4HostRouterPoFxRef::AddUsb4HRPowerRef(
              (DxgMonitor::Usb4HostRouterPoFxRef *)(v8 + 64),
              (struct USB4_POFXREF_CONTEXT *)v34,
              v6);
            v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
            v10 = *(_QWORD *)v8;
            *(_DWORD *)&v34[24] = v9;
            *(_QWORD *)&v34[28] = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v10 + 8LL))(
                                               v10,
                                               v35);
          }
        }
        else
        {
          WdLogSingleEntry3(2LL, *(unsigned int *)(*((_QWORD *)v26 + 12) + 4LL * i), v4 != 0LL, v22);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Could not find target 0x%I64 for adapter 0x%I64, status 0x%I64",
            *(unsigned int *)(*((_QWORD *)v26 + 12) + 4LL * i),
            v4 != 0LL,
            v22,
            0LL,
            0LL);
          if ( !v24 )
          {
            v25 = *(_DWORD *)(*((_QWORD *)v26 + 12) + 4LL * i);
            v24 = 5;
          }
        }
        if ( v7 )
        {
          ExReleaseResourceLite((PERESOURCE)(v7 + 24));
          KeLeaveCriticalRegion();
        }
        if ( *(_QWORD *)v34 )
        {
          v11 = DxgMonitor::Usb4HostRouterPoFxRef::AddUsb4HRPowerRefFromContext((struct USB4_POFXREF_CONTEXT *)v34);
          v22 = v11;
          if ( v11 < 0 )
          {
            WdLogSingleEntry3(2LL, *(unsigned int *)(*((_QWORD *)v26 + 12) + 4LL * i), v4 != 0LL, v11);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to power on USB4 host adapter target 0x%I64 for adapter 0x%I64, status 0x%I64",
              *(unsigned int *)(*((_QWORD *)v26 + 12) + 4LL * i),
              v4 != 0LL,
              v22,
              0LL,
              0LL);
            if ( !v24 )
            {
              v25 = *(_DWORD *)(*((_QWORD *)v26 + 12) + 4LL * i);
              v24 = 15;
            }
          }
        }
      }
      for ( j = 0; j < *((_DWORD *)v26 + 22); ++j )
      {
        MONITOR_MGR::AcquireMonitorExclusive(&v32, (__int64)v4, *(_DWORD *)(*((_QWORD *)v26 + 12) + 4LL * j), 0);
        v13 = v32;
        if ( v32 )
        {
          v14 = *(DxgMonitor::MonitorUsb4State **)(v32 + 264);
          if ( *((_BYTE *)v14 + 8) )
          {
            DxgMonitor::MonitorUsb4State::_OnChangePowerOnStage2(v14);
          }
        }
        else
        {
          WdLogSingleEntry3(2LL, *(unsigned int *)(*((_QWORD *)v26 + 12) + 4LL * j), v4 != 0LL, v22);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Could not find target 0x%I64 for adapter 0x%I64, status 0x%I64",
            *(unsigned int *)(*((_QWORD *)v26 + 12) + 4LL * j),
            v4 != 0LL,
            v22,
            0LL,
            0LL);
          if ( !v24 )
          {
            v25 = *(_DWORD *)(*((_QWORD *)v26 + 12) + 4LL * j);
            v24 = 12;
          }
        }
        if ( v13 )
        {
          ExReleaseResourceLite((PERESOURCE)(v13 + 24));
          KeLeaveCriticalRegion();
        }
      }
      Interval.QuadPart = -4000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      v15 = (void *)*((_QWORD *)v4 + 27);
      ObfReferenceObject(v15);
      wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
        &v27,
        (struct FlipManagerObject *)v15);
      if ( (_BYTE)v29 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v28);
      }
      v16 = DpiPollDisplayChildren((__int64)v27, 0xCu, 0LL);
      v22 = v16;
      if ( v16 >= 0 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v38, v4, 0LL);
        v18 = COREADAPTERACCESS::AcquireExclusive((__int64)v38, 1, v17);
        v22 = v18;
        if ( v18 >= 0 )
        {
          v23[0] = 0;
          v19 = DmmPowerOnOffTargetsFromSourceIfNecessary((PERESOURCE *)v4, 0, (struct _DMM_SET_TIMING_RESULT *)v23);
          v22 = v19;
          if ( v19 >= 0 )
          {
            DmmHandleSetTimingsResult(
              (DXGADAPTER ***)v4,
              (struct _DMM_SET_TIMING_RESULT *)v23,
              (struct USB4_POWERON_WORK_CONTEXT *)((char *)v26 + 8));
            v20 = v24;
            if ( !v24 )
            {
              v20 = 1;
            }
            v24 = v20;
          }
          else
          {
            WdLogSingleEntry2(2LL, 1LL, v19);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DmmPowerOnOffTargetsFromSourceIfNecessary failed for adapter 0x%I64 after processing, status 0x%I64",
              1LL,
              v22,
              0LL,
              0LL,
              0LL);
            if ( !v24 )
            {
              v24 = 7;
            }
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, 1LL, v18);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to acquire exclusive for adapter 0x%I64 after processing, status 0x%I64",
            1LL,
            v22,
            0LL,
            0LL,
            0LL);
          if ( !v24 )
          {
            v24 = 20;
          }
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
      }
      else
      {
        WdLogSingleEntry2(2LL, 1LL, v16);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to acquire exclusive for adapter 0x%I64 after processing, status 0x%I64",
          1LL,
          v22,
          0LL,
          0LL,
          0LL);
        if ( !v24 )
        {
          v24 = 19;
        }
      }
    }
    else
    {
      WdLogSingleEntry2(2LL, *((int *)v26 + 21), *((unsigned int *)v26 + 20));
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Adapter with luid 0x%08I64x%08I64x is not active",
        *((int *)v26 + 21),
        *((unsigned int *)v26 + 20),
        0LL,
        0LL,
        0LL);
      v21 = v24;
      if ( !v24 )
      {
        v21 = 13;
      }
      v24 = v21;
      if ( (_BYTE)v29 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v28);
      }
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, *((int *)v26 + 21), *((unsigned int *)v26 + 20));
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Could not find adapter with luid 0x%08I64x%08I64x",
      *((int *)v26 + 21),
      *((unsigned int *)v26 + 20),
      0LL,
      0LL,
      0LL);
    if ( !v24 )
    {
      v24 = 2;
    }
  }
  DXGADAPTER_REFERENCE::Assign(v30, 0LL);
  if ( v37 )
  {
    lambda_d7f36fd7568915a231f5d0e0139551af_::operator()(v36);
  }
  wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>(&v27);
}
