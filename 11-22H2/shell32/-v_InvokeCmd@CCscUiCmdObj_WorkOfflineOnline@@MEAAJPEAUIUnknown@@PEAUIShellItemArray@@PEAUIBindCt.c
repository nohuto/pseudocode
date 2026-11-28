/*
 * XREFs of ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803151D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180064BF4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x18030B91C (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180315000 (-v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x180540A30 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180540C9C (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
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
    CCscUiCmdObj_WorkOfflineOnline::v_GetState(this, a2, a3, 1, &v9);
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
