/*
 * XREFs of ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z
 * Callers:
 *     ?Invoke@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::RemoveCustomToolFromApp(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        unsigned __int16 *a2,
        int a3)
{
  __int64 v3; // rsi
  _QWORD *v6; // r15
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 i; // rbx
  _QWORD *v11; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-41h] BYREF
  __int128 v13; // [rsp+48h] [rbp-31h]
  __int128 v14; // [rsp+58h] [rbp-21h]
  char v15; // [rsp+68h] [rbp-11h]
  __int16 v16; // [rsp+69h] [rbp-10h]
  char v17; // [rsp+6Bh] [rbp-Eh]
  int v18; // [rsp+6Ch] [rbp-Dh]
  void *v19[4]; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = a3;
  std::wstring::wstring(v19, a2);
  v6 = (_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                   (__int64 *)this + 44,
                   (__int64)v19);
  std::wstring::_Tidy_deallocate(v19);
  v7 = v6[1];
  if ( (int)v3 >= (int)(954437177 * ((v7 - *v6) >> 4)) || (int)v3 < 0 )
  {
    InputDial::InputDialTraceProvider::Info(
      (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const wchar_t *)"na",
      587,
      "Attempted to remove a custom app tool at index %d from a collection with %d tools ",
      v3,
      954437177 * ((__int64)(v6[1] - *v6) >> 4));
    wil::details::in1diag3::Return_Hr(
      retaddr,
      588LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    v8 = *v6 + 144 * v3;
    for ( i = v8 + 144; i != v7; i += 144LL )
    {
      Windows::Data::Input::RadialControllerTool::operator=(v8, i);
      v8 += 144LL;
    }
    Windows::Data::Input::RadialControllerTool::~RadialControllerTool((Windows::Data::Input::RadialControllerTool *)(v6[1] - 144LL));
    v6[1] -= 144LL;
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(this);
    v12[0] = 8LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v12[1] = a2;
    v18 = v3;
    v11 = v12;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
      (__int64)this,
      &v11);
    return 0LL;
  }
}
