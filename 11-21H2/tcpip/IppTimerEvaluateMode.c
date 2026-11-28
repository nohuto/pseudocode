/*
 * XREFs of IppTimerEvaluateMode @ 0x1C006B898
 * Callers:
 *     IppTimeout @ 0x1C006AC60 (IppTimeout.c)
 * Callees:
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C01320F0 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 */

char __fastcall IppTimerEvaluateMode(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // r10
  _DWORD *v6; // r9
  __int64 v7; // r8
  unsigned int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // edx
  char result; // al
  char v12; // cl
  int v13; // [rsp+58h] [rbp+18h] BYREF
  int v14; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+28h] BYREF

  v13 = 0;
  v14 = 0;
  v15 = 0;
  ExGetCurrentProcessorCounts(&v13, &v14, &v15, a4);
  v5 = v15;
  v6 = IppPerProcessorCounts;
  v7 = 3LL * v15;
  v8 = v14 - *((_DWORD *)IppPerProcessorCounts + 3 * v15 + 2);
  if ( v14 == *((_DWORD *)IppPerProcessorCounts + 3 * v15 + 2) )
  {
    v10 = *((_DWORD *)IppPerProcessorCounts + 3 * v15);
  }
  else
  {
    v9 = 100 * (v13 - *((_DWORD *)IppPerProcessorCounts + 3 * v15 + 1));
    IppTimerLastCpuMeasuredTick = a1;
    v10 = (*((_DWORD *)IppPerProcessorCounts + 3 * v15) - v9 / v8 + 100) >> 1;
    *((_DWORD *)IppPerProcessorCounts + 3 * v15) = v10;
    v6[v7 + 1] = v13;
    v6[v7 + 2] = v14;
    v5 = v15;
  }
  result = IppTimerAperiodicMode;
  if ( IppTimerAperiodicMode )
  {
    if ( v10 < 0x5A )
      return result;
  }
  else if ( v10 > 0x46 )
  {
    return result;
  }
  result = byte_1C0219086;
  v12 = IppTimerAperiodicMode == 0;
  IppTimerAperiodicMode = IppTimerAperiodicMode == 0;
  if ( byte_1C0219086 < 0 )
    return McTemplateK0qqqqq_EtwWriteTransfer(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             (unsigned int)&TCPIP_TIMER_STATE_CHANGE,
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
             0,
             v5,
             v12,
             v10,
             IppTimerLastCpuMeasuredTick);
  return result;
}
