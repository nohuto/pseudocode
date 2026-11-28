/*
 * XREFs of ?SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x18007B7F0
 * Callers:
 *     ?SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007B930 (-SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004BB4C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180079644 (-GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::SetDisplayedDeviceId(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rax
  unsigned __int32 v4; // eax
  __int64 v5; // r8
  __int64 DesiredActiveChannelId; // rdi
  const char *v7; // r9
  char *v8; // rbx
  unsigned __int64 v9; // rdx
  __int64 result; // rax
  unsigned int pvData; // [rsp+20h] [rbp-48h]
  char *v12; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  v4 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Narrator\\NoRoam",
         L"DisplayedAudioChannel",
         1u,
         a2,
         2 * v3 + 2);
  try
  {
    if ( v4 )
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        1109LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)v4,
        pvData);
    DesiredActiveChannelId = SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDesiredActiveChannelId(
                               (__int64)retaddr,
                               (__int64)&v12,
                               v5);
    v8 = (char *)this + 304;
    if ( v8 != (char *)DesiredActiveChannelId )
    {
      v9 = *((_QWORD *)v8 + 3);
      if ( v9 >= 8 )
        std::_Deallocate<16,0>(*(char **)v8, 2 * v9 + 2);
      *((_QWORD *)v8 + 2) = 0LL;
      *((_QWORD *)v8 + 3) = 7LL;
      *(_WORD *)v8 = 0;
      *(_OWORD *)v8 = *(_OWORD *)DesiredActiveChannelId;
      *((_OWORD *)v8 + 1) = *(_OWORD *)(DesiredActiveChannelId + 16);
      *(_QWORD *)(DesiredActiveChannelId + 16) = 0LL;
      *(_QWORD *)(DesiredActiveChannelId + 24) = 7LL;
      *(_WORD *)DesiredActiveChannelId = 0;
    }
    if ( v13 >= 8 )
      std::_Deallocate<16,0>(v12, 2 * v13 + 2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x45C,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v7);
  }
  return result;
}
