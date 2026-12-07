/*
 * XREFs of ?MigrateDoNotDisturbSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z
 *     ?MigrateQuietHoursSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXXZ
 *     ?MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

__int64 __fastcall CloudDataStoreMigratorEvents::MigrateDoNotDisturbSettingsToCDS(CloudDataStoreMigratorEvents *this)
{
  const char *v1; // r9
  __int64 result; // rax
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  CloudDataStoreMigratorEvents *v7; // rcx
  CloudDataStoreMigratorEvents *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  CloudDataStoreMigratorEvents *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  CloudDataStoreMigratorEvents *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  CloudDataStoreMigratorEvents *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  CloudDataStoreMigratorEvents *v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  CloudDataStoreMigratorEvents *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  CloudDataStoreMigratorEvents *v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  CloudDataStoreMigratorEvents *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  CloudDataStoreMigratorEvents *v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  CloudDataStoreMigratorEvents *v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v39; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours",
           L"DoNotDisturbMigrationRunBefore",
           &v39) >= 0
      && v39 )
    {
      result = 0LL;
    }
    else
    {
      v3 = SHRegSetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours",
             L"DoNotDisturbMigrationRunBefore",
             1);
      v7 = retaddr;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          132LL,
          (__int64)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
          (const char *)(unsigned int)v3);
      }
      CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS(v7, v4, v5, v6);
      CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS(v8, (char *)L"QuietMomentScheduled", v9, v10);
      CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS(v11, (char *)L"QuietMomentEmergency", v12, v13);
      CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS(v14, (char *)L"QuietMomentFullScreen", v15, v16);
      CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS(v17, (char *)L"QuietMomentPresentation", v18, v19);
      CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS(v20, (char *)L"QuietMomentGame", v21, v22);
      CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS(v23, (char *)L"QuietMomentPostOOBE", v24, v25);
      CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS(v26, (char *)L"QuietMomentFocus", v27, v28);
      CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS(
        v29,
        (char *)L"Microsoft.QuietHoursProfile.AlarmsOnly",
        v30,
        v31);
      CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS(
        v32,
        (char *)L"Microsoft.QuietHoursProfile.PriorityOnly",
        v33,
        v34);
      CloudDataStoreMigratorEvents::MigrateQuietHoursProfileToCDS(
        v35,
        (char *)L"Microsoft.QuietHoursProfile.Unrestricted",
        v36,
        v37);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x96,
                           (__int64)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
                           v1);
  }
  return result;
}
