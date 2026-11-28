/*
 * XREFs of ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosition@@12_N@Z @ 0x180604724
 * Callers:
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x180604848 (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800657F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800B2C04 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     ?IsDesktopOnFixedDrive@@YA_NXZ @ 0x1800B3514 (-IsDesktopOnFixedDrive@@YA_NXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperPtrSize@@U2@U2@U2@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperPtrSize@@444333@Z @ 0x180603A40 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperPtrSize@@U2@U2@U2@U1@U1@U1@@-$_tlgWriteTemplate@$$.c)
 */

void __fastcall DesktopIconLayoutTelemetry::DesktopIconMoves::LogIconMove(
        DesktopIconLayoutTelemetry::DesktopIconMoves *this,
        int a2,
        const struct tagPOINT *a3,
        const struct IconGridPosition *a4,
        const struct tagPOINT *a5,
        const struct IconGridPosition *a6,
        bool a7)
{
  _DWORD *v11; // rbx
  unsigned __int8 v12; // al
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // [rsp+68h] [rbp-21h] BYREF
  BOOL v16; // [rsp+6Ch] [rbp-1Dh] BYREF
  __int64 v17; // [rsp+70h] [rbp-19h] BYREF
  __int64 v18; // [rsp+78h] [rbp-11h] BYREF
  int v19; // [rsp+80h] [rbp-9h]
  __int64 v20; // [rsp+88h] [rbp-1h] BYREF
  int v21; // [rsp+90h] [rbp+7h]
  __int64 v22; // [rsp+98h] [rbp+Fh] BYREF
  int v23; // [rsp+A0h] [rbp+17h]
  __int64 v24; // [rsp+A8h] [rbp+1Fh] BYREF
  int v25; // [rsp+B0h] [rbp+27h]
  __int64 v26; // [rsp+D8h] [rbp+4Fh] BYREF

  v11 = (_DWORD *)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                    (__int64)this,
                    _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)[1];
  if ( *v11 > 5u )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::GetImpl'::`2'::impl,
      1u);
    LODWORD(v26) = 1;
    v12 = IsDesktopOnFixedDrive();
    v13 = *((_QWORD *)this + 6);
    v15 = v12;
    v16 = a7;
    v18 = (__int64)a6;
    v20 = (__int64)a5;
    v19 = 12;
    v23 = 12;
    v21 = 8;
    v22 = (__int64)a4;
    v24 = (__int64)a3;
    v25 = 8;
    LODWORD(v17) = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v11,
      byte_1806A06C1,
      (const GUID *)(v13 + 8),
      v14,
      (__int64)&v17,
      &v24,
      &v22,
      &v20,
      &v18,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v26);
  }
}
