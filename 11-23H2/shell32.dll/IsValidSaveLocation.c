/*
 * XREFs of IsValidSaveLocation
 * Callers:
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z
 *     ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IsValidSaveLocation(struct IShellItem *a1)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
         &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 537133064LL, &v5) >= 0 )
  {
    return v5 == 536870920;
  }
  return v2;
}
