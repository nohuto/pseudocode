/*
 * XREFs of ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800789C0
 * Callers:
 *     ?GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180079AE0 (-GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectab.c)
 *     ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007A360 (-GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007B930 (-SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?get_IsUpdating@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007E670 (-get_IsUpdating@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??$Make@UCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@PEAV234@@Details@WRL@Microsoft@@YA?AV?$ComPtr@UCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@@12@$$QEAPEAVCNarratorAudioChannelSetting@DataModel@SystemSettings@@@Z @ 0x180074ED0 (--$Make@UCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@PEAV234@@D.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v5; // al
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // rdi
  __int64 v11; // rcx
  HRESULT Instance; // eax
  int v13; // eax
  __int64 result; // rax
  int ppv; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF
  SystemSettings::DataModel::CNarratorAudioChannelSetting *v18; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    v5 = *((_BYTE *)this + 264);
    *((_BYTE *)this + 264) = 1;
    if ( !v5 )
    {
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
        *(char **)(*((_QWORD *)this + 11) + 24LL),
        (__int64)this + 216);
      v18 = this;
      v6 = Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient,SystemSettings::DataModel::CNarratorAudioChannelSetting *>(
             &v17,
             (__int64 *)&v18);
      v7 = 0LL;
      if ( &v18 != (SystemSettings::DataModel::CNarratorAudioChannelSetting **)v6 )
      {
        v7 = *v6;
        *v6 = 0LL;
      }
      v8 = *((_QWORD *)this + 32);
      *((_QWORD *)this + 32) = v7;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      v9 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      v10 = (_QWORD *)((char *)this + 248);
      v11 = *((_QWORD *)this + 31);
      if ( v11 )
      {
        *v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      Instance = CoCreateInstance(
                   &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                   0LL,
                   0x17u,
                   &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                   (LPVOID *)this + 31);
      if ( Instance < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          981LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)(unsigned int)Instance,
          ppv);
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v10 + 48LL))(*v10, *((_QWORD *)this + 32));
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          982LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)(unsigned int)v13,
          ppv);
      (*(void (__fastcall **)(SystemSettings::DataModel::CNarratorAudioChannelSetting *, SystemSettings::DataModel::CNarratorAudioChannelSetting *))(*(_QWORD *)this + 288LL))(
        this,
        this);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3E0,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           a4);
  }
  return result;
}
