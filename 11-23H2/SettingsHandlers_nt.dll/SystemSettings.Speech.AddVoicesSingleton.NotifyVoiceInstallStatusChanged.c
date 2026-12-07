/*
 * XREFs of ?NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z
 * Callers:
 *     ?Initiate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJPEAUIEnumCbsUpdate@@PEAH@Z
 *     ?Progress@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJW4_CbsInstallState@@IIPEAH@Z
 * Callees:
 *     ??$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceInstallStatusChanged(
        __int64 a1,
        char *a2,
        int a3)
{
  __int64 *v5; // [rsp+20h] [rbp-50h] BYREF
  __int64 v6; // [rsp+28h] [rbp-48h] BYREF
  char v7[16]; // [rsp+30h] [rbp-40h] BYREF
  __m128i si128; // [rsp+40h] [rbp-30h]
  __int128 v9; // [rsp+50h] [rbp-20h]

  *(_QWORD *)v7 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v9 = 0LL;
  v6 = 1LL;
  std::wstring::operator=(v7, a2);
  DWORD1(v9) = a3;
  LODWORD(v9) = 0;
  v5 = &v6;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Notify<_lambda_61dcdb0095bc5050071d8fcf45985aff_>(
    (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
    (int **)&v5);
  return std::wstring::_Tidy_deallocate((__int64)v7);
}
