/*
 * XREFs of ?get_IsEnabled@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x180169A90
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800028A8 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Provider@CorpDeviceManagementSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180168D94 (-Provider@CorpDeviceManagementSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::get_IsEnabled(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        unsigned __int8 *a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r9
  const wchar_t **p_pcbData; // rcx
  const wchar_t *pcbData; // [rsp+58h] [rbp+18h] BYREF
  const wchar_t *pvData; // [rsp+60h] [rbp+20h] BYREF

  *a2 = 1;
  LODWORD(pcbData) = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
         L"Enabled",
         0x10010u,
         0LL,
         &pvData,
         (LPDWORD)&pcbData) )
  {
    LODWORD(pcbData) = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
      L"Enabled",
      0x20010010u,
      0LL,
      &pvData,
      (LPDWORD)&pcbData);
  }
  if ( (_DWORD)pvData )
  {
    v3 = CorpDeviceManagementSettingsLogging::Provider();
    if ( *(_DWORD *)v3 <= 5u
      || (*((_QWORD *)v3 + 2) & 0x200000000000LL) == 0
      || (*((_QWORD *)v3 + 3) & 0x200000000000LL) != *((_QWORD *)v3 + 3) )
    {
      goto LABEL_16;
    }
    pcbData = L"Retail Demo Mode Is Active";
    p_pcbData = &pcbData;
LABEL_15:
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v3,
      (unsigned __int8 *)dword_1802F0242,
      0LL,
      v4,
      (const WCHAR **)p_pcbData);
LABEL_16:
    *a2 = 0;
    return 0LL;
  }
  if ( *a2 && (int)IsManagementRegistrationAllowed(&pcbData) >= 0 && !(_DWORD)pcbData )
  {
    v3 = CorpDeviceManagementSettingsLogging::Provider();
    if ( *(_DWORD *)v3 <= 5u
      || (*((_QWORD *)v3 + 2) & 0x200000000000LL) == 0
      || (*((_QWORD *)v3 + 3) & 0x200000000000LL) != *((_QWORD *)v3 + 3) )
    {
      goto LABEL_16;
    }
    pvData = L"Blocked by Registration APIs";
    p_pcbData = &pvData;
    goto LABEL_15;
  }
  return 0LL;
}
