/*
 * XREFs of ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x18014CE3C
 * Callers:
 *     SetRoamingLastObservedChangeTime @ 0x18014ACF0 (SetRoamingLastObservedChangeTime.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800A7270 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x18014CACC (-IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall StateSpace::SetRoamingLastObservedChangeTime(const char **this, FILETIME *lpFileTime1)
{
  unsigned int v4; // ebx
  HKEY v6; // rbx
  unsigned int v7; // eax
  unsigned int v8; // edi
  const char *cbData; // [rsp+28h] [rbp-20h]
  const char *cbDataa; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+58h] [rbp+10h] BYREF

  hKey = 0LL;
  if ( !StateFileTime::IsValidOverride(lpFileTime1) )
  {
    v4 = -2147022995;
    LODWORD(cbData) = lpFileTime1->dwHighDateTime;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4B6,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007076DLL,
      (unsigned __int64)"IsValidOverride %u:%u",
      cbData,
      lpFileTime1->dwLowDateTime);
    return v4;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v4 = StateSpace::CreateSystemAppDataRoamingSubkey(this, &hKey);
  if ( (v4 & 0x80000000) != 0 )
  {
    LODWORD(cbData) = lpFileTime1->dwHighDateTime;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4B9,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v4,
      (unsigned __int64)"CreateSystemAppDataRoamingSubkey %u:%u",
      cbData,
      lpFileTime1->dwLowDateTime);
    if ( hKey )
      RegCloseKey(hKey);
    return v4;
  }
  v6 = hKey;
  v7 = RegSetValueExW(hKey, L"LastChange", 0, 3u, (const BYTE *)lpFileTime1, 8u);
  if ( v7 )
  {
    LODWORD(cbDataa) = lpFileTime1->dwHighDateTime;
    v8 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x4BE,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)v7,
           (unsigned __int64)"RegSetValueExW %u:%u",
           cbDataa,
           lpFileTime1->dwLowDateTime);
    if ( v6 )
      RegCloseKey(v6);
    return v8;
  }
  else
  {
    if ( v6 )
      RegCloseKey(v6);
    return 0LL;
  }
}
