/*
 * XREFs of ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801CA9DC
 * Callers:
 *     ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801CA790 (-GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAA.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002724 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801AA0A0 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801AAA88 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801AAB08 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ @ 0x1801AE834 (-Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x1801C426C (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C559C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::InitializeNewToolEntry(
        SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *this)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rdi
  unsigned __int16 *StringRawBuffer; // rax
  int *v4; // rsi
  int v5; // eax
  unsigned int v6; // edi
  const char *v7; // r9
  __int64 result; // rax
  __int64 *v9; // rdi
  WCHAR *v10; // rax
  unsigned __int64 v11; // r8
  _QWORD *v12; // rax
  void **v13; // rdx
  PCWSTR v14; // rdi
  const struct _tlgProvider_t *v15; // r8
  __int64 v16; // r9
  __int64 v17; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+38h] [rbp-D0h] BYREF
  char *v19[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v21; // [rsp+58h] [rbp-B0h]
  _BYTE v22[40]; // [rsp+60h] [rbp-A8h] BYREF
  void *Src[13]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  try
  {
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 31), 0LL);
    v4 = (int *)((char *)this + 320);
    v5 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddCustomToolToApp(
           Instance,
           StringRawBuffer,
           (unsigned int *)this + 80);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v9 = (__int64 *)((char *)SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance() + 288);
      v10 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 31), 0LL);
      v20 = 0LL;
      v21 = 7LL;
      LOWORD(v19[0]) = 0;
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
      std::wstring::assign(v19, v10, v11);
      v12 = (_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                        v9,
                        (__int64)v19);
      Windows::Data::Input::RadialControllerTool::RadialControllerTool(
        (Windows::Data::Input::RadialControllerTool *)v22,
        (const struct Windows::Data::Input::RadialControllerTool *)(*v12 + 144LL * *v4));
      if ( v21 >= 8 )
        std::_Deallocate<16,0>(v19[0], 2 * v21 + 2);
      v20 = 0LL;
      v21 = 7LL;
      LOWORD(v19[0]) = 0;
      if ( (void **)((char *)this + 256) != Src )
      {
        v13 = Src;
        if ( Src[3] >= (void *)8 )
          v13 = (void **)Src[0];
        std::wstring::assign((char **)this + 32, v13, (unsigned __int64)Src[2]);
      }
      v14 = WindowsGetStringRawBuffer(*((HSTRING *)this + 31), 0LL);
      v15 = InputDial::InputDialTelemetry::Provider();
      if ( *(_DWORD *)v15 > 5u
        && (*((_QWORD *)v15 + 2) & 0x200000000000LL) != 0
        && (*((_QWORD *)v15 + 3) & 0x200000000000LL) == *((_QWORD *)v15 + 3) )
      {
        LODWORD(v17) = *v4;
        v18 = (__int64)v14;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
          (__int64)v15,
          (unsigned __int8 *)dword_1802F13D4,
          (__int64)v15,
          v16,
          (const WCHAR **)&v18,
          (__int64)&v17);
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *)((char *)this + 32),
        L"ToolName",
        (unsigned int)v15);
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool((Windows::Data::Input::RadialControllerTool *)v22);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x58,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
        (const char *)(unsigned int)v5);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x64,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollerne"
                                "wcustomapptoolentry.cpp",
                           v7);
  }
  return result;
}
