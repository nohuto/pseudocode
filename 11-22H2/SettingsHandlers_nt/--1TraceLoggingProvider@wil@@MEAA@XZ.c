/*
 * XREFs of ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180035C60
 * Callers:
 *     ??_EDefenderPCSettingsLogging@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180038230 (--_EDefenderPCSettingsLogging@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GVirtualDesktopsSettingsTelemetry@@UEAAPEAXI@Z @ 0x180038780 (--_GVirtualDesktopsSettingsTelemetry@@UEAAPEAXI@Z.c)
 *     ??_GCoCreateInstanceAsSystemTelemetry@@UEAAPEAXI@Z @ 0x18020A250 (--_GCoCreateInstanceAsSystemTelemetry@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::TraceLoggingProvider::~TraceLoggingProvider(wil::TraceLoggingProvider *this)
{
  __int64 v1; // rax
  REGHANDLE v2; // rcx

  *(_QWORD *)this = &VirtualDesktopsSettingsTelemetry::`vftable';
  if ( *((_BYTE *)this + 16) )
  {
    v1 = *((_QWORD *)this + 1);
    v2 = *(_QWORD *)(v1 + 32);
    *(_QWORD *)(v1 + 32) = 0LL;
    *(_DWORD *)v1 = 0;
    EventUnregister(v2);
  }
}
