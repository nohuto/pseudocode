/*
 * XREFs of ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x18011D258
 * Callers:
 *     SetRoamingLastObservedChangeTime @ 0x180119700 (SetRoamingLastObservedChangeTime.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180049290 (RegSetValueExW.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18011C920 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x18011CF00 (-IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall StateSpace::SetRoamingLastObservedChangeTime(const char **this, FILETIME *lpFileTime1)
{
  HKEY v4; // rbx
  unsigned int v5; // edi
  int v6; // eax
  unsigned int v7; // eax
  const char *cbData; // [rsp+28h] [rbp-20h]
  const char *cbDataa; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0LL;
  hKey = 0LL;
  if ( StateFileTime::IsValidOverride(lpFileTime1) )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v6 = StateSpace::CreateSystemAppDataRoamingSubkey(this, &hKey);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v4 = hKey;
      v7 = RegSetValueExW(hKey, L"LastChange", 0, 3u, (const BYTE *)lpFileTime1, 8u);
      if ( v7 )
      {
        LODWORD(cbDataa) = lpFileTime1->dwHighDateTime;
        v5 = wil::details::in1diag3::Return_Win32Msg(
               retaddr,
               (void *)0x4C9,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)v7,
               (unsigned __int64)"RegSetValueExW %u:%u",
               cbDataa,
               lpFileTime1->dwLowDateTime);
      }
      else
      {
        v5 = 0;
      }
    }
    else
    {
      LODWORD(cbData) = lpFileTime1->dwHighDateTime;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x4C4,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v6,
        (unsigned __int64)"CreateSystemAppDataRoamingSubkey %u:%u",
        cbData,
        lpFileTime1->dwLowDateTime);
      v4 = hKey;
    }
  }
  else
  {
    v5 = -2147022995;
    LODWORD(cbData) = lpFileTime1->dwHighDateTime;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4C1,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007076DLL,
      (unsigned __int64)"IsValidOverride %u:%u",
      cbData,
      lpFileTime1->dwLowDateTime);
  }
  if ( v4 )
    RegCloseKey(v4);
  return v5;
}
