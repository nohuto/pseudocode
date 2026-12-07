/*
 * XREFs of CreateTryHarderItemInternet
 * Callers:
 *     ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CreateTryHarderItemInternet(unsigned int a1, char *a2, WCHAR *a3, __int64 a4, _QWORD *a5)
{
  int v9; // edi
  _QWORD *v10; // rax
  _QWORD *v11; // rbx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = operator new(0x50uLL);
  v11 = v10;
  if ( v10 )
  {
    v10[2] = 0LL;
    *((_DWORD *)v10 + 11) = 0;
    v10[9] = 0LL;
    v10[2] = 0LL;
    *((_DWORD *)v10 + 6) = 0;
    *((_DWORD *)v10 + 7) = 0;
    v10[4] = 0LL;
    v10[6] = 0LL;
    v10[7] = 0LL;
    v10[8] = 0LL;
    *((_DWORD *)v10 + 10) = 1;
    *v10 = &CTryHarderItemInternet::`vftable'{for `ITryHarderItem'};
    v10[1] = &CTryHarderItemInternet::`vftable'{for `CObjectWithSite'};
    v9 = CTryHarderItemInternet::Init((__int64)v10, a1, a2, a3);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v11)(v11, a4, a5);
    }
    (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
