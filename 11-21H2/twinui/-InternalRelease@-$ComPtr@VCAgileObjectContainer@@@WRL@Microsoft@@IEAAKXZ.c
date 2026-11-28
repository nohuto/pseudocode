/*
 * XREFs of ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CC4
 * Callers:
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x18000AD58 (--1CSettingsFlow@@MEAA@XZ.c)
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x180089D88 (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 *     _lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_ @ 0x1800BA744 (_lambda_841a6e6400368edc84ed65e73b42ce27_--__lambda_841a6e6400368edc84ed65e73b42ce27_.c)
 *     ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ @ 0x180369AFC (--1-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_ @ 0x1803C58B0 (_lambda_55e4a70eac7ec79067a576c381433d79_--__lambda_55e4a70eac7ec79067a576c381433d79_.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803C5DEC (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803C6290 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 *     ??1PermissionsProvider@@IEAA@XZ @ 0x18042F344 (--1PermissionsProvider@@IEAA@XZ.c)
 *     ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z @ 0x18042F550 (-Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z.c)
 *     ??1CProximityShareOperation@@UEAA@XZ @ 0x1804345B0 (--1CProximityShareOperation@@UEAA@XZ.c)
 *     ?RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x180437AB8 (-RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(CAgileObjectContainer **a1)
{
  CAgileObjectContainer *v1; // rdx
  unsigned int result; // eax

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CAgileObjectContainer::Release(v1);
  }
  return result;
}
