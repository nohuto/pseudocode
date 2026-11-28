/*
 * XREFs of ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1800B7860
 * Callers:
 *     ?OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800B4DE0 (-OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z @ 0x1800B5104 (-PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Inte.c)
 *     ?OnViewCreated@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180242450 (-OnViewCreated@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x18003BEC8 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18003ED58 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?Instance@NearbyShareUXTraceLogging@@KAPEAV1@XZ @ 0x1800B4B50 (-Instance@NearbyShareUXTraceLogging@@KAPEAV1@XZ.c)
 *     _alloca_probe @ 0x1800D6F60 (_alloca_probe.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18022FFF8 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 */

void NearbyShareUXTraceLogging::TraceLoggingError(const char *a1, ...)
{
  struct NearbyShareUXTraceLogging *v1; // rbx
  unsigned __int16 *v2; // rdx
  _DWORD *v3; // rcx
  __int64 v4; // [rsp+30h] [rbp-1038h] BYREF
  _BYTE v5[4096]; // [rsp+40h] [rbp-1028h] BYREF
  __int64 v7; // [rsp+1078h] [rbp+10h] BYREF
  va_list va; // [rsp+1078h] [rbp+10h]
  va_list va1; // [rsp+1080h] [rbp+18h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v7 = va_arg(va1, _QWORD);
  v1 = NearbyShareUXTraceLogging::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v1, 2u) )
  {
    wil::details::PrintLoggingMessage((wil::details *)v5, v2, (__int64)a1, va);
    v3 = (_DWORD *)*((_QWORD *)v1 + 1);
    if ( *v3 > 2u )
    {
      v4 = (__int64)v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (int)v3,
        (int)&dword_1804B0A28,
        (__int64)&v4);
    }
  }
}
