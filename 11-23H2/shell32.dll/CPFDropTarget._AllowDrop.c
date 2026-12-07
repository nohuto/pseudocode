/*
 * XREFs of ?_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z
 * Callers:
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragOver@CPFDropTarget@@UEAAJKU_POINTL@@PEAK@Z
 * Callees:
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z
 *     ?_AllowDropItem@@YA_NPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPFDropTarget::_AllowDrop(CPFDropTarget *this, struct IDataObject *a2)
{
  unsigned int v4; // edi
  struct IShellItem *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  WinSqmIncrementDWORD(0LL, 2197LL, 1LL);
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(
              (__int64)a2,
              (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
              (__int64)&v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v7 + 64LL))(v7, 0LL, &v6) >= 0 )
    {
      v4 = (unsigned __int8)_AllowDropItem(v6);
      Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 5, (__int64)v6);
      ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !v4 )
    {
      WinSqmIncrementDWORD(0LL, 2198LL, 1LL);
    }
  }
  return v4;
}
