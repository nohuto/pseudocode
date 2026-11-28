/*
 * XREFs of ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@@Z @ 0x180415EC0
 * Callers:
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x180413CF0 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C554 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsPixelMonochrome@CLockScreenApplicationManagerBase@@IEAA_NK_N@Z @ 0x180415168 (-_IsPixelMonochrome@CLockScreenApplicationManagerBase@@IEAA_NK_N@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_ValidateBadgeMonochrome(
        CLockScreenApplicationManagerBase *this,
        int a2,
        char a3,
        struct IWICImagingFactory *a4,
        struct IWICBitmapSource *a5)
{
  int v7; // ebx
  unsigned int v8; // ebx
  unsigned int v9; // esi
  size_t v10; // rax
  _DWORD *v11; // rdi
  int v12; // eax
  CLockScreenApplicationManagerBase *v13; // rcx
  __int64 v14; // r9
  int v15; // r9d
  CLockScreenApplicationManagerBase *v17; // [rsp+50h] [rbp+8h] BYREF

  v17 = this;
  v7 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, CLockScreenApplicationManagerBase **))a4->lpVtbl->CreateFormatConverter)(
         a4,
         &v17);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, struct IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v17 + 64LL))(
           v17,
           a5,
           &GUID_WICPixelFormat32bppRGBA,
           0LL,
           0LL,
           0LL,
           0);
    if ( v7 >= 0 )
    {
      v8 = 24 * a2 / 0x64u;
      v9 = v8 * v8;
      v10 = 4LL * v8 * v8;
      if ( !is_mul_ok(v8 * v8, 4uLL) )
        v10 = -1LL;
      v11 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
      if ( v11 )
      {
        v12 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, _QWORD, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)v17 + 56LL))(
                v17,
                0LL,
                4 * v8,
                4 * v9,
                v11);
        v14 = 0LL;
        v7 = v12;
        if ( v12 >= 0 )
        {
          while ( (unsigned int)v14 < v9 )
          {
            if ( !CLockScreenApplicationManagerBase::_IsPixelMonochrome(v13, v11[v14], a3) )
            {
              v7 = -2147024809;
              break;
            }
            v14 = (unsigned int)(v15 + 1);
          }
        }
        operator delete(v11);
      }
      else
      {
        v7 = -2147024882;
      }
    }
    (*(void (__fastcall **)(CLockScreenApplicationManagerBase *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v7;
}
