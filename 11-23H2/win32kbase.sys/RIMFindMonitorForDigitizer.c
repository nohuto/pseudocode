/*
 * XREFs of RIMFindMonitorForDigitizer
 * Callers:
 *     <none>
 * Callees:
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMFreeQDCActivePathsData
 *     RIMGetQDCActivePathsData
 *     RIMSetDeviceOutputConfig
 */

void __fastcall RIMFindMonitorForDigitizer(struct RIMDEV *a1, struct tagHID_POINTER_DEVICE_INFO *a2, int a3, int *a4)
{
  unsigned int *v8; // rsi
  unsigned int v9[6]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v9 = 0LL;
  v8 = RIMGetQDCActivePathsData(v9);
  rimFindMonitorForDigitizerWithQDCData((__int64)a1, v8, a4);
  if ( a3 )
  {
    RIMSetDeviceOutputConfig(a1, a2, 1, (__int64)v8);
  }
  RIMFreeQDCActivePathsData((__int64)v8);
}
