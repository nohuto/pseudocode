/*
 * XREFs of ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800A7078
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x1800A6FB0 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800A7270 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::WriteStateName(struct StateSpace *a1, const BYTE *a2)
{
  int v4; // ebx
  HKEY v5; // rbx
  unsigned int v6; // eax
  unsigned int v8; // edi
  const char *cbData; // [rsp+28h] [rbp-20h]
  const char *cbDataa; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v4 = StateSpace::CreateSystemAppDataRoamingSubkey(a1, &hKey);
  if ( v4 < 0 )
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
    if ( hKey )
      RegCloseKey(hKey);
    return (unsigned int)v4;
  }
  else
  {
    v5 = hKey;
    v6 = RegSetValueExW(hKey, L"WnfStateName", 0, 3u, a2, 8u);
    if ( v6 )
    {
      LODWORD(cbDataa) = *(_DWORD *)a2;
      v8 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x17B,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v6,
             (unsigned __int64)"RegSetValueExW %lu:%lu",
             cbDataa,
             *((_DWORD *)a2 + 1));
      if ( v5 )
        RegCloseKey(v5);
      return v8;
    }
    else
    {
      if ( v5 )
        RegCloseKey(v5);
      return 0LL;
    }
  }
}
