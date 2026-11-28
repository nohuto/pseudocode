/*
 * XREFs of CCommandWidget::Initialize__lambda_35ada134f71dcf261adcd76b23134818___ @ 0x180373060
 * Callers:
 *     ?Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x1803732FC (-Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x180372984 (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 */

__int64 __fastcall CCommandWidget::Initialize__lambda_35ada134f71dcf261adcd76b23134818___(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5)
{
  __int64 result; // rax
  __int64 v9; // r9
  ICommandInvoker *v10; // rax
  ICommandInvoker *v11; // rdx

  if ( !a3 )
    return 2147942487LL;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1 + 8,
             a3,
             0xFFFFFFFFFFFFFFFFuLL,
             a4);
  if ( (int)result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      a1 + 32,
      a4,
      0xFFFFFFFFFFFFFFFFuLL,
      v9);
    *(_DWORD *)(a1 + 64) = a2;
    v10 = (ICommandInvoker *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      *(_QWORD *)v10 = &ICommandInvoker::`vftable';
      *(_QWORD *)v10 = off_18047A360;
      *((_DWORD *)v10 + 2) = 1;
      *((_OWORD *)v10 + 1) = *a5;
    }
    else
    {
      v11 = 0LL;
    }
    Microsoft::WRL::ComPtr<ICommandInvoker>::Attach((ICommandInvoker **)(a1 + 56), v11);
    return *(_QWORD *)(a1 + 56) == 0LL ? 0x8007000E : 0;
  }
  return result;
}
