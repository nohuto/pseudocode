/*
 * XREFs of ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18011ADD0
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x18011B76C (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x180009B24 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800181E4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180018698 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x18006B980 (RegDeleteValueW.c)
 */

__int64 __fastcall StateChangeNotification::DeleteStateName(struct StateSpace *a1, struct _WNF_STATE_NAME *a2)
{
  int v2; // edi
  unsigned int v3; // eax
  const char *v5; // [rsp+28h] [rbp-48h]
  _QWORD v6[3]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v7[24]; // [rsp+48h] [rbp-28h] BYREF
  int v8; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  StateSpace *v10; // [rsp+80h] [rbp+10h] BYREF
  struct _WNF_STATE_NAME *v11; // [rsp+88h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+20h] BYREF

  v11 = a2;
  v10 = a1;
  v6[0] = off_18024A4E8;
  v6[1] = &v10;
  v6[2] = &v11;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v7,
    (struct wil::details::IFailureCallback *)v6,
    0LL,
    1);
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v2 = StateSpace::OpenSystemAppDataRoamingSubkey(v10, 983103, &hKey);
  if ( v2 >= 0 )
  {
    v3 = RegDeleteValueW(hKey, L"WnfStateName");
    if ( v3 )
      v2 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x251,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v3,
             (unsigned __int64)"RegDeleteValue",
             v5);
    else
      v2 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x250,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)v2,
      (unsigned __int64)"OpenSystemAppDataRoamingSubkey",
      v5);
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v8 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v7);
  return (unsigned int)v2;
}
