/*
 * XREFs of ?RefreshCache@COperationStatusTileCache@@QEAAJ_N@Z
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z
 * Callees:
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall COperationStatusTileCache::RefreshCache(COperationStatusTileCache *this, char a2)
{
  char v3; // dl
  int refreshed; // ecx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0;
  if ( a2 )
  {
    v3 = 7;
    v6 = 7;
  }
  else
  {
    refreshed = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)this + 24LL))(*(_QWORD *)this, &v6);
    if ( refreshed < 0 )
    {
      return (unsigned int)refreshed;
    }
    v3 = v6;
    if ( !v6 )
    {
      return (unsigned int)refreshed;
    }
  }
  refreshed = COperationStatusTileCache::_RefreshCachedValues(this, v3);
  if ( refreshed >= 0 )
  {
    *((_DWORD *)this + 20) |= v6;
  }
  return (unsigned int)refreshed;
}
