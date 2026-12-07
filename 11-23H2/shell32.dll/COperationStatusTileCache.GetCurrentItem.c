/*
 * XREFs of ?GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z
 * Callees:
 *     ?_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall COperationStatusTileCache::GetCurrentItem(COperationStatusTileCache *this, struct IShellItem **a2)
{
  __int64 result; // rax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, struct IShellItem **); // rcx

  *a2 = 0LL;
  result = COperationStatusTileCache::_InitializeIfNeeded((__int64)this, 2);
  if ( (int)result >= 0 )
  {
    v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellItem **))*((_QWORD *)this + 9);
    if ( v5 )
    {
      result = (**v5)(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
    }
    *((_DWORD *)this + 20) &= ~2u;
  }
  return result;
}
