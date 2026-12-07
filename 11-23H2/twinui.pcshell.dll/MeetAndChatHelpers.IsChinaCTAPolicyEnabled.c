/*
 * XREFs of ?IsChinaCTAPolicyEnabled@MeetAndChatHelpers@@YA_NXZ
 * Callers:
 *     ?IsMaCDisabledForDevice@MeetAndChatHelpers@@YA_NXZ
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 *     memset_0
 */

bool __fastcall MeetAndChatHelpers::IsChinaCTAPolicyEnabled(MeetAndChatHelpers *this)
{
  char v1; // bl
  unsigned __int16 v3[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(v3, 0, 0x208uLL);
  v1 = 0;
  if ( SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceAccess",
         L"ActivePolicyCode",
         2u,
         v3,
         0x104u) >= 0 )
  {
    return (unsigned int)_o__wcsicmp((__int64)v3, (__int64)L"ZH") == 0;
  }
  return v1;
}
