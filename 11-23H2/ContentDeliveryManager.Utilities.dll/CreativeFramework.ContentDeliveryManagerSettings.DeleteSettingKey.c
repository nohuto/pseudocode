/*
 * XREFs of ?DeleteSettingKey@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG@Z
 * Callers:
 *     ?SetEventReported@CreativeEventReportedCache@ContentManagement@@UEAAJPEAUHSTRING__@@W4CreativeEventType@2@0@Z
 *     ?UnregisterPhoneNamespace@PhoneShellNamespaceHelper@ContentManagement@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::DeleteSettingKey(
        LPCWSTR lpSubKey,
        const unsigned __int16 *a2)
{
  LSTATUS v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = RegDeleteKeyW(HKEY_CURRENT_USER, lpSubKey);
  v4 = v3;
  if ( v3 > 0 )
  {
    v4 = (unsigned __int16)v3 | 0x80070000;
  }
  if ( (int)(v4 + 0x80000000) < 0 || v4 == -2147024894 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    285LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
    (const char *)v4,
    (unsigned __int64)"RegKey: %ws",
    (const char *)lpSubKey);
  return v4;
}
