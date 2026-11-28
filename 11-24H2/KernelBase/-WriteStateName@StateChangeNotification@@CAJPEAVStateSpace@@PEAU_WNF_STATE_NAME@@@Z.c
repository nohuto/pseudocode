/*
 * XREFs of ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18014097C
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x180115CA4 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     RegSetValueExW @ 0x180047270 (RegSetValueExW.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E18 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A92C8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BB0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180141F1C (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::WriteStateName(struct StateSpace *a1, const BYTE *a2)
{
  HKEY *v4; // rax
  int SystemAppDataRoamingSubkey; // ebx
  unsigned int v6; // eax
  const char *cbData; // [rsp+28h] [rbp-20h]
  const char *cbDataa; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  SystemAppDataRoamingSubkey = StateSpace::CreateSystemAppDataRoamingSubkey(a1, v4);
  if ( SystemAppDataRoamingSubkey >= 0 )
  {
    v6 = RegSetValueExW(hKey, L"WnfStateName", 0, 3u, a2, 8u);
    if ( v6 )
    {
      LODWORD(cbDataa) = *(_DWORD *)a2;
      SystemAppDataRoamingSubkey = wil::details::in1diag3::Return_Win32Msg(
                                     retaddr,
                                     (void *)0x17B,
                                     (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
                                     (const char *)v6,
                                     (unsigned __int64)"RegSetValueExW %lu:%lu",
                                     cbDataa,
                                     *((_DWORD *)a2 + 1));
    }
    else
    {
      SystemAppDataRoamingSubkey = 0;
    }
  }
  else
  {
    LODWORD(cbData) = *(_DWORD *)a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x171,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)SystemAppDataRoamingSubkey,
      (unsigned __int64)"CreateSystemAppDataRoamingSubkey %lu:%lu",
      cbData,
      *((_DWORD *)a2 + 1));
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return (unsigned int)SystemAppDataRoamingSubkey;
}
