/*
 * XREFs of ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x1800A7104
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x1800A6FB0 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x18000DB80 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x1800A7448 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall StateChangeNotification::AddStateNameToList(struct _WNF_STATE_NAME a1, PCWSTR *a2)
{
  int UserKey; // edi
  unsigned int v4; // eax
  const char *v5; // r9
  unsigned int v6; // eax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // [rsp+38h] [rbp-48h]
  int v11; // [rsp+50h] [rbp-30h] BYREF
  HKEY v12; // [rsp+58h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-20h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v12 = 0LL;
  *(struct _WNF_STATE_NAME *)Data = a1;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &v12,
    0LL);
  UserKey = StateChangeNotification::GetUserKey(a2[2], 1, &v12);
  if ( UserKey < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x21A,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)UserKey,
      (unsigned __int64)"GetUserKey create %ws %ws",
      (const char *)a2[2],
      a2[3]);
    if ( v12 )
      RegCloseKey(v12);
    return (unsigned int)UserKey;
  }
  else
  {
    v11 = 0;
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v4 = RegCreateKeyExInternalW((__int64)v12, a2[3], 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, (__int64)&v11, 0LL);
    v5 = (const char *)a2[2];
    if ( v4 )
    {
      LODWORD(v10) = v11;
      v8 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x220,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v4,
             (unsigned __int64)"RegCreateKeyEx %ws %ws %u",
             v5,
             a2[3],
             v10);
    }
    else
    {
      wil::details::in1diag3::Log_HrIfMsg(
        retaddr,
        (void *)0x223,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)0x800700B7LL,
        v11 == 2,
        (__int64)"RegCreateKeyEx %ws %ws",
        v5,
        a2[3]);
      v6 = RegSetValueExW(hKey, L"WnfStateName", 0, 3u, Data, 8u);
      if ( !v6 )
      {
        if ( hKey )
          RegCloseKey(hKey);
        if ( v12 )
          RegCloseKey(v12);
        return 0LL;
      }
      v8 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x22C,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v6,
             (unsigned __int64)"RegSetValueExW %ws %ws %I64u",
             (const char *)a2[3],
             a2[2],
             *(_QWORD *)Data);
    }
    v9 = v8;
    if ( hKey )
      RegCloseKey(hKey);
    if ( v12 )
      RegCloseKey(v12);
    return v9;
  }
}
