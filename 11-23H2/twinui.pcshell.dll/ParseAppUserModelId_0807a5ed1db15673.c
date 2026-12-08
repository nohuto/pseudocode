/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ?AumidToAppId@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z
 *     __security_check_cookie
 */

__int64 __fastcall ParseAppUserModelId(wchar_t *a1, unsigned __int16 **a2, unsigned __int16 **a3)
{
  int v5; // eax
  __int64 v6; // rdx
  void *v7; // rcx
  __int64 v8; // rsi
  int v9; // edi
  __int64 v10; // r9
  unsigned __int64 v12; // [rsp+20h] [rbp-158h]
  wchar_t v13[72]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int16 v14[72]; // [rsp+C0h] [rbp-B8h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  v5 = ParseAppUserModelId(a1, v13, (__int64)a3, v14, 0x41uLL);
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
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v13, (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)v10, v12, (void **)a2);
  }
  if ( a3 && v9 >= 0 )
  {
    do
    {
      ++v8;
    }
    while ( v14[v8] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v14, (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)v8, v12, (void **)a3);
    if ( v9 < 0 && a2 )
    {
      CoTaskMemFree(*a2);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v9;
}
