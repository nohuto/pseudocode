/*
 * XREFs of _wil::CoCreateInstance_ShellServiceHost_IServiceProvider_wil::err_exception_policy__::_1_::dtor$1 @ 0x1800FCEC2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall wil::CoCreateInstance_ShellServiceHost_IServiceProvider_wil::err_exception_policy__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    return ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(*(_QWORD *)(a2 + 56));
  }
  return result;
}
