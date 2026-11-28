/*
 * XREFs of ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x18035787C
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18003BF50 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x18008E754 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x180357470 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_UpdateQuietHoursWindow(CQuietHoursManager *this)
{
  int v2; // r11d
  int v3; // r9d
  unsigned __int16 v4; // r10
  int v5; // edx
  int v6; // edx
  int v7; // ecx
  __int16 v8; // r9
  int v9; // eax
  int v10; // edx
  __int16 v11; // r9
  __int16 v12; // r10
  __int16 v13; // ax
  __int16 v14; // cx
  int v15; // r9d
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  GetLocalTime(&SystemTime);
  v2 = *((unsigned __int16 *)this + 96);
  v3 = *((unsigned __int16 *)this + 97);
  v4 = SystemTime.wMinute + 60 * SystemTime.wHour;
  if ( (_WORD)v2 == (_WORD)v3 )
  {
    v5 = 0;
LABEL_14:
    *((_DWORD *)this + 46) = v5;
    return;
  }
  if ( (unsigned __int16)v2 < (unsigned __int16)v3 )
  {
    if ( v4 >= (unsigned __int16)v2 && v4 < (unsigned __int16)v3 )
    {
      v6 = *((unsigned __int16 *)this + 98);
      v7 = v3 - v2;
      v8 = v3 - v2;
      if ( v6 >= v7 )
        LOWORD(v6) = v8;
      v9 = (unsigned __int16)v6;
      v5 = 0;
      if ( v4 >= *((unsigned __int16 *)this + 97) - v9 )
        v5 = 2;
      goto LABEL_14;
    }
    goto LABEL_13;
  }
  if ( v4 < (unsigned __int16)v2 && v4 >= (unsigned __int16)v3 )
  {
LABEL_13:
    v5 = 1;
    goto LABEL_14;
  }
  v10 = *((unsigned __int16 *)this + 98);
  if ( v10 >= v3 - v2 + 1440 )
    LOWORD(v10) = v3 - v2 + 1440;
  v11 = v3 - v2 - v10;
  v12 = v4 - v2;
  v13 = v11 + 1440;
  v14 = v12 + 1440;
  if ( v12 >= 0 )
    v14 = v12;
  if ( v11 >= 0 )
    v13 = v11;
  v15 = 2;
  if ( v14 < v13 )
    v15 = 0;
  *((_DWORD *)this + 46) = v15;
}
