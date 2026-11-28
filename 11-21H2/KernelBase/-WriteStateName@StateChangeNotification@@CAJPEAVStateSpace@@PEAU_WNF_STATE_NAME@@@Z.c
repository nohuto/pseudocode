/*
 * XREFs of ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800CD656
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x18011B3C4 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180049290 (RegSetValueExW.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18011C920 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::WriteStateName(struct StateSpace *a1, const BYTE *a2)
{
  int v4; // eax
  HKEY v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // eax
  const char *cbData; // [rsp+28h] [rbp-20h]
  const char *cbDataa; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v4 = StateSpace::CreateSystemAppDataRoamingSubkey(a1, &hKey);
  v5 = hKey;
  v6 = v4;
  if ( v4 >= 0 )
  {
    v7 = RegSetValueExW(hKey, L"WnfStateName", 0, 3u, a2, 8u);
    if ( v7 )
    {
      LODWORD(cbDataa) = *(_DWORD *)a2;
      v6 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x17B,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v7,
             (unsigned __int64)"RegSetValueExW %lu:%lu",
             cbDataa,
             *((_DWORD *)a2 + 1));
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    LODWORD(cbData) = *(_DWORD *)a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x171,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)v4,
      (unsigned __int64)"CreateSystemAppDataRoamingSubkey %lu:%lu",
      cbData,
      *((_DWORD *)a2 + 1));
  }
  if ( v5 )
    RegCloseKey(v5);
  return v6;
}
