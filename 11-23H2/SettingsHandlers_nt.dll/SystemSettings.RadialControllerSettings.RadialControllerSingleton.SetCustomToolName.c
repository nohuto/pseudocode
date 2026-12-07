/*
 * XREFs of ?SetCustomToolName@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH0@Z
 * Callers:
 *     ?SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::SetCustomToolName(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        unsigned __int16 *a2,
        int a3,
        const unsigned __int16 *a4)
{
  __int64 v5; // r15
  _QWORD *v8; // rax
  unsigned __int64 v9; // r8
  int *v11; // [rsp+20h] [rbp-98h] BYREF
  int v12; // [rsp+28h] [rbp-90h] BYREF
  const unsigned __int16 *v13; // [rsp+30h] [rbp-88h]
  const unsigned __int16 *v14; // [rsp+38h] [rbp-80h]
  __int128 v15; // [rsp+40h] [rbp-78h]
  __int64 v16; // [rsp+50h] [rbp-68h]
  char v17; // [rsp+58h] [rbp-60h]
  int v18; // [rsp+5Ch] [rbp-5Ch]
  _BYTE v19[32]; // [rsp+60h] [rbp-58h] BYREF

  v5 = a3;
  std::wstring::wstring((__int64)v19, a2);
  v8 = (_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                   (__int64 *)this + 36,
                   (__int64)v19);
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( a4[v9] );
  std::wstring::assign((char *)(*v8 + 144 * v5 + 40), a4, v9);
  std::wstring::_Tidy_deallocate((__int64)v19);
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(this);
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v12 = 9;
  v13 = a2;
  v14 = a4;
  v18 = v5;
  v11 = &v12;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
    (__int64)this,
    &v11);
  return 0LL;
}
