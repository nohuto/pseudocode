/*
 * XREFs of ?IsTsf3ProfileSupported@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x1801C74A0
 * Callers:
 *     ?IsTsf3OverrideEnabledBySettings@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x1801C7274 (-IsTsf3OverrideEnabledBySettings@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GIPKOR@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801C83AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_GIPKOR@@@details@wil@@QEAAX_NW4ReportingK.c)
 */

char __fastcall Tsf3OverrideUtil::IsTsf3ProfileSupported(
        Tsf3OverrideUtil *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v5; // rdx
  char v6; // bl

  if ( !(unsigned int)_o__wcsicmp(this, L"{81d4e9c9-1d3b-41bc-9e6c-4b40bf79e35e}")
    || !(unsigned int)_o__wcsicmp(this, L"{6a498709-e00b-4c45-a018-8f9e4081ae40}")
    || !(unsigned int)_o__wcsicmp(this, L"{B115690A-EA02-48D5-A231-E3578D2FDF80}")
    || !(unsigned int)_o__wcsicmp(this, L"{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}")
    && (!a2
     || !(unsigned int)_o__wcsicmp(a2, L"{4BDF9F03-C7D3-11D4-B2AB-0080C882687E}")
     || !(unsigned int)_o__wcsicmp(a2, L"{6024B45F-5C54-11D4-B921-0080C882687E}"))
    || !(unsigned int)_o__wcsicmp(this, L"{03b5835f-f03c-411b-9ce2-aa23e1171e36}") )
  {
    return 1;
  }
  v6 = 1;
  LOBYTE(v5) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GIPKOR>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_GIPKOR>::GetImpl'::`2'::impl,
    v5);
  if ( (unsigned int)_o__wcsicmp(this, L"{A028AE76-01B1-46C2-99C4-ACD9858AE02F}")
    && (unsigned int)_o__wcsicmp(this, L"{C2CB2CF0-AF47-413E-9780-8BC3A3C16068}") )
  {
    return (unsigned int)_o__wcsicmp(this, L"{81EA0A17-AA39-455B-BA20-EA79A8F98966}") == 0;
  }
  return v6;
}
