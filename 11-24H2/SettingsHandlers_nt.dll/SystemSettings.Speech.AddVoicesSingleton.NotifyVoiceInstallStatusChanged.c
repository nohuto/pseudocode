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
void __fastcall SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceInstallStatusChanged(
        __int64 a1,
        char *a2,
        int a3)
{
  __int64 *v4; // [rsp+20h] [rbp-50h] BYREF
  __int64 v5; // [rsp+28h] [rbp-48h] BYREF
  _OWORD v6[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v7; // [rsp+50h] [rbp-20h]

  v6[0] = 0LL;
  v6[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v6[0]) = 0;
  v7 = 0LL;
  v5 = 1LL;
  std::wstring::operator=((char *)v6, a2);
  DWORD1(v7) = a3;
  LODWORD(v7) = 0;
  v4 = &v5;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Notify<_lambda_61dcdb0095bc5050071d8fcf45985aff_>(
    (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
    (int **)&v4);
  std::wstring::_Tidy_deallocate((void **)v6);
}
