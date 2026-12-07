/*
 * XREFs of ?_StartMenuClientSet@@YAJPEBG0@Z
 * Callers:
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z
 * Callees:
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall _StartMenuClientSet(const unsigned __int16 *a1, BYTE *a2)
{
  int v3; // ebx
  unsigned __int16 lParam[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = StringCchPrintfW(lParam, 260LL, L"SOFTWARE\\Clients\\%s", a1);
  if ( v3 >= 0 )
  {
    v3 = SHRegSetString(HKEY_CURRENT_USER, lParam, 0LL, a2);
    if ( v3 >= 0 )
    {
      SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)lParam);
    }
  }
  return (unsigned int)v3;
}
