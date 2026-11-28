/*
 * XREFs of ??$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@0$$QEAPEBG1AEB_N2@Z @ 0x1800B2548
 * Callers:
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1800B1440 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x180068D9C (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2@Z @ 0x1800B27EC (-LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800B3198 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogPossibleDesktopMatch<DesktopDataForTracelog &,DesktopDataForTracelog &,unsigned short const *,unsigned short const *,bool const &,bool const &>(
        struct DesktopDataForTracelog *a1,
        struct DesktopDataForTracelog *a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        bool *a5,
        bool *a6)
{
  __int64 v10; // rcx
  DesktopIconLayoutTelemetry *v11; // rcx

  if ( DesktopIconLayoutTelemetry::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2) )
  {
    wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
      v10,
      _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
    DesktopIconLayoutTelemetry::LogPossibleDesktopMatch_(v11, a1, a2, *a3, *a4, *a5, *a6);
  }
}
