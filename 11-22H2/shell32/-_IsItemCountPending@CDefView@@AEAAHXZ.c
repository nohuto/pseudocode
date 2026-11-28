/*
 * XREFs of ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x1800752C8
 * Callers:
 *     ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x18005CDD0 (-GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800744D4 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800B8330 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x180374900 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x18037A9BC (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18038138C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1803841A4 (-_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800B83B0 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_IsItemCountPending(CDefView *this)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  __int64 v4; // rcx
  int v6; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v7[4]; // [rsp+44h] [rbp-24h] BYREF
  _BYTE v8[8]; // [rsp+48h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 325) && *((_DWORD *)this + 326) )
    return *((unsigned int *)this + 325);
  v2 = *((_QWORD *)this + 160);
  if ( !v2
    || (*(int (__fastcall **)(__int64, __int64, __int64, _BYTE *, int *, _BYTE *))(*(_QWORD *)v2 + 32LL))(
         v2,
         1LL,
         1LL,
         v8,
         &v6,
         v7) < 0 )
  {
    return *((unsigned int *)this + 325);
  }
  if ( v6 == 1 )
  {
    return 0;
  }
  else
  {
    v4 = *((_QWORD *)this + 158);
    v3 = 1;
    if ( v4 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 104LL))(v4) )
      {
        *((_DWORD *)this + 326) = 1;
        TrackOperation(this, L"CountDone", 0LL, 0LL);
      }
    }
  }
  return v3;
}
