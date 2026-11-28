/*
 * XREFs of ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ @ 0x180021524
 * Callers:
 *     ?GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180021730 (-GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA-BV-$basic_stri.c)
 *     ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ @ 0x180021A34 (-GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ.c)
 *     ?OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z @ 0x180022740 (-OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOT.c)
 *     ?SetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJK@Z @ 0x1800239C0 (-SetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJK@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@Z @ 0x18001FAC8 (--$_Notify@V_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@-$CSingletonHelper@W4AccessibleAudioCont.c)
 *     ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ @ 0x180021A34 (-GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  RTL_SRWLOCK *v3; // rsi
  const char *v4; // r9
  RTL_SRWLOCK *v5; // r14
  HRESULT Instance; // eax
  PVOID Ptr; // r15
  __int64 (__fastcall *v8)(PVOID, _QWORD, _QWORD, RTL_SRWLOCK *); // r12
  RTL_SRWLOCK *v9; // r14
  PVOID v10; // rcx
  int v11; // eax
  PVOID v12; // r14
  __int64 (__fastcall *v13)(PVOID, GUID *, __int64); // r15
  PVOID v14; // rcx
  int v15; // eax
  int ppv; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v18; // [rsp+60h] [rbp+8h] BYREF
  unsigned int *v19; // [rsp+68h] [rbp+10h] BYREF
  RTL_SRWLOCK *v20; // [rsp+70h] [rbp+18h]

  v2 = this + 27;
  if ( !this[27].Ptr )
  {
    v3 = this + 24;
    AcquireSRWLockExclusive(this + 24);
    try
    {
      v20 = v3;
      if ( !v2->Ptr )
      {
        v5 = this + 25;
        if ( !this[25].Ptr )
        {
          Instance = CoCreateInstance(
                       &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                       0LL,
                       0x17u,
                       &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                       &this[25].Ptr);
          if ( Instance < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1E,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
              (const char *)(unsigned int)Instance,
              ppv);
        }
        Ptr = v5->Ptr;
        v8 = *(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, RTL_SRWLOCK *))(*(_QWORD *)v5->Ptr + 32LL);
        v9 = this + 26;
        v10 = this[26].Ptr;
        if ( v10 )
        {
          v9->Ptr = 0LL;
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v10 + 16LL))(v10);
        }
        v11 = v8(Ptr, 0LL, 0LL, this + 26);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x23,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
            (const char *)(unsigned int)v11,
            ppv);
        v12 = v9->Ptr;
        if ( v12 )
        {
          v13 = *(__int64 (__fastcall **)(PVOID, GUID *, __int64))(*(_QWORD *)v12 + 24LL);
          v14 = v2->Ptr;
          if ( v2->Ptr )
          {
            v2->Ptr = 0LL;
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)v14 + 16LL))(v14);
          }
          v15 = v13(v12, &GUID_5cdf2c82_841e_4546_9722_0cf74078229a, 23LL);
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x29,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
              (const char *)(unsigned int)v15,
              (int)v2);
          if ( v2->Ptr )
          {
            (*(void (__fastcall **)(PVOID, RTL_SRWLOCK *))(*(_QWORD *)v2->Ptr + 24LL))(v2->Ptr, this);
            v18 = 3;
            v19 = (unsigned int *)&v18;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>::_Notify<_lambda_e8156cd993b8555cdff37d6792f6ffb1_>(
              (__int64)&this[2],
              &v19);
          }
          LODWORD(this[23].Ptr) = SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume((SystemSettings::DataModel::AccessibleAudioControlSettingState *)this);
        }
      }
      if ( v3 )
        ReleaseSRWLockExclusive(v3);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x35,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
        v4);
    }
  }
}
