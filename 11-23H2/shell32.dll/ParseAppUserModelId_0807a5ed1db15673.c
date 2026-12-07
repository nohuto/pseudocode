/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z
 *     ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z
 *     ?InitializeWithFlags@CApplicationTileInformation@@UEAAJPEBG0KK@Z
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z
 *     __security_check_cookie
 */

__int64 __fastcall ParseAppUserModelId(char *a1, char **a2, char **a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  int v9; // edi
  unsigned __int64 v10; // r9
  int v12; // [rsp+20h] [rbp-158h]
  WCHAR v13[72]; // [rsp+30h] [rbp-148h] BYREF
  WCHAR v14[72]; // [rsp+C0h] [rbp-B8h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  v5 = ParseAppUserModelId(a1, (char *)v13, (__int64)a3, (char *)v14);
  v8 = -1LL;
  v9 = v5;
  if ( a2 && v5 >= 0 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( v13[v10] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v13, v10, v12, a2);
  }
  if ( a3 && v9 >= 0 )
  {
    do
    {
      ++v8;
    }
    while ( v14[v8] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v14, v8, v12, a3);
    if ( v9 < 0 && a2 )
    {
      CoTaskMemFree(*a2);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v9;
}
