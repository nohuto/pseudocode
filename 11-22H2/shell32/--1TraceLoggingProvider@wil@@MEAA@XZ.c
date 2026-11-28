/*
 * XREFs of ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x1800D5454
 * Callers:
 *     ??_EFileExplorerLogging@@UEAAPEAXI@Z @ 0x1800D5420 (--_EFileExplorerLogging@@UEAAPEAXI@Z.c)
 *     ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x1800FDC50 (--_EFileExplorerTelemetry@@UEAAPEAXI@Z.c)
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x18019E290 (--_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::TraceLoggingProvider::~TraceLoggingProvider(wil::TraceLoggingProvider *this)
{
  __int64 v1; // rax
  REGHANDLE v2; // rcx

  *(_QWORD *)this = &DesktopPersonalizationTelemetry::`vftable';
  if ( *((_BYTE *)this + 16) )
  {
    v1 = *((_QWORD *)this + 1);
    v2 = *(_QWORD *)(v1 + 32);
    *(_QWORD *)(v1 + 32) = 0LL;
    *(_DWORD *)v1 = 0;
    EtwEventUnregister(v2);
  }
}
