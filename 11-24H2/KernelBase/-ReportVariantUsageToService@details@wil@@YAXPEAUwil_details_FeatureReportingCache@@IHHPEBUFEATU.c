/*
 * XREFs of ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z @ 0x18017C370
 * Callers:
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@QEAAX_NW4Variant_FTOnLastProcessPromotion@@W4VariantReportingKind@3@_K@Z @ 0x18017C2C8 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details.c)
 * Callees:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x1800BEDD0 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_UNKNOWN **__fastcall wil::details::ReportVariantUsageToService(
        volatile signed __int32 *a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        unsigned __int8 a7,
        __int64 a8,
        int a9)
{
  _UNKNOWN **result; // rax
  unsigned int v11; // ecx
  int v12; // ecx
  __int64 v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-28h]
  int v15; // [rsp+30h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = &retaddr;
  switch ( a9 )
  {
    case 0:
      return result;
    case 1:
      v12 = a6 != 0 ? 448 : 384;
      break;
    case 2:
      v12 = a6 != 0 ? 320 : 256;
      break;
    default:
      v11 = 255;
      goto LABEL_8;
  }
  v11 = a7 + v12;
LABEL_8:
  result = (_UNKNOWN **)wil::details::ReportUsageToServiceDirect(
                          a1,
                          0x2FE53AEu,
                          a3,
                          a4,
                          v11,
                          v13,
                          v14,
                          *(_BYTE *)(a5 + 4));
  if ( (_DWORD)result )
  {
    result = (_UNKNOWN **)g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v15) = a7;
      return (_UNKNOWN **)g_wil_details_pfnFeatureLoggingHook(50221998LL, a5, 0LL, a6, 0LL, &a9, v15, 1LL);
    }
  }
  return result;
}
