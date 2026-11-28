/*
 * XREFs of ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosition@@12_N@Z @ 0x1806B6F5C
 * Callers:
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1806B7064 (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 * Callees:
 *     ?IsDesktopOnFixedDrive@@YA_NXZ @ 0x1800ABA9C (-IsDesktopOnFixedDrive@@YA_NXZ.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800B7514 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperPtrSize@@U2@U2@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperPtrSize@@44433@Z @ 0x1806B6204 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperPtrSize@@U2@U2@U2@U1@U1@@-$_tlgWriteTemplate@$$A6A.c)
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
  bool v12; // al
  __int64 v13; // r8
  __int64 v14; // r9
  BOOL v15; // [rsp+68h] [rbp-21h] BYREF
  int v16; // [rsp+6Ch] [rbp-1Dh] BYREF
  __int64 v17; // [rsp+70h] [rbp-19h] BYREF
  int v18; // [rsp+78h] [rbp-11h]
  __int64 v19; // [rsp+80h] [rbp-9h] BYREF
  int v20; // [rsp+88h] [rbp-1h]
  __int64 v21; // [rsp+90h] [rbp+7h] BYREF
  int v22; // [rsp+98h] [rbp+Fh]
  __int64 v23; // [rsp+A0h] [rbp+17h] BYREF
  int v24; // [rsp+A8h] [rbp+1Fh]
  __int64 v25; // [rsp+D8h] [rbp+4Fh] BYREF

  v11 = (_DWORD *)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                    (__int64)this,
                    (void (__cdecl *)())_lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)[1];
  if ( *v11 > 5u )
  {
    v12 = IsDesktopOnFixedDrive();
    v13 = *((_QWORD *)this + 6);
    LODWORD(v25) = v12;
    v15 = a7;
    v17 = (__int64)a6;
    v19 = (__int64)a5;
    v18 = 12;
    v22 = 12;
    v20 = 8;
    v21 = (__int64)a4;
    v23 = (__int64)a3;
    v24 = 8;
    v16 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v11,
      byte_180762685,
      (const GUID *)(v13 + 8),
      v14,
      (__int64)&v16,
      &v23,
      &v21,
      &v19,
      &v17,
      (__int64)&v15,
      (__int64)&v25);
  }
}
