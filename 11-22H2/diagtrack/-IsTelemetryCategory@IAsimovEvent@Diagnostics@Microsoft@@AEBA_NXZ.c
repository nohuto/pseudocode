/*
 * XREFs of ?IsTelemetryCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180159DCC
 * Callers:
 *     ?GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z @ 0x18018AE58 (-GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::IAsimovEvent::IsTelemetryCategory(Microsoft::Diagnostics::IAsimovEvent *this)
{
  _BYTE *v2; // rax
  __int64 v3; // r8
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  char v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_BYTE *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *, char *))(*(_QWORD *)this + 112LL))(
                  this,
                  &v11);
  v3 = *(_QWORD *)this;
  if ( *v2 )
    return *(_BYTE *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *, char *))(v3 + 112))(this, &v11) == 1;
  v5 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(v3 + 104))(this);
  v6 = *(_QWORD *)this;
  if ( v5 )
    v7 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(v6 + 104))(this);
  else
    v7 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(v6 + 96))(this);
  return _InterlockedCompareExchange64(&qword_180459118, 0LL, 0LL)
      && (*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v8,
                        v9,
                        v10)
          + 116) & v7) != 0;
}
