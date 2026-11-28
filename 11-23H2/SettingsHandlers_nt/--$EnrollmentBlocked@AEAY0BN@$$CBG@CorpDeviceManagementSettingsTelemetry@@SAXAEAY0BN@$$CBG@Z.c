/*
 * XREFs of ??$EnrollmentBlocked@AEAY0BN@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BN@$$CBG@Z @ 0x180195F60
 * Callers:
 *     ?get_IsEnabled@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x18019B870 (-get_IsEnabled@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001D48 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180002B64 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Provider@CorpDeviceManagementSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18019ABEC (-Provider@CorpDeviceManagementSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall CorpDeviceManagementSettingsTelemetry::EnrollmentBlocked<unsigned short const (&)[29]>(__int64 a1)
{
  const struct _tlgProvider_t *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // r9
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  v1 = CorpDeviceManagementSettingsLogging::Provider();
  if ( *(_DWORD *)v1 > 5u )
  {
    LOBYTE(v1) = tlgKeywordOn((__int64)v1, 0x200000000000LL);
    if ( (_BYTE)v1 )
    {
      v5 = (__int64)L"Blocked by Registration APIs";
      LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                     v2,
                     (unsigned __int8 *)dword_18033653F,
                     0LL,
                     v3,
                     (const WCHAR **)&v5);
    }
  }
  return (char)v1;
}
