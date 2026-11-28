/*
 * XREFs of ?NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x1800CEDD8
 * Callers:
 *     ?Initiate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJPEAUIEnumCbsUpdate@@PEAH@Z @ 0x1800D5C80 (-Initiate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJPEAUIEnumCbsUpdate@@PEAH@.c)
 *     ?Progress@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJW4_CbsInstallState@@IIPEAH@Z @ 0x1800D5CF0 (-Progress@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJW4_CbsInstallState@@IIPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@Z @ 0x1800CA448 (--$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@-$CSingletonHelper@UAddVoicesNotificatio.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceInstallStatusChanged(
        __int64 a1,
        char **a2,
        int a3)
{
  unsigned __int64 v4; // r8
  __int64 *v5; // [rsp+20h] [rbp-50h] BYREF
  __int64 v6; // [rsp+28h] [rbp-48h] BYREF
  char *v7[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v8; // [rsp+48h] [rbp-28h]
  __int128 v9; // [rsp+50h] [rbp-20h]

  v7[2] = 0LL;
  v8 = 7LL;
  LOWORD(v7[0]) = 0;
  v9 = 0LL;
  v6 = 1LL;
  if ( v7 != a2 )
  {
    v4 = (unsigned __int64)a2[2];
    if ( (unsigned __int64)a2[3] >= 8 )
      a2 = (char **)*a2;
    std::wstring::assign(v7, a2, v4);
  }
  DWORD1(v9) = a3;
  LODWORD(v9) = 0;
  v5 = &v6;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Notify<_lambda_61dcdb0095bc5050071d8fcf45985aff_>(
    (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
    (int **)&v5);
  if ( v8 >= 8 )
    std::_Deallocate<16,0>(v7[0], 2 * v8 + 2);
}
