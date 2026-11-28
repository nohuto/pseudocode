/*
 * XREFs of ?Invoke@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801B0B90
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002724 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801AAA88 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801AAB08 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ @ 0x1801AE834 (-Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ??$_Move_unchecked@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00@Z @ 0x1801BC094 (--$_Move_unchecked@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@@std@@YAPEAURadialContr.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x1801BC52C (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801C559C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801C6E94 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::Invoke(
        HSTRING *this,
        HWND a2)
{
  PCWSTR StringRawBuffer; // rdi
  const struct _tlgProvider_t *v4; // r8
  __int64 v5; // r9
  __int64 *Instance; // r14
  __int64 v7; // rdi
  WCHAR *v8; // rax
  WCHAR *v9; // rsi
  unsigned __int64 v10; // r8
  _QWORD *v11; // rbx
  __int64 v13; // [rsp+38h] [rbp-29h] BYREF
  __int64 v14; // [rsp+40h] [rbp-21h] BYREF
  int v15; // [rsp+48h] [rbp-19h] BYREF
  WCHAR *v16; // [rsp+50h] [rbp-11h]
  __int128 v17; // [rsp+58h] [rbp-9h]
  __int128 v18; // [rsp+68h] [rbp+7h]
  char v19; // [rsp+78h] [rbp+17h]
  int v20; // [rsp+7Ch] [rbp+1Bh]
  char *v21[2]; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v22; // [rsp+90h] [rbp+2Fh]
  unsigned __int64 v23; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  StringRawBuffer = WindowsGetStringRawBuffer(this[27], 0LL);
  v4 = InputDial::InputDialTelemetry::Provider();
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x200000000000LL) == *((_QWORD *)v4 + 3) )
  {
    LODWORD(v13) = *((_DWORD *)this + 56);
    v14 = (__int64)StringRawBuffer;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (__int64)v4,
      (unsigned __int8 *)dword_1802F0F6F,
      (__int64)v4,
      v5,
      (const WCHAR **)&v14,
      (__int64)&v13);
  }
  Instance = (__int64 *)SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  v7 = *((int *)this + 56);
  v8 = (WCHAR *)WindowsGetStringRawBuffer(this[27], 0LL);
  v9 = v8;
  v22 = 0LL;
  v23 = 7LL;
  LOWORD(v21[0]) = 0;
  v10 = -1LL;
  do
    ++v10;
  while ( v8[v10] );
  std::wstring::assign(v21, v8, v10);
  v11 = (_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                    Instance + 36,
                    (__int64)v21);
  if ( v23 >= 8 )
    std::_Deallocate<16,0>(v21[0], 2 * v23 + 2);
  v22 = 0LL;
  v23 = 7LL;
  LOWORD(v21[0]) = 0;
  if ( (int)v7 >= (int)(954437177 * ((__int64)(v11[1] - *v11) >> 4)) || (int)v7 < 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      "na",
      0x229u,
      "Attempted to remove a custom app tool at index %d from a collection with %d tools ",
      v7,
      954437177 * ((__int64)(v11[1] - *v11) >> 4));
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)0x80004005LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolmanagers.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    std::_Move_unchecked<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *>(*v11 + 144 * v7 + 144);
    Windows::Data::Input::RadialControllerTool::~RadialControllerTool((Windows::Data::Input::RadialControllerTool *)(v11[1] - 144LL));
    v11[1] -= 144LL;
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync((SystemSettings::RadialControllerSettings::RadialControllerSingleton *)Instance);
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0;
    v15 = 8;
    v16 = v9;
    v20 = v7;
    v14 = (__int64)&v15;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
      Instance,
      &v14);
    return 0LL;
  }
}
