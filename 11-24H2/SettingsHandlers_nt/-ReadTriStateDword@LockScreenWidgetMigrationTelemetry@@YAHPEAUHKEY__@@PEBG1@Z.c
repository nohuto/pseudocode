/*
 * XREFs of ?ReadTriStateDword@LockScreenWidgetMigrationTelemetry@@YAHPEAUHKEY__@@PEBG1@Z @ 0x1801AC3C0
 * Callers:
 *     ??R_lambda_616780c88e370e047483b5f432948fbb_@@QEBA@W4MigrationPath@LockScreenWidgetMigrationTelemetry@@@Z @ 0x180198BDC (--R_lambda_616780c88e370e047483b5f432948fbb_@@QEBA@W4MigrationPath@LockScreenWidgetMigrationTele.c)
 *     ?ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_N@Z @ 0x18019B0D8 (-ApplyUserSettingMigrationFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SA_NPEA_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LockScreenWidgetMigrationTelemetry::ReadTriStateDword(
        LockScreenWidgetMigrationTelemetry *this,
        const WCHAR *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  LSTATUS ValueW; // eax
  unsigned int v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+54h] [rbp+Ch]
  DWORD v8; // [rsp+68h] [rbp+20h] BYREF

  v7 = HIDWORD(this);
  v6 = 0;
  v8 = 4;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, a2, a3, 0x10u, 0LL, &v6, &v8);
  if ( ValueW )
    return (unsigned int)(-((unsigned int)(ValueW - 2) > 1) - 1);
  else
    return v6;
}
