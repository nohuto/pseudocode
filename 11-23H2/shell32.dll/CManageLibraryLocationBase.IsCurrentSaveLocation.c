/*
 * XREFs of ?IsCurrentSaveLocation@CManageLibraryLocationBase@@QEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z
 * Callers:
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     ?_OnQueryContextMenu@CLibraryPropSheetItemContextMenu@@MEAAJPEAUHMENU__@@I@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CManageLibraryLocationBase::IsCurrentSaveLocation(__int64 a1, struct IShellItem *a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  if ( a3 )
  {
    v5 = *(_QWORD *)(a1 + 376);
    if ( !v5 )
    {
      return v3;
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 368);
    if ( !v5 )
    {
      return v3;
    }
  }
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, __int64, int *))a2->lpVtbl->Compare)(
         a2,
         v5,
         0x10000000LL,
         &v7) >= 0
    && !v7 )
  {
    return 1;
  }
  return v3;
}
