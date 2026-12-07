/*
 * XREFs of ??$CreateStateRepositoryQuerySource@AEAJAEAPEBGAEAPEBG@DefaultAssocTelemetry@@SAXAEAJAEAPEBG1@Z
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z
 */

int __fastcall DefaultAssocTelemetry::CreateStateRepositoryQuerySource<long &,unsigned short const * &,unsigned short const * &>(
        _DWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // rcx
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h] BYREF
  __int64 v13; // [rsp+50h] [rbp-18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  v6 = wil::details::static_lazy<DefaultAssocLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_);
  v9 = (_DWORD *)v6[1];
  if ( *v9 > 5u )
  {
    v12 = *a3;
    v13 = *a2;
    LODWORD(v14) = *a1;
    v11 = 0x1000000LL;
    LODWORD(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                    (__int64)v9,
                    (unsigned __int8 *)dword_180755AC0,
                    v7,
                    v8,
                    (__int64)&v14,
                    (const WCHAR **)&v13,
                    (const WCHAR **)&v12,
                    (__int64)&v11);
  }
  return (int)v6;
}
