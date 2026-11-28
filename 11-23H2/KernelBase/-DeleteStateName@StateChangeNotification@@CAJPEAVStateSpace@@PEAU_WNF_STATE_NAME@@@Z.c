/*
 * XREFs of ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18014BA28
 * Callers:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1800A9F68 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180015B84 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180015BBC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x18005F020 (RegDeleteValueW.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x18006F7F0 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_1554d24bb57cf6968c5e23a3bd0e663a___::_ThreadFailureCallbackFn__lambda_1554d24bb57cf6968c5e23a3bd0e663a___ @ 0x18014B8B8 (wil--details--ThreadFailureCallbackFn__lambda_1554d24bb57cf6968c5e23a3bd0e663a___--_ThreadFailur.c)
 */

__int64 __fastcall StateChangeNotification::DeleteStateName(struct StateSpace *a1, struct _WNF_STATE_NAME *a2)
{
  int v2; // ebx
  HKEY v3; // rbx
  unsigned int v4; // eax
  int v5; // edi
  const char *v7; // [rsp+28h] [rbp-48h]
  _QWORD v8[3]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-28h] BYREF
  int v10; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  StateSpace *v12; // [rsp+90h] [rbp+20h] BYREF
  struct _WNF_STATE_NAME *v13; // [rsp+98h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+A0h] [rbp+30h] BYREF

  v13 = a2;
  v12 = a1;
  v8[0] = off_18027D130;
  v8[1] = &v12;
  v8[2] = &v13;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v9,
    (struct wil::details::IFailureCallback *)v8,
    0LL,
    1);
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v2 = StateSpace::OpenSystemAppDataRoamingSubkey(v12, 983103, &hKey);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x250,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)v2,
      (unsigned __int64)"OpenSystemAppDataRoamingSubkey",
      v7);
    if ( hKey )
      RegCloseKey(hKey);
LABEL_8:
    wil::details::ThreadFailureCallbackFn__lambda_1554d24bb57cf6968c5e23a3bd0e663a___::_ThreadFailureCallbackFn__lambda_1554d24bb57cf6968c5e23a3bd0e663a___((__int64)v8);
    return (unsigned int)v2;
  }
  v3 = hKey;
  v4 = RegDeleteValueW(hKey, L"WnfStateName");
  if ( v4 )
  {
    v5 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x251,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)v4,
           (unsigned __int64)"RegDeleteValue",
           v7);
    if ( v3 )
      RegCloseKey(v3);
    v2 = v5;
    goto LABEL_8;
  }
  if ( v3 )
    RegCloseKey(v3);
  if ( v10 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v9);
  return 0LL;
}
