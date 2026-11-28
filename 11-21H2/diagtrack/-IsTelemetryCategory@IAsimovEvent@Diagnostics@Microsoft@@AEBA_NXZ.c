/*
 * XREFs of ?IsTelemetryCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18016FFE0
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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

  v2 = (_BYTE *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *, char *))(*(_QWORD *)this + 48LL))(
                  this,
                  &v11);
  v3 = *(_QWORD *)this;
  if ( *v2 )
    return *(_BYTE *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *, char *))(v3 + 48))(this, &v11) == 1;
  v5 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(v3 + 40))(this);
  v6 = *(_QWORD *)this;
  if ( v5 )
    v7 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(v6 + 40))(this);
  else
    v7 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(v6 + 32))(this);
  return _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A00, 0LL, 0LL)
      && (*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v8,
                        v9,
                        v10)
          + 106) & v7) != 0;
}
