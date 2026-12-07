/*
 * XREFs of ?Execute@CEmptyRecycleBinExecute@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$EmptyRecycleBin@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     __security_check_cookie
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
