/*
 * XREFs of ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CManageLibraryLocationBase::_HandleSetDefaultSave(CManageLibraryLocationBase *a1, int a2)
{
  __int64 result; // rax
  struct IShellItem *v5; // [rsp+20h] [rbp-18h] BYREF

  result = CManageLibraryLocationBase::_GetSelectedItem(a1, 0LL, &v5);
  if ( (int)result >= 0 )
  {
    CManageLibraryLocationBase::OnSetDefaultSaveItem(a1, (IUnknown *)v5, a2, 1);
    return ((__int64 (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
  }
  return result;
}
