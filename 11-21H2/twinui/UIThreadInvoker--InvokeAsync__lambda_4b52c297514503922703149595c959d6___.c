/*
 * XREFs of UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___ @ 0x180369A1C
 * Callers:
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x18036A2E0 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___(HWND *a1, __int64 a2)
{
  _QWORD *v4; // rdi
  signed int Error; // ebx

  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = off_180450068;
    v4[1] = *(_QWORD *)a2;
    v4[2] = *(_QWORD *)(a2 + 8);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v4 + 2);
    v4[3] = *(_QWORD *)(a2 + 16);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v4 + 3);
    *((_DWORD *)v4 + 8) = *(_DWORD *)(a2 + 24);
    v4[5] = *(_QWORD *)(a2 + 32);
    if ( PostMessageW(*a1, 0x402u, (WPARAM)v4, 0LL) )
    {
      return 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        (*(void (__fastcall **)(_QWORD *, __int64))(*v4 + 8LL))(v4, 1LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
