/*
 * XREFs of USBHwDataPipeReset
 * Callers:
 *     USBCaptureChangePowerState
 *     USBCaptureStartTransfers
 *     USBCaptureStateChangePin
 *     USBType1ChangePowerState
 *     USBType1HandleUrbError
 *     USBType1StateChangePin
 * Callees:
 *     PinWaitForStarvation
 *     USBHwAbortOrResetPipe
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall USBHwDataPipeReset(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  __int64 v4; // rbp
  unsigned int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  char v8; // dl
  __int64 v10; // [rsp+20h] [rbp-48h]

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(v1 + 152);
  v4 = *(_QWORD *)(v1 + 16);
  v5 = USBHwAbortOrResetPipe(*(PDEVICE_OBJECT *)(v4 + 40), *(void **)(v3 + 64), 2u);
  v6 = v5;
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741810
    || (PinWaitForStarvation(a1),
        v7 = USBHwAbortOrResetPipe(*(PDEVICE_OBJECT *)(v4 + 40), *(void **)(v3 + 64), 0x1Eu),
        v6 = v7,
        ((v7 + 0x80000000) & 0x80000000) == 0)
    && v7 != -1073741810
    || (*(_BYTE *)v3 = 0, v7 < 0) )
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v10,
        8u,
        0x31u,
        (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
    }
  }
  return v6;
}
