/*
 * XREFs of ?query_interface@?$root_implements@UTabTipAdapter@KeyboardHosting@@UIMessageProxyReconnectAdapterOwner@@UIRemoteTabTipAdapter@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$implements@UTabTipAdapter@KeyboardHosting@@UIMessageProxyReconnectAdapterOwner@@UIRemoteTabTipAdapter@@@winrt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 *     ?make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall winrt::impl::root_implements<KeyboardHosting::TabTipAdapter,IMessageProxyReconnectAdapterOwner,IRemoteTabTipAdapter>::query_interface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  volatile signed __int32 *v3; // rbx
  __int64 v6; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rax

  v3 = (volatile signed __int32 *)a1;
  if ( !a1 )
  {
    a1 = 16LL;
  }
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
  *a3 = v6;
  if ( v6 )
  {
    goto LABEL_4;
  }
  if ( winrt::operator==(a2, &winrt::impl::guid_v<winrt::impl::IAgileObject>) )
  {
    v12 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    goto LABEL_11;
  }
  if ( !winrt::operator==(v8, &winrt::impl::guid_v<winrt::impl::IMarshal>) )
  {
    if ( !winrt::operator==(v9, &winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>, v10, *(_QWORD *)v3) )
    {
      return (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD *, __int64 *))v11)(v3, a2, a3);
    }
    v12 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(v11 + 24))(v3);
LABEL_11:
    *a3 = v12;
LABEL_4:
    _InterlockedExchangeAdd(v3 + 2, 1u);
    return 0LL;
  }
  v13 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  return winrt::impl::make_marshaler(v13, a3);
}
