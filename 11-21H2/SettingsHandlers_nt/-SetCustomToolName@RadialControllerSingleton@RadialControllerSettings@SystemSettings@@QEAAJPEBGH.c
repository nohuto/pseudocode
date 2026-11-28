/*
 * XREFs of ?SetCustomToolName@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH0@Z @ 0x1801C6FC8
 * Callers:
 *     ?SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B55FC (-SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801AAB08 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ??$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@Z @ 0x1801BC52C (--$_Notify@V_lambda_eb60a5267e0a38d0fcece130b831a0e1_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801C6E94 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::SetCustomToolName(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        unsigned __int16 *a2,
        int a3,
        unsigned __int16 *a4)
{
  __int64 v5; // r12
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r8
  _QWORD *v10; // rax
  int *v12; // [rsp+20h] [rbp-A8h] BYREF
  int v13; // [rsp+28h] [rbp-A0h] BYREF
  unsigned __int16 *v14; // [rsp+30h] [rbp-98h]
  unsigned __int16 *v15; // [rsp+38h] [rbp-90h]
  __int128 v16; // [rsp+40h] [rbp-88h]
  __int64 v17; // [rsp+50h] [rbp-78h]
  char v18; // [rsp+58h] [rbp-70h]
  int v19; // [rsp+5Ch] [rbp-6Ch]
  char *v20[3]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v21; // [rsp+78h] [rbp-50h]

  v5 = a3;
  v20[2] = 0LL;
  v21 = 7LL;
  LOWORD(v20[0]) = 0;
  v8 = -1LL;
  v9 = -1LL;
  do
    ++v9;
  while ( a2[v9] );
  std::wstring::assign(v20, a2, v9);
  v10 = (_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                    (__int64 *)this + 36,
                    (__int64)v20);
  do
    ++v8;
  while ( a4[v8] );
  std::wstring::assign((char **)(*v10 + 144 * v5 + 40), a4, v8);
  if ( v21 >= 8 )
    std::_Deallocate<16,0>(v20[0], 2 * v21 + 2);
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(this);
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  v13 = 9;
  v14 = a2;
  v15 = a4;
  v19 = v5;
  v12 = &v13;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_eb60a5267e0a38d0fcece130b831a0e1_>(
    (__int64)this,
    &v12);
  return 0LL;
}
