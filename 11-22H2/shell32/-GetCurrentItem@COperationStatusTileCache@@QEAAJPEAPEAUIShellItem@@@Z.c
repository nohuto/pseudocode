/*
 * XREFs of ?GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1803F6B8C
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1801BCF08 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x1801BAEC6 (-_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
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
      result = (**v5)(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
    *((_DWORD *)this + 20) &= ~2u;
  }
  return result;
}
