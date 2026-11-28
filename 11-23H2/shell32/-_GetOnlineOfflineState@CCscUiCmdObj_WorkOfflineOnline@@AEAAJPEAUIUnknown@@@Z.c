/*
 * XREFs of ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z @ 0x180311C60
 * Callers:
 *     ?v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180314810 (-v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x18030B12C (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@K@Z @ 0x180311D74 (-_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x180313B8C (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 */

__int64 __fastcall CCscUiCmdObj_WorkOfflineOnline::_GetOnlineOfflineState(
        CCscUiCmdObj_WorkOfflineOnline *this,
        struct IUnknown *a2)
{
  int ContainedLocationsFromSite; // ebx
  struct IShellItemArray *v6; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-18h] BYREF
  int v8; // [rsp+3Ch] [rbp-14h] BYREF
  tagOFFLINEFILES_CONNECT_STATE v9; // [rsp+40h] [rbp-10h] BYREF
  tagOFFLINEFILES_OFFLINE_REASON v10; // [rsp+44h] [rbp-Ch] BYREF

  ContainedLocationsFromSite = GetContainedLocationsFromSite(a2, &v6);
  if ( ContainedLocationsFromSite >= 0 )
  {
    ContainedLocationsFromSite = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v6->lpVtbl->GetCount)(
                                   v6,
                                   &v7);
    if ( ContainedLocationsFromSite >= 0 )
    {
      if ( v7 <= 1 )
      {
        if ( v7 == 1 )
        {
          ContainedLocationsFromSite = _QueryConnectionAndDisplayState(a2, v6, &v9, &v10, &v8);
          if ( ContainedLocationsFromSite >= 0 )
          {
            if ( v8 )
            {
              if ( v9 == OFFLINEFILES_CONNECT_STATE_OFFLINE )
              {
                if ( (unsigned int)(v10 - 2) <= 1 )
                  *((_DWORD *)this + 17) = 2;
              }
              else if ( ((v9 - 2) & 0xFFFFFFFD) == 0 )
              {
                *((_DWORD *)this + 17) = 1;
              }
            }
          }
        }
      }
      else
      {
        ContainedLocationsFromSite = CCscUiCmdObj_WorkOfflineOnline::_GetOnlineOfflineStateOfMultiLocations(
                                       this,
                                       v6,
                                       v7);
      }
    }
    ((void (__fastcall *)(struct IShellItemArray *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)ContainedLocationsFromSite;
}
