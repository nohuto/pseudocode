/*
 * XREFs of ?GetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C55C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::GetValue(
        _QWORD *a1,
        _QWORD *a2)
{
  int v4; // eax
  int PVStatics; // ebx
  HSTRING v6; // r14
  unsigned __int64 v7; // rsi
  __int64 v8; // rbx
  HSTRING *v10; // rbx
  HRESULT v11; // eax
  HSTRING v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  HSTRING newString; // [rsp+28h] [rbp-18h] BYREF
  INT32 result; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 280LL))(a1);
  PVStatics = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)PVStatics;
  }
  v16 = 0LL;
  v6 = (HSTRING)a1[30];
  v7 = a1[27];
  v8 = 0LL;
  if ( !v7 )
    goto LABEL_7;
  while ( WindowsCompareStringOrdinal(*(HSTRING *)(*(_QWORD *)(a1[26] + 8 * v8) + 8LL), v6, &result) < 0 || result )
  {
    if ( ++v8 >= v7 )
      goto LABEL_7;
  }
  v10 = *(HSTRING **)(a1[26] + 8 * v8);
  if ( !v10 )
  {
LABEL_7:
    PVStatics = -2147024637;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)0x80070103LL);
    return (unsigned int)PVStatics;
  }
  WindowsDeleteString(0LL);
  newString = 0LL;
  v11 = WindowsDuplicateString(*v10, &newString);
  PVStatics = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x34,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v11);
    WindowsDeleteString(newString);
    newString = 0LL;
    return (unsigned int)PVStatics;
  }
  v12 = newString;
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, __int64 *))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v12,
                      &v16),
        PVStatics < 0) )
  {
    v13 = 0LL;
    v16 = 0LL;
  }
  else
  {
    v13 = v16;
  }
  if ( PVStatics < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)PVStatics);
    WindowsDeleteString(newString);
    newString = 0LL;
    v14 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return (unsigned int)PVStatics;
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v13 = v16;
  }
  *a2 = v13;
  WindowsDeleteString(newString);
  newString = 0LL;
  v15 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return 0LL;
}
