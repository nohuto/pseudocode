/*
 * XREFs of ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800B6984
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180061AF0 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x1800B6920 (-GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B7E58 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x180230970 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180238378 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802429FC (-_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180061D44 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_IsItemCountPending(IUnknown *this)
{
  struct IUnknownVtbl *lpVtbl; // rcx
  struct IUnknownVtbl *v4; // rcx
  int v5; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v6[4]; // [rsp+44h] [rbp-24h] BYREF
  _BYTE v7[8]; // [rsp+48h] [rbp-20h] BYREF

  if ( !HIDWORD(this[159].lpVtbl) || !LODWORD(this[160].lpVtbl) )
  {
    lpVtbl = this[157].lpVtbl;
    if ( lpVtbl )
    {
      if ( (*((int (__fastcall **)(struct IUnknownVtbl *, __int64, __int64, _BYTE *, int *, _BYTE *))lpVtbl->QueryInterface
            + 4))(
             lpVtbl,
             1LL,
             1LL,
             v7,
             &v5,
             v6) >= 0 )
      {
        if ( v5 == 1 )
        {
          HIDWORD(this[159].lpVtbl) = 0;
        }
        else
        {
          v4 = this[155].lpVtbl;
          HIDWORD(this[159].lpVtbl) = 1;
          if ( v4 && !(*((unsigned int (__fastcall **)(struct IUnknownVtbl *))v4->QueryInterface + 13))(v4) )
          {
            LODWORD(this[160].lpVtbl) = 1;
            TrackOperation(this, (__int64)L"CountDone", 0, 0);
          }
        }
      }
    }
  }
  return HIDWORD(this[159].lpVtbl);
}
