/*
 * XREFs of PciSetHardwarePowerStateLogError
 * Callers:
 *     PciSetHardwarePowerStateDispatch
 *     PciSetHardwarePowerStatePassive
 * Callees:
 *     PciVerifierRetrieveFailureData
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_Dq
 */

_DWORD *__fastcall PciSetHardwarePowerStateLogError(__int64 a1, int a2)
{
  _DWORD *result; // rax
  __int64 v5; // r8
  __int64 v6; // rdi
  int v7; // [rsp+20h] [rbp-38h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
      2u,
      6u,
      0x22u,
      (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  result = PciVerifierRetrieveFailureData(2);
  v6 = (__int64)result;
  if ( result )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_Dq(*(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL), 4u, v5, 0x23u, v7);
    }
    LODWORD(v8) = a2 - 1;
    return (_DWORD *)VfFailDeviceNode(
                       *(_QWORD *)(a1 + 128),
                       246LL,
                       2LL,
                       *(unsigned int *)(v6 + 4),
                       v6 + 8,
                       *(_QWORD *)(v6 + 16),
                       (__int64)"%DevObj%Ulong",
                       *(_QWORD *)(a1 + 128),
                       v8);
  }
  return result;
}
