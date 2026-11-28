/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180266F34
 * Callers:
 *     SystemSettings::Personalization::GetAppNameFromAumid @ 0x1801C0990 (SystemSettings--Personalization--GetAppNameFromAumid.c)
 *     SystemSettings::Personalization::GetAumidForTelemetry @ 0x1801C0CA8 (SystemSettings--Personalization--GetAumidForTelemetry.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x1802A2CF4 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x1802AC2DC (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18009386C (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x180267004 (-ParseAppUserModelId@@YAJPEBGPEAG_K12@Z.c)
 */

__int64 __fastcall ParseAppUserModelId(const unsigned __int16 *a1, LPVOID *a2, unsigned __int16 **a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  unsigned __int64 v10; // [rsp+20h] [rbp-148h]
  unsigned __int16 v11[72]; // [rsp+30h] [rbp-138h] BYREF
  unsigned __int16 v12[72]; // [rsp+C0h] [rbp-A8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v5 = ParseAppUserModelId(a1, v11, (unsigned __int64)a3, v12, v10);
  v8 = v5;
  if ( a2 && v5 >= 0 )
    v8 = _AllocString<CTCoAllocPolicy>(v7, v6, (__int64)v11);
  if ( a3 )
  {
    if ( v8 >= 0 )
    {
      v8 = _AllocString<CTCoAllocPolicy>(v7, v6, (__int64)v12);
      if ( v8 < 0 )
      {
        if ( a2 )
        {
          CoTaskMemFree(*a2);
          *a2 = 0LL;
        }
      }
    }
  }
  return (unsigned int)v8;
}
