/*
 * XREFs of ?VmBusOpmRequest@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@@@YAPEAUDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkpProcessOpmVmBusRequest@@YAJU_LUID@@IKPEAXK1PEAK@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_VAIL_Opm_Projection__private_ReportDeviceUsage
 */

char __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusOpmRequest(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  struct _LUID *v3; // rdi
  __int64 v5; // rdi
  const wchar_t *v6; // r9
  unsigned int HighPart; // eax
  char *v8; // rax
  _DWORD *v9; // r14
  int *v10; // rbx
  int v11; // eax
  int v12; // r8d

  v2 = 0;
  v3 = (struct _LUID *)CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>((__int64)a1);
  if ( !v3 )
  {
    return 0;
  }
  Feature_VAIL_Opm_Projection__private_ReportDeviceUsage();
  if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 12) + 608LL) + 336LL) )
  {
    v5 = 8142LL;
    WdLogSingleEntry1(2LL, 8142LL);
    v6 = L"OPM requests not allowed from secure VM's";
LABEL_5:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v6, v5, 0LL, 0LL, 0LL, 0LL);
    return 0;
  }
  if ( *((_DWORD *)a1 + 36) - 48 < v3[5].LowPart )
  {
    v5 = 8149LL;
    WdLogSingleEntry1(2LL, 8149LL);
    v6 = L"Input buffer size is too big";
    goto LABEL_5;
  }
  HighPart = v3[5].HighPart;
  if ( HighPart > 0x20000 )
  {
    WdLogSingleEntry1(2LL, HighPart);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"OutputBufSize (0x%I64x) too big",
      (unsigned int)v3[5].HighPart,
      0LL,
      0LL,
      0LL,
      0LL);
    return 0;
  }
  v8 = (char *)operator new[](HighPart + 12, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v9 = v8;
  if ( v8 )
  {
    v10 = (int *)(v8 + 4);
    *((_DWORD *)v8 + 1) = v3[5].HighPart;
    v11 = DxgkpProcessOpmVmBusRequest(
            v3[3],
            v3[4].LowPart,
            v3[4].HighPart,
            (__int64)&v3[6],
            v3[5].LowPart,
            (void **)v8 + 1,
            (unsigned int *)v8 + 1);
    v12 = *v10;
    *v9 = v11;
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v9, v12 + 8);
    v2 = 1;
    operator delete(v9);
  }
  else
  {
    WdLogSingleEntry1(6LL, 8180LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for output buffer",
      8180LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return v2;
}
