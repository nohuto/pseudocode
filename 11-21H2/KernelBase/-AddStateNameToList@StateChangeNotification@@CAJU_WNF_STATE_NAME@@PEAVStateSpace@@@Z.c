/*
 * XREFs of ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x18011AA78
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x18011B3C4 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180018110 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180049290 (RegSetValueExW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x18011B0B0 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::AddStateNameToList(struct _WNF_STATE_NAME a1, PCWSTR *a2)
{
  int UserKey; // eax
  unsigned int v4; // ebx
  unsigned int v5; // eax
  const char *v6; // r8
  unsigned int v7; // eax
  unsigned int v8; // eax
  __int64 v10; // [rsp+38h] [rbp-48h]
  int v11; // [rsp+50h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-28h] BYREF
  HKEY v13; // [rsp+60h] [rbp-20h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v13 = 0LL;
  *(struct _WNF_STATE_NAME *)Data = a1;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &v13,
    0LL);
  UserKey = StateChangeNotification::GetUserKey(a2[2], 1, &v13);
  v4 = UserKey;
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
    goto LABEL_11;
  }
  v11 = 0;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v5 = RegCreateKeyExInternalW((__int64)v13, a2[3], 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, (__int64)&v11, 0LL);
  v6 = (const char *)a2[2];
  if ( v5 )
  {
    LODWORD(v10) = v11;
    v7 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x220,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)v5,
           (unsigned __int64)"RegCreateKeyEx %ws %ws %u",
           v6,
           a2[3],
           v10);
LABEL_7:
    v4 = v7;
    goto LABEL_9;
  }
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    (void *)0x223,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)0x800700B7LL,
    v11 == 2,
    (bool)"RegCreateKeyEx %ws %ws",
    v6,
    a2[3]);
  v8 = RegSetValueExW(hKey, L"WnfStateName", 0, 3u, Data, 8u);
  if ( v8 )
  {
    v7 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x22C,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)v8,
           (unsigned __int64)"RegSetValueExW %ws %ws %I64u",
           (const char *)a2[3],
           a2[2],
           *(_QWORD *)Data);
    goto LABEL_7;
  }
  v4 = 0;
LABEL_9:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_11:
  if ( v13 )
    RegCloseKey(v13);
  return v4;
}
