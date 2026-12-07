/*
 * XREFs of ?_ToggleSpeakforme@CImmersiveHotkeyNotification@@AEAAJXZ
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ToggleSpeakforme(CImmersiveHotkeyNotification *this)
{
  unsigned int v1; // ebx
  LSTATUS ValueW; // eax
  bool v3; // sf
  DWORD pcbData; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Value[12]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR SubKey[80]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR File[264]; // [rsp+108h] [rbp+0h] BYREF

  wcscpy(SubKey, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATs\\SpeakForMe");
  v1 = 0;
  wcscpy(Value, L"StartExe");
  memset_0(File, 0, 0x208uLL);
  pcbData = 520;
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, SubKey, Value, 2u, 0LL, File, &pcbData);
  v3 = ValueW < 0;
  if ( ValueW )
  {
    File[0] = 0;
    if ( ValueW > 0 )
    {
      v3 = 1;
    }
  }
  if ( v3 )
  {
    return (unsigned int)-2147024893;
  }
  else
  {
    ShellExecuteW(0LL, 0LL, File, 0LL, 0LL, 1);
  }
  return v1;
}
