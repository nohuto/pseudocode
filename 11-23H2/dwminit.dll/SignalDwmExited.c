/*
 * XREFs of ?SignalDwmExited@@YA_NXZ
 * Callers:
 *     ?WaitForDwmExit@@YAJPEAKPEAU_FILETIME@@@Z
 * Callees:
 *     <none>
 */

bool SignalDwmExited(void)
{
  int v1; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 Buffer; // [rsp+48h] [rbp+10h] BYREF

  Buffer = 0xFFFFFFFF00000001uLL;
  RtlPublishWnfStateData(WNF_SEB_MIXED_REALITY, 0LL, &Buffer, 8u, 0LL);
  v1 = 0;
  return RtlPublishWnfStateData(WNF_DWM_RUNNING, 0LL, &v1, 4u, 0LL) >= 0;
}
