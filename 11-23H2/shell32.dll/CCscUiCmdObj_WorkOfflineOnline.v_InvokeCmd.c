/*
 * XREFs of ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCscUiCmdObj_WorkOfflineOnline::v_InvokeCmd(
        CCscUiCmdObj_WorkOfflineOnline *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  int ContainedLocationsFromSite; // ebx
  int v7; // eax
  int v9; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItemArray *v10; // [rsp+38h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 18) )
  {
    CCscUiCmdObj_WorkOfflineOnline::v_GetState(this, a2, a3, 1, &v9);
  }
  ContainedLocationsFromSite = GetContainedLocationsFromSite(a2, &v10);
  if ( ContainedLocationsFromSite >= 0 )
  {
    GetWindowFromSite(a2, &phwnd);
    if ( *((_DWORD *)this + 17) == 1 )
    {
      v7 = CscTransitionItemsOffline(phwnd, v10, &v9);
    }
    else
    {
      if ( *((_DWORD *)this + 17) != 2 )
      {
LABEL_9:
        ((void (__fastcall *)(struct IShellItemArray *))v10->lpVtbl->Release)(v10);
        return (unsigned int)ContainedLocationsFromSite;
      }
      v7 = CscTransitionItemsOnline(phwnd, v10);
    }
    ContainedLocationsFromSite = v7;
    goto LABEL_9;
  }
  return (unsigned int)ContainedLocationsFromSite;
}
