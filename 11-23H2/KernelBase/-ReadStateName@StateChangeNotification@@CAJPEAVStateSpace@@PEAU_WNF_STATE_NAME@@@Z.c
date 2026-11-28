/*
 * XREFs of ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18006F734
 * Callers:
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x18006F674 (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1800A9F68 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x1800AB2B0 (-CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x18006F7F0 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::ReadStateName(struct StateSpace *this, struct _WNF_STATE_NAME *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  HKEY v6; // rbx
  unsigned int ValueW; // eax
  unsigned int v9; // edi
  const char *pvData; // [rsp+28h] [rbp-20h]
  const char *pvDataa; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pcbData; // [rsp+50h] [rbp+8h] BYREF
  HKEY hkey; // [rsp+58h] [rbp+10h] BYREF

  hkey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hkey,
    0LL);
  v4 = StateSpace::OpenSystemAppDataRoamingSubkey(this, 1u, &hkey);
  v5 = v4;
  if ( v4 == -2147024894 )
  {
    if ( hkey )
      RegCloseKey(hkey);
    return 2147942402LL;
  }
  else if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x158,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)v4,
      (unsigned __int64)"OpenSystemAppDataRoamingSubkey",
      pvData);
    if ( hkey )
      RegCloseKey(hkey);
    return v5;
  }
  else
  {
    v6 = hkey;
    pcbData = 8;
    ValueW = RegGetValueW(hkey, 0LL, L"WnfStateName", 8u, 0LL, a2, &pcbData);
    if ( ValueW )
    {
      v9 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x163,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)ValueW,
             (unsigned __int64)"RegGetValue",
             pvDataa);
      if ( v6 )
        RegCloseKey(v6);
      return v9;
    }
    else
    {
      if ( v6 )
        RegCloseKey(v6);
      return 0LL;
    }
  }
}
