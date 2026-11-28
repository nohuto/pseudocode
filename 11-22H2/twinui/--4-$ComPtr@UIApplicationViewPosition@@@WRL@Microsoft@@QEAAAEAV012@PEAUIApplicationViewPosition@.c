/*
 * XREFs of ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x180172ED4
 * Callers:
 *     ?SetPosition@ApplicationViewOperation@@UEAAJPEAUIApplicationViewPosition@@@Z @ 0x180174EF0 (-SetPosition@ApplicationViewOperation@@UEAAJPEAUIApplicationViewPosition@@@Z.c)
 *     ?SetAnchorViewPosition@CProjectionContext@@UEAAXPEAUIApplicationViewPosition@@@Z @ 0x18034B7F0 (-SetAnchorViewPosition@CProjectionContext@@UEAAXPEAUIApplicationViewPosition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v5);
  }
  return a1;
}
