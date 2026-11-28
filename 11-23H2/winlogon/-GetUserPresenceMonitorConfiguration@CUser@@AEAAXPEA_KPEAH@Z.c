/*
 * XREFs of ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x14009C530
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x140011DB0 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x140035088 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     WPP_SF_I @ 0x14009E638 (WPP_SF_I.c)
 *     WPP_SF_Il @ 0x14009E680 (WPP_SF_Il.c)
 */

void __fastcall CUser::GetUserPresenceMonitorConfiguration(CUser *this, unsigned __int64 *a2, int *a3)
{
  LSTATUS v5; // edi
  __int64 v6; // r8
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  CUser *v10; // rcx
  BYTE Data[8]; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  HKEY *p_hKey; // [rsp+40h] [rbp-20h]
  HKEY v14; // [rsp+48h] [rbp-18h] BYREF
  char v15; // [rsp+50h] [rbp-10h]
  DWORD cbData; // [rsp+80h] [rbp+20h] BYREF
  int v17; // [rsp+84h] [rbp+24h]
  DWORD Type; // [rsp+98h] [rbp+38h] BYREF

  v17 = HIDWORD(this);
  hKey = 0LL;
  cbData = 0;
  Type = 0;
  *(_DWORD *)Data = 0;
  v14 = 0LL;
  p_hKey = &hKey;
  v15 = 1;
  v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\NaAuth", 0, 0x20019u, &v14);
  if ( v15 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      p_hKey,
      v14);
  if ( !v5 )
  {
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"Poll_Timer_Initial", 0LL, &Type, Data, &cbData) && Type == 4 )
    {
      v7 = (unsigned int)(1000 * *(_DWORD *)Data);
      *a2 = v7;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 191LL, v6, v7);
      }
    }
    if ( *a2 > 0xDBBA0 )
      *a2 = 900000LL;
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"Poll_Timer_Increment", 0LL, &Type, Data, &cbData) && Type == 4 )
    {
      *a3 = *(_DWORD *)Data != 0;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control )
        goto LABEL_23;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        goto LABEL_19;
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 192LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    v10 = WPP_GLOBAL_Control;
LABEL_19:
    if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 4u )
      WPP_SF_Il(*((_QWORD *)v10 + 2), v8, v9, *a2, *a3);
  }
LABEL_23:
  if ( hKey )
    RegCloseKey(hKey);
}
