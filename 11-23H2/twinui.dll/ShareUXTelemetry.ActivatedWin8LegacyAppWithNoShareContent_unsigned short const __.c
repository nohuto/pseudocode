/*
 * XREFs of ??$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z
 * Callers:
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSz@D@@@Z
 *     ?get@?$static_lazy@VShareUXLogging@@@details@wil@@QEAAPEAVShareUXLogging@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

char __fastcall ShareUXTelemetry::ActivatedWin8LegacyAppWithNoShareContent<unsigned short const *>(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = wil::details::static_lazy<ShareUXLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_05c9c055f346c811931ff15dfaa17386_::_lambda_invoker_cdecl_);
  v5 = (_DWORD *)v4[1];
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v11 = *a1;
      v10 = a2;
      LOBYTE(v4) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
                     v6,
                     (unsigned __int8 *)dword_1804B09A9,
                     v7,
                     v8,
                     (const WCHAR **)&v11,
                     (const char **)&v10);
    }
  }
  return (char)v4;
}
