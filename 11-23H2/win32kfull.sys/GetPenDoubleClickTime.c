/*
 * XREFs of GetPenDoubleClickTime
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?LoadPointerDevicePenSettings@@YAHXZ
 */

__int64 GetPenDoubleClickTime()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 result; // rax

  if ( !gPenMonitor && !(unsigned int)LoadPointerDevicePenSettings() )
  {
    return *(unsigned int *)(SGDGetUserSessionState(v1, v0, v2) + 14368);
  }
  result = *((unsigned int *)off_1C035A038 + 11);
  if ( (_DWORD)result == -1 )
  {
    return *((unsigned int *)off_1C035A038 + 10);
  }
  return result;
}
