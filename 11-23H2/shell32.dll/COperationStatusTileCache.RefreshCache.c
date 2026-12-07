/*
 * XREFs of ?RefreshCache@COperationStatusTileCache@@QEAAJ_N@Z
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z
 * Callees:
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall COperationStatusTileCache::RefreshCache(COperationStatusTileCache *this, char a2, __int64 a3)
{
  char v4; // dl
  int refreshed; // ecx
  int v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0;
  if ( a2 )
  {
    v4 = 7;
    v7 = 7;
  }
  else
  {
    refreshed = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)this + 24LL))(*(_QWORD *)this, &v7);
    if ( refreshed < 0 )
    {
      return (unsigned int)refreshed;
    }
    v4 = v7;
    if ( !v7 )
    {
      return (unsigned int)refreshed;
    }
  }
  refreshed = COperationStatusTileCache::_RefreshCachedValues(this, v4, a3);
  if ( refreshed >= 0 )
  {
    *((_DWORD *)this + 20) |= v7;
  }
  return (unsigned int)refreshed;
}
