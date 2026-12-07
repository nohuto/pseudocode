/*
 * XREFs of PipProcessPendingServices
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpCtxRegCloseKey
 *     _PnpCtxRegOpenKey
 *     PipProcessPendingObjects
 */

__int64 PipProcessPendingServices()
{
  __int64 v0; // rcx
  int CachedContextBaseKey; // ebx
  int v2; // eax
  __int64 v3; // r8
  HANDLE v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0LL;
  v5 = 0LL;
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 4, &v6);
  if ( CachedContextBaseKey >= 0 )
  {
    v2 = PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, v6, L"Control\\PendingDriverOperations\\Services", 0, 0x2001Fu, &v5);
    CachedContextBaseKey = v2;
    if ( v2 == -1073741772 || v2 == -1073741444 )
    {
      CachedContextBaseKey = 0;
    }
    else if ( v2 >= 0 )
    {
      CachedContextBaseKey = PipProcessPendingObjects(
                               v5,
                               (__int64 (__fastcall *)(WCHAR *, HANDLE, _QWORD, char *))PipPendingServicesFilter,
                               v3,
                               (int (__fastcall *)(WCHAR *, void *, HANDLE, _QWORD))PipCommitPendingService);
    }
  }
  if ( v5 )
  {
    PnpCtxRegCloseKey(v0, v5);
  }
  return (unsigned int)CachedContextBaseKey;
}
