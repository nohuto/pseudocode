/*
 * XREFs of ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x18011B5C4
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x18011B76C (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegDeleteTreeW @ 0x18006B0C0 (RegDeleteTreeW.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x18011B0B0 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::RemoveStateNameFromList(struct StateSpace *a1)
{
  int UserKey; // eax
  unsigned int v3; // ebx
  unsigned int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  UserKey = StateChangeNotification::GetUserKey(*((const char **)a1 + 2), 0, &hKey);
  v3 = UserKey;
  if ( UserKey >= 0 )
  {
    v4 = RegDeleteTreeW(hKey, *((LPCWSTR *)a1 + 3));
    if ( v4 )
      v3 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x23A,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v4,
             (unsigned __int64)"RegDeleteKeyW %ws %ws",
             *((const char **)a1 + 3),
             *((_QWORD *)a1 + 2));
    else
      v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x238,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)UserKey,
      (unsigned __int64)"GetUserKey open %ws %ws",
      *((const char **)a1 + 3),
      *((_QWORD *)a1 + 2));
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
