/*
 * XREFs of ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x18014CF94
 * Callers:
 *     _lambda_a122d692990b4d13c625190cd13e268a_::operator() @ 0x180149EC4 (_lambda_a122d692990b4d13c625190cd13e268a_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180018B4C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x18014B1EC (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::SetStateVersion(StateSpace *this, int a2)
{
  int Hive; // ebx
  int v5; // eax
  bool v6; // sf
  const char *cbData; // [rsp+28h] [rbp-10h]
  const char *cbDataa; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  int Data; // [rsp+48h] [rbp+10h] BYREF

  Data = a2;
  if ( !*((_QWORD *)this + 22) )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    Hive = StateSpace::GetHive((__int64)this, 2u, (__int64)&hKey);
    if ( Hive < 0 )
    {
      LODWORD(cbData) = Data;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x1A5,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)Hive,
        (unsigned __int64)"GetHive %u",
        cbData);
      if ( hKey )
        RegCloseKey(hKey);
      return (unsigned int)Hive;
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  v5 = RegSetValueExW(*((HKEY *)this + 22), L"Version", 0, 4u, (const BYTE *)&Data, 4u);
  v6 = v5 < 0;
  if ( v5 > 0 )
  {
    v5 = (unsigned __int16)v5 | 0x80070000;
    v6 = v5 < 0;
  }
  if ( !v6 )
    return 0LL;
  Logging::LogDataStoreError((char *)L"StateSpace::SetStateVersion", v5);
  LODWORD(cbDataa) = Data;
  return wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x1AE,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)0x3DBA,
           (unsigned __int64)"RegSetValueExW %u",
           cbDataa);
}
