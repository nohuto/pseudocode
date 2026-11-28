/*
 * XREFs of ?QueryInterface@?$produce_base@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x1800DF160
 * Callers:
 *     <none>
 * Callees:
 *     ?make_weak_ref@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ @ 0x1800C31D4 (-make_weak_ref@-$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z @ 0x180276F5C (-make_marshaler@impl@winrt@@YAHPEAUtype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z.c)
 */

__int64 __fastcall winrt::impl::produce_base<Wallpaper2,winrt::Windows::Foundation::IInspectable,void>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  volatile signed __int64 *v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // ebx
  signed __int64 v8; // rdx
  bool v10; // zf
  signed __int64 v11; // rax
  __int64 v12; // rax
  signed __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v17; // rax
  signed __int64 v18; // rax
  __int64 v19; // rax
  signed __int64 v20; // rax
  __int64 v21; // rax
  void *weak_ref; // rax

  v5 = (volatile signed __int64 *)((a1 - 16) & -(__int64)(a1 != 0));
  v6 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*v5 + 48))(v5);
  v7 = 0;
  *a3 = v6;
  if ( v6 )
  {
    v8 = *((_QWORD *)v5 + 1);
    while ( v8 >= 0 )
    {
      v11 = _InterlockedCompareExchange64(v5 + 1, v8 + 1, v8);
      v10 = v8 == v11;
      v8 = v11;
      if ( v10 )
        return v7;
    }
  }
  else
  {
    v12 = *a2 - winrt::impl::guid_v<winrt::impl::IAgileObject>;
    if ( *a2 == winrt::impl::guid_v<winrt::impl::IAgileObject> )
      v12 = a2[1] + 0x6FA470359B110040LL;
    if ( v12 )
    {
      v14 = *a2 - winrt::impl::guid_v<winrt::impl::IMarshal>;
      if ( *a2 == winrt::impl::guid_v<winrt::impl::IMarshal> )
        v14 = a2[1] - 0x46000000000000C0LL;
      if ( v14 )
      {
        v17 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable>;
        if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IInspectable> )
          v17 = a2[1] + 0x6FE1EF9A5528A564LL;
        if ( !v17 )
        {
          *a3 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*v5 + 56))(v5);
          v8 = *((_QWORD *)v5 + 1);
          while ( v8 >= 0 )
          {
            v18 = _InterlockedCompareExchange64(v5 + 1, v8 + 1, v8);
            v10 = v8 == v18;
            v8 = v18;
            if ( v10 )
              return v7;
          }
          goto LABEL_4;
        }
        v19 = *a2 - *(_QWORD *)&winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>.Data1;
        if ( *a2 == *(_QWORD *)&winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>.Data1 )
          v19 = a2[1] - *(_QWORD *)winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>.Data4;
        if ( !v19 )
        {
          *a3 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*v5 + 24))(v5);
          v8 = *((_QWORD *)v5 + 1);
          while ( v8 >= 0 )
          {
            v20 = _InterlockedCompareExchange64(v5 + 1, v8 + 1, v8);
            v10 = v8 == v20;
            v8 = v20;
            if ( v10 )
              return v7;
          }
          goto LABEL_4;
        }
        v21 = *a2 - winrt::impl::guid_v<winrt::impl::IWeakReferenceSource>;
        if ( *a2 == winrt::impl::guid_v<winrt::impl::IWeakReferenceSource> )
          v21 = a2[1] - 0x46000000000000C0LL;
        if ( !v21 )
        {
          weak_ref = winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::make_weak_ref(v5);
          *a3 = (__int64)weak_ref;
          return weak_ref == 0LL ? 0x8007000E : 0;
        }
        return (unsigned int)(**(__int64 (__fastcall ***)(volatile signed __int64 *, _QWORD *, __int64 *))v5)(
                               v5,
                               a2,
                               a3);
      }
      else
      {
        v15 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*v5 + 24))(v5);
        return (unsigned int)winrt::impl::make_marshaler(v15, a3);
      }
    }
    *a3 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*v5 + 24))(v5);
    v8 = *((_QWORD *)v5 + 1);
    while ( v8 >= 0 )
    {
      v13 = _InterlockedCompareExchange64(v5 + 1, v8 + 1, v8);
      v10 = v8 == v13;
      v8 = v13;
      if ( v10 )
        return v7;
    }
  }
LABEL_4:
  _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v8 + 24), 1u);
  return v7;
}
