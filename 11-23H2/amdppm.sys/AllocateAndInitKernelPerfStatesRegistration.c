/*
 * XREFs of AllocateAndInitKernelPerfStatesRegistration
 * Callers:
 *     InitCpcStatesInternal
 *     InitLegacyPccInternal
 *     InitPerfFeedbackInternal
 *     InitPerfStatesInternal
 *     RegisterKernelPepPerf
 * Callees:
 *     <none>
 */

_QWORD *__fastcall AllocateAndInitKernelPerfStatesRegistration(__int64 a1, int a2, int a3)
{
  unsigned int v6; // edi
  unsigned int v7; // r14d
  _QWORD *result; // rax

  v6 = (32 * a2 + 575) & 0xFFFFFFF8;
  v7 = v6 + 24 * a3;
  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7 + 8 * a3 * a2, (ULONG)1919119952);
  if ( result )
  {
    *(_DWORD *)result = 72;
    result[69] = result + 71;
    *((_DWORD *)result + 4) = a2;
    result[68] = (char *)result + v6;
    *((_DWORD *)result + 9) = a3;
    result[70] = (char *)result + v7;
    if ( *(_BYTE *)(a1 + 1138) )
    {
      result[65] = PepParkPreference;
    }
    if ( _bittest64((const signed __int64 *)(a1 + 280), 0x28u) )
    {
      result[66] = PepParkMask;
      result[67] = PepPerfCheckComplete;
      result[11] = *(_QWORD *)(a1 + 1120);
    }
    if ( _bittest64((const signed __int64 *)(a1 + 280), 0x23u) )
    {
      result[62] = HwDebugUpdateProcessorData;
    }
    result[63] = PepProcQueryMeasCapabilities;
    result[64] = PepProcQueryMeasValues;
  }
  return result;
}
