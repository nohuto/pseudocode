/*
 * XREFs of ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ
 *     ?IsMuted@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAA_NXZ
 *     ?OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 *     ?SetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAXK@Z
 * Callees:
 *     ??$_Notify@V_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v5; // r14
  HRESULT Instance; // eax
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, char *); // rbx
  __int64 *v9; // r15
  int v10; // eax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, GUID *, __int64); // rbx
  int v13; // eax
  int ppv; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v16; // [rsp+60h] [rbp+8h] BYREF
  unsigned int *v17; // [rsp+68h] [rbp+10h] BYREF
  RTL_SRWLOCK *v18; // [rsp+70h] [rbp+18h] BYREF

  try
  {
    v5 = (__int64 *)((char *)this + 216);
    if ( !*((_QWORD *)this + 27) )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v18, (RTL_SRWLOCK *)this + 24);
      if ( !*v5 )
      {
        if ( !*((_QWORD *)this + 25) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
          Instance = CoCreateInstance(
                       &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                       0LL,
                       0x17u,
                       &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                       (LPVOID *)this + 25);
          if ( Instance < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              30LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
              (const char *)(unsigned int)Instance,
              ppv);
          }
        }
        v7 = *((_QWORD *)this + 25);
        v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *))(*(_QWORD *)v7 + 32LL);
        v9 = (__int64 *)((char *)this + 208);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
        v10 = v8(v7, 0LL, 0LL, (char *)this + 208);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            35LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
            (const char *)(unsigned int)v10);
        }
        v11 = *v9;
        if ( *v9 )
        {
          v12 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v11 + 24LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
          v13 = v12(v11, &GUID_5cdf2c82_841e_4546_9722_0cf74078229a, 23LL);
          if ( v13 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              41LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
              (const char *)(unsigned int)v13);
          }
          if ( *v5 )
          {
            (*(void (__fastcall **)(__int64, SystemSettings::DataModel::AccessibleAudioControlSettingState *))(*(_QWORD *)*v5 + 24LL))(
              *v5,
              this);
            v16 = 3;
            v17 = (unsigned int *)&v16;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>::_Notify<_lambda_e8156cd993b8555cdff37d6792f6ffb1_>(
              (__int64)this + 16,
              &v17);
          }
          *((_DWORD *)this + 46) = SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(this);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x35,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
      a4);
  }
}
