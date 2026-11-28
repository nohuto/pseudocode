/*
 * XREFs of ?Terminate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJXZ @ 0x1800D5DB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@Z @ 0x1800CA448 (--$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@-$CSingletonHelper@UAddVoicesNotificatio.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::VoicePackageInstallEventListener::Terminate(
        SystemSettings::Speech::VoicePackageInstallEventListener *this)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  int v4; // r14d
  char *v5; // rdx
  __int64 *v7; // [rsp+20h] [rbp-50h] BYREF
  __int64 v8; // [rsp+28h] [rbp-48h] BYREF
  char *v9[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp-28h]
  __int128 v11; // [rsp+50h] [rbp-20h]

  v2 = *((_QWORD *)this + 3);
  v3 = *((_QWORD *)this + 4);
  if ( v2 != v3 )
  {
    v7 = &v8;
    do
    {
      v4 = *((_DWORD *)this + 5);
      v9[2] = 0LL;
      v10 = 7LL;
      LOWORD(v9[0]) = 0;
      v11 = 0LL;
      v8 = 2LL;
      if ( v9 != (char **)v2 )
      {
        v5 = (char *)v2;
        if ( *(_QWORD *)(v2 + 24) >= 8uLL )
          v5 = *(char **)v2;
        std::wstring::assign(v9, v5, *(_QWORD *)(v2 + 16));
      }
      LODWORD(v11) = v4;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Notify<_lambda_61dcdb0095bc5050071d8fcf45985aff_>(
        (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
        (int **)&v7);
      if ( v10 >= 8 )
        std::_Deallocate<16,0>(v9[0], 2 * v10 + 2);
      v2 += 32LL;
    }
    while ( v2 != v3 );
  }
  *((_BYTE *)this + 16) = 0;
  return 0LL;
}
