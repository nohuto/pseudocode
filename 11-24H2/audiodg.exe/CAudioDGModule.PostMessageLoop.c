/*
 * XREFs of ?PostMessageLoop@CAudioDGModule@@QEAAJXZ
 * Callers:
 *     ?Run@?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAAJH@Z
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall CAudioDGModule::PostMessageLoop(CAudioDGModule *this)
{
  struct ATL::_ATL_OBJMAP_ENTRY30 **v2; // rdi
  HRESULT v3; // ebx
  struct ATL::_ATL_OBJMAP_ENTRY30 **v4; // rax
  DWORD v5; // ecx
  RPC_STATUS v6; // eax
  _UNKNOWN **v7; // rcx
  int Buffer; // [rsp+40h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_7648ed4640253b865e503c6e3d6ace76_Traceguids);
  }
  v2 = off_1400C3510;
  v3 = 0;
  v4 = (struct ATL::_ATL_OBJMAP_ENTRY30 **)off_1400C3518;
  while ( v2 < v4 && !v3 )
  {
    if ( *v2 )
    {
      v5 = *((_DWORD *)*v2 + 10);
      if ( v5 )
      {
        v3 = CoRevokeClassObject(v5);
        v4 = (struct ATL::_ATL_OBJMAP_ENTRY30 **)off_1400C3518;
      }
    }
    ++v2;
  }
  if ( *((_BYTE *)this + 96) )
  {
    Sleep(*((_DWORD *)this + 23));
  }
  if ( g_DeviceGraphWnfStateNameCreated )
  {
    NtDeleteWnfStateName(&g_DeviceGraphWnfStateName);
    g_DeviceGraphWnfStateName.Value = 0LL;
    g_DeviceGraphWnfStateNameCreated = 0;
  }
  if ( fRpcStarted )
  {
    v6 = RpcServerUnregisterIfEx(&unk_14009C280, 0LL, 1);
    if ( v6
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_7648ed4640253b865e503c6e3d6ace76_Traceguids,
        v6);
    }
    fRpcStarted = 0;
  }
  CleanupDeviceAPI();
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&qword_1400C47E8);
  NtSetSystemInformation(SystemAllowedCpuSetsInformation, 0LL, 0);
  Buffer = -1;
  RtlPublishWnfStateData(WNF_AUDC_CPUSET_ID_SYSTEM, 0LL, &Buffer, 4u, 0LL);
  CoUninitialize();
  v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_7648ed4640253b865e503c6e3d6ace76_Traceguids);
    v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v3 < 0 )
  {
    if ( v7 != &WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
    {
      WPP_SF_d((__int64)v7[2], 0x13u, (__int64)&WPP_7648ed4640253b865e503c6e3d6ace76_Traceguids, v3);
    }
    AudDGTraceLoggingErrorHelper("CAudioDGModule::PostMessageLoop", 511, v3);
  }
  return (unsigned int)v3;
}
