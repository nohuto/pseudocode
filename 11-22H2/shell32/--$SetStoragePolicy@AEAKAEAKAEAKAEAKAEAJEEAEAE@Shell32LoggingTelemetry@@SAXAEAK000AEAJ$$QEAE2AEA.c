/*
 * XREFs of ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z @ 0x1802C3968
 * Callers:
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z @ 0x1802D1EE0 (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x1802D20E0 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x180034768 (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U2@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333AEBU?$_tlgWrapperByVal@$00@@44AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1802C41C4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U2@U2@U-$_tlgWrapperByVal.c)
 */

__int64 *__fastcall Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        _BYTE *a6,
        char *a7,
        char *a8)
{
  __int64 *result; // rax
  int v13; // r8d
  int v14; // r9d
  _DWORD *v15; // r10
  int v16; // ecx
  char v17; // [rsp+78h] [rbp+17h] BYREF
  char v18; // [rsp+79h] [rbp+18h] BYREF
  _BYTE v19[2]; // [rsp+7Ah] [rbp+19h] BYREF
  int v20; // [rsp+7Ch] [rbp+1Bh] BYREF
  int v21; // [rsp+80h] [rbp+1Fh] BYREF
  int v22; // [rsp+84h] [rbp+23h] BYREF
  int v23; // [rsp+88h] [rbp+27h] BYREF
  int v24; // [rsp+8Ch] [rbp+2Bh] BYREF
  __int64 v25; // [rsp+90h] [rbp+2Fh] BYREF

  result = wil::details::static_lazy<Shell32Logging>::get(
             (__int64)a1,
             (void (__cdecl *)())_lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
  v15 = (_DWORD *)result[1];
  if ( *v15 > 5u )
  {
    v25 = 0x1000000LL;
    v17 = *a8;
    LOBYTE(v13) = v17;
    v18 = *a7;
    v19[0] = *a6;
    v16 = *a5;
    v21 = *a4;
    v22 = *a3;
    v23 = *a2;
    v24 = *a1;
    v20 = v16;
    return (__int64 *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                        (_DWORD)v15,
                        (unsigned int)&unk_1807534A8,
                        v13,
                        v14,
                        (__int64)&v24,
                        (__int64)&v23,
                        (__int64)&v22,
                        (__int64)&v21,
                        (__int64)&v20,
                        (__int64)v19,
                        (__int64)&v18,
                        (__int64)&v17,
                        (__int64)&v25);
  }
  return result;
}
