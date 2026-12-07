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
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  HRESULT Instance; // eax
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, _QWORD, char *); // rbx
  int v8; // eax
  __int64 v9; // r14
  __int64 (__fastcall *v10)(__int64, GUID *, __int64); // rdi
  int v11; // eax
  __int64 v12; // rcx
  int ppv; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v15; // [rsp+50h] [rbp+8h] BYREF
  unsigned int *v16; // [rsp+58h] [rbp+10h] BYREF
  RTL_SRWLOCK *v17; // [rsp+60h] [rbp+18h] BYREF

  try
  {
    if ( !*((_QWORD *)this + 35) )
    {
      wil::AcquireSRWLockExclusive(&v17, (RTL_SRWLOCK *)this + 32);
      if ( !*((_QWORD *)this + 35) )
      {
        if ( !*((_QWORD *)this + 33) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 33);
          Instance = CoCreateInstance(
                       &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                       0LL,
                       0x17u,
                       &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                       (LPVOID *)this + 33);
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
        v6 = *((_QWORD *)this + 33);
        v7 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *))(*(_QWORD *)v6 + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
        v8 = v7(v6, 0LL, 0LL, (char *)this + 272);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            35LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
            (const char *)(unsigned int)v8);
        }
        v9 = *((_QWORD *)this + 34);
        if ( v9 )
        {
          v10 = *(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v9 + 24LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
          v11 = v10(v9, &GUID_5cdf2c82_841e_4546_9722_0cf74078229a, 23LL);
          if ( v11 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              41LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
              (const char *)(unsigned int)v11);
          }
          v12 = *((_QWORD *)this + 35);
          if ( v12 )
          {
            (*(void (__fastcall **)(__int64, SystemSettings::DataModel::AccessibleAudioControlSettingState *))(*(_QWORD *)v12 + 24LL))(
              v12,
              this);
            v15 = 3;
            v16 = (unsigned int *)&v15;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>::_Notify<_lambda_e8156cd993b8555cdff37d6792f6ffb1_>(
              (__int64)this + 16,
              &v16);
          }
          *((_DWORD *)this + 62) = SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume(this);
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x35,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
      a4);
  }
}
