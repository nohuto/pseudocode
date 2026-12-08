/*
 * XREFs of ?IsExclusiveModeDisabled@@YAHPEAUIMMDevice@@@Z
 * Callers:
 *     AudioServerIsFormatSupported
 * Callees:
 *     ?GetPropertyStoreProperty@CPolicyConfig@@SAJPEAUIMMDevice@@HAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     WPP_SF_d
 *     WPP_SF_l
 */

__int64 __fastcall IsExclusiveModeDisabled(struct IUnknown *a1)
{
  unsigned int v1; // ebx
  int PropertyStoreProperty; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  memset(&pvar, 0, sizeof(pvar));
  v1 = 0;
  PropertyStoreProperty = CPolicyConfig::GetPropertyStoreProperty(a1, 0, &PKEY_Endpoint_AllowExclusive, &pvar);
  if ( PropertyStoreProperty >= 0 )
  {
    if ( pvar.vt )
    {
      LOBYTE(v1) = pvar.iVal == 0;
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0x1Au,
      (__int64)&WPP_09ae8f41bb453bc35d3b802f4338d8f9_Traceguids,
      PropertyStoreProperty);
  }
  PropVariantClear(&pvar);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_l(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_09ae8f41bb453bc35d3b802f4338d8f9_Traceguids, v1);
  }
  return v1;
}
