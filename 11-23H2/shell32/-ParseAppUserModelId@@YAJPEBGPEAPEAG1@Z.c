/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18068858C
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x1800CB2D4 (GetPidlsFromTaskbarLayout.c)
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1804F86D4 (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertySt.c)
 *     ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x180505E60 (-GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z.c)
 *     ?InitializeWithFlags@CApplicationTileInformation@@UEAAJPEBG0KK@Z @ 0x180506310 (-InitializeWithFlags@CApplicationTileInformation@@UEAAJPEBG0KK@Z.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18068D538 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x18068868C (-ParseAppUserModelId@@YAJPEBGPEAG_K12@Z.c)
 */

__int64 __fastcall ParseAppUserModelId(const unsigned __int16 *a1, char **a2, char **a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  int v9; // edi
  unsigned __int64 v10; // r9
  unsigned __int64 v12; // [rsp+20h] [rbp-158h]
  __int64 v13; // [rsp+20h] [rbp-158h]
  WCHAR v14[72]; // [rsp+30h] [rbp-148h] BYREF
  WCHAR v15[72]; // [rsp+C0h] [rbp-B8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v5 = ParseAppUserModelId(a1, v14, (unsigned __int64)a3, v15, v12);
  v8 = -1LL;
  v9 = v5;
  if ( a2 && v5 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v14[v10] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v14, v10, v13, a2);
  }
  if ( a3 && v9 >= 0 )
  {
    do
      ++v8;
    while ( v15[v8] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v15, v8, v13, a3);
    if ( v9 < 0 && a2 )
    {
      CoTaskMemFree(*a2);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v9;
}
