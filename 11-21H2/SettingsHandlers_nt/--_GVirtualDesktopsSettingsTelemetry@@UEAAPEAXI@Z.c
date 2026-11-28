/*
 * XREFs of ??_GVirtualDesktopsSettingsTelemetry@@UEAAPEAXI@Z @ 0x18004F570
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

VirtualDesktopsSettingsTelemetry *__fastcall VirtualDesktopsSettingsTelemetry::`scalar deleting destructor'(
        VirtualDesktopsSettingsTelemetry *this,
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
