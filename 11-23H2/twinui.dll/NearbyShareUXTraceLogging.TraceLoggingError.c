/*
 * XREFs of ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ
 * Callers:
 *     ?OnViewCreated@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?Instance@NearbyShareUXTraceLogging@@KAPEAV1@XZ
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

void NearbyShareUXTraceLogging::TraceLoggingError(const char *a1, ...)
{
  struct NearbyShareUXTraceLogging *v1; // rbx
  unsigned __int16 *v2; // rdx
  __int64 v3; // r9
  _DWORD *v4; // rcx
  __int64 v5; // [rsp+30h] [rbp-1038h] BYREF
  _BYTE v6[4096]; // [rsp+40h] [rbp-1028h] BYREF
  __int64 v8; // [rsp+1078h] [rbp+10h] BYREF
  va_list va; // [rsp+1078h] [rbp+10h]
  __int64 v10; // [rsp+1080h] [rbp+18h]
  __int64 v11; // [rsp+1088h] [rbp+20h]
  va_list va1; // [rsp+1090h] [rbp+28h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, _QWORD);
  v1 = NearbyShareUXTraceLogging::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v1, 2u) )
  {
    wil::details::PrintLoggingMessage((wil::details *)v6, v2, (__int64)a1, va);
    v4 = (_DWORD *)*((_QWORD *)v1 + 1);
    if ( *v4 > 2u )
    {
      v5 = (__int64)v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (__int64)v4,
        (unsigned __int8 *)dword_1804B0A28,
        0LL,
        v3,
        (const WCHAR **)&v5);
    }
  }
}
