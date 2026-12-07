/*
 * XREFs of ?query_interface@?$root_implements@VVirtualDestopSwitcherViewChangeNotificationProxy@@UIMultitaskingViewVisibilityNotification@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$implements@VTaskViewViewChangeNotificationProxy@@UIMultitaskingViewVisibilityNotification@@@winrt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 *     ?make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::root_implements<VirtualDestopSwitcherViewChangeNotificationProxy,IMultitaskingViewVisibilityNotification>::query_interface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  volatile signed __int32 *v3; // rbx
  __int64 v6; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v12; // rax
  __int64 v13; // rax

  v3 = (volatile signed __int32 *)a1;
  if ( !a1 )
  {
    a1 = 8LL;
  }
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
  *a3 = v6;
  if ( v6 )
  {
    goto LABEL_10;
  }
  if ( winrt::operator==(a2, &winrt::impl::guid_v<winrt::impl::IAgileObject>) )
  {
    v12 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
LABEL_9:
    *a3 = v12;
LABEL_10:
    _InterlockedExchangeAdd(v3 + 2, 1u);
    return 0LL;
  }
  if ( !winrt::operator==(v7, &winrt::impl::guid_v<winrt::impl::IMarshal>) )
  {
    if ( !winrt::operator==(v8, &winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>, v9, *(_QWORD *)v3) )
    {
      return (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD *, __int64 *))v10)(v3, a2, a3);
    }
    v12 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(v10 + 24))(v3);
    goto LABEL_9;
  }
  v13 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  return winrt::impl::make_marshaler(v13, a3);
}
