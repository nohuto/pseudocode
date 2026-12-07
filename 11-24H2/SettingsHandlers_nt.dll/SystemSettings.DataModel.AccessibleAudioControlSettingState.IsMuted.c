/*
 * XREFs of ?IsMuted@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callees:
 *     ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::IsMuted(
        SystemSettings::DataModel::AccessibleAudioControlSettingState *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rcx
  char v6; // di
  int v7; // eax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+30h] [rbp+8h] BYREF

  SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized(this, a2, a3, a4);
  v5 = *((_QWORD *)this + 35);
  v6 = 0;
  v11 = 0;
  if ( v5 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 120LL))(v5, &v11);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        62LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
        (const char *)(unsigned int)v7,
        v9);
    }
    return v11 != 0;
  }
  return v6;
}
