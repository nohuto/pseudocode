/*
 * XREFs of ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18006B78C
 * Callers:
 *     DeleteStateContainerValue @ 0x18006B6A0 (DeleteStateContainerValue.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DC84 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18000EB7C (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000EECC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000F3E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x18006B980 (RegDeleteValueW.c)
 *     ?RtlFreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x1800752C8 (-RtlFreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x18011A26C (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::DeleteSetting(StateContainer *this, char *a2)
{
  int v4; // eax
  unsigned int v5; // esi
  HKEY v6; // rsi
  LSTATUS v7; // eax
  unsigned int v8; // esi
  LSTATUS v9; // eax
  void *v10; // rdx
  unsigned int v12; // r15d
  unsigned int v13; // edx
  int v14; // eax
  unsigned int *v15; // [rsp+30h] [rbp-30h]
  unsigned int *v16; // [rsp+30h] [rbp-30h]
  LPCWSTR lpValueName; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR SourceString; // [rsp+48h] [rbp-18h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v21; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v22; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v23; // [rsp+A8h] [rbp+48h] BYREF

  SourceString = 0LL;
  lpValueName = 0LL;
  v23 = 0;
  v21 = 0;
  v22 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (wil::details **)&lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (wil::details **)&SourceString,
    0LL);
  v4 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)this + 2),
         (unsigned __int16 **)&SourceString,
         &v23,
         &v22,
         (unsigned __int16 **)&lpValueName,
         &v21);
  v5 = v4;
  if ( v4 < 0 )
  {
    LODWORD(v15) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x263,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v4,
      (unsigned __int64)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
      a2,
      v15);
    goto LABEL_11;
  }
  v6 = *(HKEY *)this;
  hKey[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    hKey,
    0LL);
  v7 = RegOpenKeyExInternalW(v6, SourceString, 0, 2u, hKey, 0LL);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  LODWORD(v15) = *((_DWORD *)this + 2);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x269,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)v8,
    (int)"RegOpenKeyExW %ws depth %u",
    a2,
    v15);
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( v8 + 2147024894 > 1 && v8 != -2147020584 )
      Logging::LogWriteSettingError(v8);
    v12 = 619;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x26B,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v8);
    v13 = -2147009092;
    goto LABEL_18;
  }
  v9 = RegDeleteValueW(hKey[0], lpValueName);
  v8 = v9;
  if ( v9 > 0 )
    v8 = (unsigned __int16)v9 | 0x80070000;
  LODWORD(v16) = *((_DWORD *)this + 2);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x26E,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)v8,
    (int)"RegDeleteValueW %ws depth %u",
    a2,
    v16);
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( v8 + 2147024894 > 1 && v8 != -2147020584 )
      Logging::LogWriteSettingError(v8);
    v12 = 624;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x270,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v8);
    v13 = -2147009087;
LABEL_18:
    v14 = CommonHelper::ConvertToStateError(v8, v13);
    v5 = v14;
    if ( v14 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v14);
    goto LABEL_9;
  }
  v5 = 0;
LABEL_9:
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
LABEL_11:
  if ( lpValueName )
    wil::details::RtlFreeProcessHeap((wil::details *)lpValueName, v10);
  if ( SourceString )
    wil::details::RtlFreeProcessHeap((wil::details *)SourceString, v10);
  return v5;
}
