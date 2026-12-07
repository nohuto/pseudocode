/*
 * XREFs of ??1CreateObjectHandler@@UEAA@XZ
 * Callers:
 *     ??_GCreateObjectHandler@@UEAAPEAXI@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTaskServerLogging@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTaskServerLogging@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

void __fastcall CreateObjectHandler::~CreateObjectHandler(CreateObjectHandler *this)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = &CreateObjectHandler::`vftable';
  v2 = (_DWORD *)wil::details::static_lazy<CoCreateInstanceAsSystemTaskServerLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_f36148558feb05ee9317e3efb40067dd_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u && tlgKeywordOn((__int64)v2, 0x200000000000LL) )
  {
    v6 = *((_DWORD *)this + 6);
    v7 = *((_DWORD *)this + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v3,
      byte_18075B072,
      v4,
      v5,
      (__int64)&v7,
      (__int64)&v6);
  }
  *((_DWORD *)this + 3) = -1073741823;
}
