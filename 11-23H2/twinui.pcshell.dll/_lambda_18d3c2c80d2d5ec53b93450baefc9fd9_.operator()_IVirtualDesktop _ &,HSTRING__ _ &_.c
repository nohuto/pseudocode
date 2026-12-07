/*
 * XREFs of ??$?RAEAPEAUIVirtualDesktop@@AEAPEAUHSTRING__@@@_lambda_18d3c2c80d2d5ec53b93450baefc9fd9_@@QEBA?A_PAEAPEAUIVirtualDesktop@@AEAPEAUHSTRING__@@@Z
 * Callers:
 *     ??$AddRefCountWrappers@PEAUIVirtualDesktop@@PEAUHSTRING__@@@@YAJV?$tuple@PEAUIVirtualDesktop@@PEAUHSTRING__@@@std@@PEAV?$tuple@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@VHString@Wrappers@23@@1@@Z
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Wrap@?$RefCountWrapper@PEAUHSTRING__@@X@@SAJPEAUHSTRING__@@PEAVHString@Wrappers@WRL@Microsoft@@@Z
 */

HSTRING *__fastcall _lambda_18d3c2c80d2d5ec53b93450baefc9fd9_::operator()<IVirtualDesktop * &,HSTRING__ * &>(
        int ***a1,
        HSTRING *a2,
        __int64 *a3,
        HSTRING *a4)
{
  int **v4; // r14
  HSTRING v5; // rbx
  int v9; // eax
  int **v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  HSTRING v15; // [rsp+48h] [rbp+10h] BYREF

  v4 = *a1;
  v5 = 0LL;
  v15 = 0LL;
  if ( **v4 >= 0 )
  {
    v9 = RefCountWrapper<HSTRING__ *,void>::Wrap(*a4, &v15);
    v5 = v15;
    **v4 = v9;
  }
  v10 = *a1;
  v11 = 0LL;
  v12 = *a3;
  v14 = 0LL;
  if ( **v10 >= 0 )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&v14, v12);
    **v10 = 0;
    v11 = v14;
  }
  *a2 = v5;
  a2[1] = 0LL;
  if ( a2 + 1 != (HSTRING *)&v14 )
  {
    v14 = 0LL;
    a2[1] = (HSTRING)v11;
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v14);
  WindowsDeleteString(0LL);
  return a2;
}
