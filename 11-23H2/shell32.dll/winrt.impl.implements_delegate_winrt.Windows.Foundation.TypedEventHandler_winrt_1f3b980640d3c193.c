/*
 * XREFs of ?QueryInterface@?$implements_delegate@U?$TypedEventHandler@UCompositionCapabilities@Composition@UI@Windows@winrt@@UIInspectable@Foundation@45@@Foundation@Windows@winrt@@V_lambda_dcb18082e3d4eaa744216d5a457ce05a_@@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::Foundation::IInspectable>,_lambda_dcb18082e3d4eaa744216d5a457ce05a_>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  v3 = *a2
     - winrt::impl::guid_v<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::Foundation::IInspectable>>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::UI::Composition::CompositionCapabilities,winrt::Windows::Foundation::IInspectable>> )
  {
    v3 = a2[1] + 0x5791DC8E9E8DB86CLL;
  }
  if ( !v3 )
  {
    goto LABEL_14;
  }
  v4 = *a2 - *(_QWORD *)&winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>.Data1;
  if ( *a2 == *(_QWORD *)&winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>.Data1 )
  {
    v4 = a2[1] - *(_QWORD *)winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>.Data4;
  }
  if ( !v4 )
  {
    goto LABEL_14;
  }
  v5 = *a2 - winrt::impl::guid_v<winrt::impl::IAgileObject>;
  if ( *a2 == winrt::impl::guid_v<winrt::impl::IAgileObject> )
  {
    v5 = a2[1] + 0x6FA470359B110040LL;
  }
  if ( v5 )
  {
    v6 = *a2 - winrt::impl::guid_v<winrt::impl::IMarshal>;
    if ( *a2 == winrt::impl::guid_v<winrt::impl::IMarshal> )
    {
      v6 = a2[1] - 0x46000000000000C0LL;
    }
    if ( v6 )
    {
      *a3 = 0LL;
      return 2147500034LL;
    }
    else
    {
      return winrt::impl::make_marshaler(a1, a3);
    }
  }
  else
  {
LABEL_14:
    *a3 = a1;
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 1u);
    return 0LL;
  }
}
