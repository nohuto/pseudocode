/*
 * XREFs of ?ResetState@StateSpace@@QEAAJXZ @ 0x18014CB58
 * Callers:
 *     ResetState @ 0x18014ABD0 (ResetState.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180018B4C (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x18005F020 (RegDeleteValueW.c)
 *     _lambda_6daff4191dc4b0808747a8c201609742_::operator() @ 0x18014C468 (_lambda_6daff4191dc4b0808747a8c201609742_--operator().c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x18014CCF8 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 */

__int64 __fastcall StateSpace::ResetState(HKEY *this)
{
  int v2; // ebx
  int v3; // eax
  int v4; // esi
  int v5; // eax
  int v6; // esi
  int v7; // eax
  int v8; // esi
  int Hive; // eax
  int v10; // esi
  HKEY v11; // rcx
  LSTATUS v12; // eax
  signed int v13; // edi
  _QWORD v15[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v17; // [rsp+50h] [rbp+20h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+28h] BYREF

  v17 = 1;
  v2 = 0;
  do
  {
    v15[0] = this;
    v15[1] = &v17;
    v3 = lambda_6daff4191dc4b0808747a8c201609742_::operator()((__int64)v15);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x28D,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v3);
      if ( v2 >= 0 )
        v2 = v4;
    }
    ++v17;
  }
  while ( v17 < 5 );
  v5 = StateSpace::ResetStructuredStateLocality(this, 1LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x295,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v5);
    if ( v2 >= 0 )
      v2 = v6;
  }
  v7 = StateSpace::ResetStructuredStateLocality(this, 2LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x29C,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v7);
    if ( v2 >= 0 )
      v2 = v8;
  }
  if ( !this[22] )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    Hive = StateSpace::GetHive((__int64)this, 2u, (__int64)&hKey);
    v10 = Hive;
    if ( Hive < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2A6,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)Hive);
      if ( v2 >= 0 )
        v2 = v10;
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  v11 = this[22];
  if ( v11 )
  {
    v12 = RegDeleteValueW(v11, L"Version");
    v13 = v12;
    if ( v12 > 0 )
      v13 = (unsigned __int16)v12 | 0x80070000;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2AF,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v13);
      if ( v13 != -2147024894 )
      {
        if ( v2 >= 0 )
          v2 = v13;
        goto LABEL_26;
      }
    }
  }
  if ( v2 < 0 )
  {
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  return 0LL;
}
