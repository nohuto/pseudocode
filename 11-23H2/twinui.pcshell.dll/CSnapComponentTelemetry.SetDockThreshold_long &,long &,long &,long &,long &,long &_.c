/*
 * XREFs of ??$SetDockThreshold@AEAJAEAJAEAJAEAJAEAJAEAJ@CSnapComponentTelemetry@@SAXAEAJ00000@Z
 * Callers:
 *     ?SetDockThreshold@CShellSnapComponent@@AEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333@Z
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 */

int __fastcall CSnapComponentTelemetry::SetDockThreshold<long &,long &,long &,long &,long &,long &>(
        _DWORD *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        unsigned int *a6)
{
  _QWORD *v10; // rax
  __int64 v11; // r8
  _DWORD *v12; // r10
  int v13; // ecx
  unsigned int v15; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+54h] [rbp-1Ch] BYREF
  int v17; // [rsp+58h] [rbp-18h] BYREF
  int v18; // [rsp+5Ch] [rbp-14h] BYREF
  int v19; // [rsp+60h] [rbp-10h] BYREF
  _DWORD v20[3]; // [rsp+64h] [rbp-Ch] BYREF

  v10 = wil::details::static_lazy<WindowManagementLogging>::get(
          (__int64)a1,
          (void (__cdecl *)())_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  v12 = (_DWORD *)v10[1];
  if ( *v12 > 5u )
  {
    v15 = *a6;
    v13 = *a5;
    v17 = *a4;
    v18 = *a3;
    v19 = *a2;
    v20[0] = *a1;
    v16 = v13;
    LODWORD(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     (__int64)v12,
                     byte_180871D0B,
                     v11,
                     v15,
                     (__int64)v20,
                     (__int64)&v19,
                     (__int64)&v18,
                     (__int64)&v17,
                     (__int64)&v16,
                     (__int64)&v15);
  }
  return (int)v10;
}
