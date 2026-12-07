/*
 * XREFs of ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindDeviceInfo@CBaseInput@@QEBAPEAUDEVICEINFO@@PEAXH@Z
 *     ?GetProcessor@CPTPProcessorFactory@@SAPEAVCPTPProcessor@@PEAUDEVICEINFO@@@Z
 *     ?IsInjectionDeviceFromKernelHandle@CBaseInput@@IEBAHPEAX@Z
 *     ?IsTouchpadDevice@CHidInput@@AEBAHPEAUDEVICEINFO@@@Z
 *     ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 *     ApiSetEditionRimDeviceReadNotification
 *     isChildPartition
 *     LINPSourceFromPointerType
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMGetPointerInputType
 */

__int64 __fastcall CHidInput::ProcessInput(CHidInput *this, _DWORD *a2, unsigned int a3, unsigned int a4, char *a5)
{
  char *v5; // rdi
  _DWORD *v6; // r15
  int v11; // r14d
  int IsInjectionDeviceFromKernelHandle; // eax
  struct DEVICEINFO *DeviceInfo; // rax
  CHidInput *v14; // rcx
  struct DEVICEINFO *v15; // rbx
  int v16; // esi
  char *v17; // rax
  void *v18; // r14
  int v19; // eax
  __int64 v20; // rcx
  struct CPTPProcessor *Processor; // rdi
  __int64 v22; // rax
  LOGICAL v23; // edi
  int v24; // eax
  unsigned int v25; // eax
  int v26; // eax
  int v28; // [rsp+20h] [rbp-58h]
  int v29; // [rsp+28h] [rbp-50h]
  int v30; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v31; // [rsp+98h] [rbp+20h]

  v31 = a4;
  v5 = a5;
  v6 = 0LL;
  v11 = a3 & 0x1C;
  if ( (a3 & 0x1C) != 0 )
  {
    IsInjectionDeviceFromKernelHandle = a2[48];
    v6 = a2;
  }
  else
  {
    IsInjectionDeviceFromKernelHandle = CBaseInput::IsInjectionDeviceFromKernelHandle(this, a5);
  }
  DeviceInfo = CBaseInput::FindDeviceInfo(this, v5, IsInjectionDeviceFromKernelHandle);
  v15 = DeviceInfo;
  if ( !DeviceInfo )
  {
    return 0LL;
  }
  if ( *((_QWORD *)DeviceInfo + 59) )
  {
    v16 = 2;
    if ( !v11 )
    {
      v30 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 364);
    }
    if ( (*((_DWORD *)v15 + 50) & 0x80u) == 0 )
    {
      v30 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 365);
    }
    v17 = (char *)*((_QWORD *)v6 + 4);
    if ( v17 != v5 && v5 != (char *)-1LL && v17 != *((char **)v15 + 43) )
    {
      v30 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 366);
    }
    v18 = *(void **)v15;
    LOBYTE(v30) = 0;
    LOBYTE(v19) = CHidInput::IsTouchpadDevice(v14, v15);
    if ( !v19 || isChildPartition(v20) )
    {
      v22 = SGDGetUserSessionState(v20);
      CTouchProcessor::ProcessInput(*(PERESOURCE **)(v22 + 3424), v18, (char *)a2, v31, v28, v29, (bool *)&v30);
    }
    else
    {
      Processor = CPTPProcessorFactory::GetProcessor(v15);
      if ( !Processor )
      {
LABEL_20:
        v16 = 0;
LABEL_21:
        v23 = v16 | ((*((_DWORD *)v15 + 46) & 0x2000u) >> 10);
        if ( a3 == 4 && *((_DWORD *)v15 + 534) == 1 )
        {
          v23 |= 0x80u;
        }
        v24 = RIMGetPointerInputType(*((_QWORD *)v15 + 59));
        v25 = LINPSourceFromPointerType(v24);
        CInputGlobals::UpdateInputGlobals(
          (__int64)gpInputGlobals,
          (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
          v25,
          0,
          0,
          v23);
        return 0LL;
      }
      CPTPProcessor::ProcessInput(
        Processor,
        v18,
        (char *)a2,
        v31,
        -__CFSHR__(*((_DWORD *)v15 + 46), 14),
        -__CFSHR__(*(_DWORD *)(*((_QWORD *)v15 + 59) + 360LL), 5),
        (bool *)&v30);
      *((_BYTE *)this + 1360) = *((_BYTE *)Processor + 2388);
    }
    if ( (_BYTE)v30 )
    {
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  v26 = *((_DWORD *)DeviceInfo + 50);
  if ( (v26 & 0x100) != 0 || (v26 & 0x200) != 0 )
  {
    if ( (v26 & 0x40) == 0 )
    {
      CInputGlobals::UpdateInputGlobals(
        (__int64)gpInputGlobals,
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        4u,
        0,
        0,
        (*((_DWORD *)v15 + 46) & 0x2000u) >> 10);
    }
    ApiSetEditionRimDeviceReadNotification((__int64)a2, a3, a4, (__int64)v5);
  }
  return 0LL;
}
