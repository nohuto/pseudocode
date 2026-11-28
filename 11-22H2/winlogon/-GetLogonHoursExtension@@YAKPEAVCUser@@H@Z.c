/*
 * XREFs of ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x14009AE58
 * Callers:
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14009B8A0 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14009BD80 (-LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14000B050 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B6F0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 */

__int64 __fastcall GetLogonHoursExtension(PSID *this, int a2)
{
  BYTE Data[8]; // [rsp+38h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C8h] BYREF
  char v7[528]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR SubKey[520]; // [rsp+258h] [rbp+150h] BYREF

  memset_0(v7, 0, 0x208uLL);
  *(_DWORD *)Data = 0;
  if ( !CUser::GetUserSidString(this, v7) )
  {
    StringCchPrintfW(
      (unsigned __int16 *)SubKey,
      520LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Parental Controls\\Users\\%s",
      v7);
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x2001Bu, &hKey) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 74LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      }
    }
    else
    {
      *(_DWORD *)&Data[4] = 4;
      if ( RegQueryValueExW(hKey, L"LogonExtension", 0LL, 0LL, Data, (LPDWORD)&Data[4])
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 75LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      }
      if ( a2
        && RegDeleteValueW(hKey, L"LogonExtension")
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      }
      RegCloseKey(hKey);
    }
  }
  return *(unsigned int *)Data;
}
