/*
 * XREFs of ?SetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x180027D80
 * Callers:
 *     ?SetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJK@Z @ 0x180028240 (-SetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJK@Z.c)
 * Callees:
 *     ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ @ 0x180025C18 (-EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEA.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::SetMainChannelAudioVolume(
        __int64 **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // edi
  __int64 *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized(
    (SystemSettings::DataModel::AccessibleAudioControlSettingState *)this,
    a2,
    a3,
    a4);
  v6 = this[27];
  if ( v6 )
  {
    v7 = *v6;
    if ( v4 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(v7 + 112))(v6, 0LL, 0LL);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x62,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
          (const char *)(unsigned int)v10,
          v12);
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v7 + 112))(v6, 1LL, 0LL);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x5E,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
          (const char *)(unsigned int)v8,
          v12);
    }
    v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(*this[27] + 56))(this[27], v9, 0LL);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x64,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
        (const char *)(unsigned int)v11,
        v12);
    *((_DWORD *)this + 46) = v4;
  }
}
