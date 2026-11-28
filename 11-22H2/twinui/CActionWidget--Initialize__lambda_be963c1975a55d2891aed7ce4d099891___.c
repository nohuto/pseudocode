/*
 * XREFs of CActionWidget::Initialize__lambda_be963c1975a55d2891aed7ce4d099891___ @ 0x180434700
 * Callers:
 *     ?Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x180434990 (-Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x180372984 (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 */

__int64 __fastcall CActionWidget::Initialize__lambda_be963c1975a55d2891aed7ce4d099891___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4)
{
  __int64 result; // rax
  __int64 v8; // r9
  _DWORD *v9; // rax
  __int128 v10; // xmm0

  if ( !a2 )
    return 2147942487LL;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1 + 8,
             a2,
             0xFFFFFFFFFFFFFFFFuLL,
             (__int64)a4);
  if ( (int)result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      a1 + 32,
      a3,
      0xFFFFFFFFFFFFFFFFuLL,
      v8);
    v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v10 = *a4;
      *(_QWORD *)v9 = &ICommandInvoker::`vftable';
      *(_QWORD *)v9 = off_180480B58;
      v9[2] = 1;
      *((_OWORD *)v9 + 1) = v10;
    }
    Microsoft::WRL::ComPtr<ICommandInvoker>::Attach((ICommandInvoker **)(a1 + 56), (ICommandInvoker *)v9);
    return *(_QWORD *)(a1 + 56) == 0LL ? 0x8007000E : 0;
  }
  return result;
}
