/*
 * XREFs of ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x14004141C
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x1400126D8 (GetMaxDevicePasswordFailedAttempts.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x1400404D0 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x1400AE3BC (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 * Callees:
 *     ?_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1400B09B8 (-_myVariantClear@@YAJPEAUtagPROPVARIANT@@@Z.c)
 */

void __fastcall _FreePolicies(int a1, struct _tagEASPolicy *a2)
{
  struct tagPROPVARIANT *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( a2 )
  {
    if ( a1 )
    {
      v2 = (struct tagPROPVARIANT *)((char *)a2 + 8);
      do
      {
        _myVariantClear(v2);
        v2 = (struct tagPROPVARIANT *)(v3 + 32);
      }
      while ( v4 != 1 );
    }
    LocalFree(a2);
  }
}
