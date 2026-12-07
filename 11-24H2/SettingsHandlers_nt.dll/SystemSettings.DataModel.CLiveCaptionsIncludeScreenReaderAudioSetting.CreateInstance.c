/*
 * XREFs of ?CreateInstance@CLiveCaptionsIncludeScreenReaderAudioSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCLiveCaptionsIncludeScreenReaderAudioSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLiveCaptionsIncludeScreenReaderAudioSetting@DataModel@SystemSettings@@@12@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CLiveCaptionsIncludeScreenReaderAudioSetting::CreateInstance(
        PVOID *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLiveCaptionsIncludeScreenReaderAudioSetting,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      v7[11].Ptr = a1[5];
    }
    v5[12].Ptr = a1;
    v4 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5->Ptr)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  if ( v5 )
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *))v5->Ptr + 2))(v5);
  }
  return v4;
}
