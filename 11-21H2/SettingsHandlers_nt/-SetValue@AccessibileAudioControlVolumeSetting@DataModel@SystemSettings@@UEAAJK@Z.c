/*
 * XREFs of ?SetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJK@Z @ 0x1800239C0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ @ 0x180021524 (-EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEA.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::AccessibileAudioControlVolumeSetting::SetValue(
        SystemSettings::DataModel::AccessibileAudioControlVolumeSetting *this,
        int a2)
{
  __int64 v3; // rbx
  const char *v4; // r9
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v3 = *((_QWORD *)this + 30);
    SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized((RTL_SRWLOCK *)v3);
    v5 = *(__int64 **)(v3 + 216);
    if ( v5 )
    {
      v6 = *v5;
      if ( a2 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(v6 + 112))(v5, 0LL, 0LL);
        if ( v9 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x62,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
            (const char *)(unsigned int)v9,
            v12);
      }
      else
      {
        v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v6 + 112))(v5, 1LL, 0LL);
        if ( v7 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x5E,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
            (const char *)(unsigned int)v7,
            v12);
      }
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v3 + 216) + 56LL))(
              *(_QWORD *)(v3 + 216),
              v8,
              0LL);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x64,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
          (const char *)(unsigned int)v10,
          v12);
      *(_DWORD *)(v3 + 184) = a2;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x93,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
                           v4);
  }
  return result;
}
