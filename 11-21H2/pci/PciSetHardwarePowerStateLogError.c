/*
 * XREFs of PciSetHardwarePowerStateLogError @ 0x1C001D238
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x1C0008050 (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0052720 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 *     PciVerifierRetrieveFailureData @ 0x1C000CED8 (PciVerifierRetrieveFailureData.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C001D514 (WPP_RECORDER_SF_Dq.c)
 */

_DWORD *__fastcall PciSetHardwarePowerStateLogError(__int64 a1)
{
  _DWORD *result; // rax
  int v3; // edx
  int v4; // r8d
  _DWORD *v5; // rdi

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      2u,
      6u,
      0x21u,
      (__int64)&WPP_71b4463e060f3269ef4973471e8f01c8_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  result = PciVerifierRetrieveFailureData(2);
  v5 = result;
  if ( result )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      LOBYTE(v3) = 4;
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), v3, v4, 34);
    }
    return (_DWORD *)VfFailDeviceNode(*(_QWORD *)(a1 + 128), 246LL, 2LL, (unsigned int)v5[1]);
  }
  return result;
}
