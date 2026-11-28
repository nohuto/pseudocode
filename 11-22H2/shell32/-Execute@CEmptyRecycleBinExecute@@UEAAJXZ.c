/*
 * XREFs of ?Execute@CEmptyRecycleBinExecute@@UEAAJXZ @ 0x18040D010
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180064BF4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$EmptyRecycleBin@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x18040BBA4 (--$EmptyRecycleBin@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z.c)
 */

__int64 __fastcall CEmptyRecycleBinExecute::Execute(IUnknown **this)
{
  unsigned int v1; // ebx
  void *pData; // [rsp+20h] [rbp-18h] BYREF

  v1 = 1;
  if ( !_InterlockedCompareExchange(&g_bPurging, 1, 0) )
  {
    GetWindowFromSite(*(this - 1), (HWND *)&pData);
    SHCreateThread(_BBPurgeAllThread, pData, 0xDu, 0LL);
    v1 = 0;
  }
  LODWORD(pData) = v1;
  Shell32LoggingTelemetry::EmptyRecycleBin<long &>((int *)&pData);
  return v1;
}
