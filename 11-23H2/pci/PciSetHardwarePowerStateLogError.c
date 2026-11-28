/*
 * XREFs of PciSetHardwarePowerStateLogError @ 0x1C001D8B8
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x1C000423C (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004CA18 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     PciVerifierRetrieveFailureData @ 0x1C000CF28 (PciVerifierRetrieveFailureData.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C001E084 (WPP_RECORDER_SF_Dq.c)
 */

_DWORD *__fastcall PciSetHardwarePowerStateLogError(__int64 a1, int a2)
{
  _DWORD *result; // rax
  int v5; // edx
  int v6; // r8d
  _DWORD *v7; // rdi

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      2u,
      6u,
      0x22u,
      (__int64)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  result = PciVerifierRetrieveFailureData(2);
  v7 = result;
  if ( result )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), v5, v6, 35);
    }
    return (_DWORD *)VfFailDeviceNode(
                       *(_QWORD *)(a1 + 128),
                       246LL,
                       2LL,
                       (unsigned int)v7[1],
                       v7 + 2,
                       *((_QWORD *)v7 + 2),
                       "%DevObj%Ulong",
                       *(_QWORD *)(a1 + 128),
                       a2 - 1);
  }
  return result;
}
