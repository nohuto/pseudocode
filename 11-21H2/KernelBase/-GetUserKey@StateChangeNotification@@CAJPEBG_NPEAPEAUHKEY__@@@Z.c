/*
 * XREFs of ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x18011B0B0
 * Callers:
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x18011AA78 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x18011B5C4 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x18011AF68 (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::GetUserKey(const char *SourceString, unsigned __int8 a2, HKEY *a3)
{
  int v3; // esi
  unsigned int PackageStateKey; // ebx
  unsigned int Key; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  char *v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v14; // [rsp+70h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+20h] BYREF

  v3 = a2;
  if ( !*(_WORD *)SourceString )
  {
    PackageStateKey = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1FF,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)0x80070057LL,
      (unsigned __int64)"CreateUserKeyIfNeeded: bad stateNameString",
      v11);
    return PackageStateKey;
  }
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  PackageStateKey = StateChangeNotification::GetPackageStateKey(v3, &hKey);
  if ( (PackageStateKey & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x203,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)PackageStateKey,
      (unsigned __int64)"GetPackageStateKey %ws %u",
      SourceString,
      v3);
    goto LABEL_12;
  }
  if ( (_BYTE)v3 )
  {
    v14 = 0;
    Key = RegCreateKeyExInternalW(
            (__int64)hKey,
            (const WCHAR *)SourceString,
            0,
            0LL,
            0,
            0xF003Fu,
            0LL,
            a3,
            (__int64)&v14,
            0LL);
    if ( Key )
    {
      LODWORD(v12) = v14;
      v8 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x209,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)Key,
             (unsigned __int64)"RegCreateKeyEx %ws %u",
             SourceString,
             v12);
LABEL_10:
      PackageStateKey = v8;
      goto LABEL_12;
    }
  }
  else
  {
    v9 = RegOpenKeyExInternalW(hKey, (PCWSTR)SourceString, 0, 0xF003Fu, a3, 0LL);
    if ( v9 )
    {
      v8 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x20E,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)v9,
             (unsigned __int64)"RegOpenKeyEx %ws",
             SourceString);
      goto LABEL_10;
    }
  }
  PackageStateKey = 0;
LABEL_12:
  if ( hKey )
    RegCloseKey(hKey);
  return PackageStateKey;
}
