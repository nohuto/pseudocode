/*
 * XREFs of ??_GCoCreateInstanceAsSystemTelemetry@@UEAAPEAXI@Z @ 0x1801D8F80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000EFE4 (--3@YAXPEAX@Z.c)
 */

CoCreateInstanceAsSystemTelemetry *__fastcall CoCreateInstanceAsSystemTelemetry::`scalar deleting destructor'(
        CoCreateInstanceAsSystemTelemetry *this,
        char a2)
{
  __int64 v4; // rax
  REGHANDLE v5; // rcx

  *(_QWORD *)this = &VirtualDesktopsSettingsTelemetry::`vftable';
  if ( *((_BYTE *)this + 16) )
  {
    v4 = *((_QWORD *)this + 1);
    v5 = *(_QWORD *)(v4 + 32);
    *(_QWORD *)(v4 + 32) = 0LL;
    *(_DWORD *)v4 = 0;
    EventUnregister(v5);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
