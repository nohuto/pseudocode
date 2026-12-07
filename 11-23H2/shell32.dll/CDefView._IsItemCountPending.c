/*
 * XREFs of ?_IsItemCountPending@CDefView@@AEAAHXZ
 * Callers:
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  {
    return *((unsigned int *)this + 325);
  }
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
        TrackOperation((IUnknown *)this, (__int64)L"CountDone", 0, 0);
      }
    }
  }
  return v3;
}
