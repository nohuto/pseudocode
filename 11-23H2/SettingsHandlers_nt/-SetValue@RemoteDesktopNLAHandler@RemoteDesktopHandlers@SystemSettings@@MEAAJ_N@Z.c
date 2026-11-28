/*
 * XREFs of ?SetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJ_N@Z @ 0x180206DE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::SetValue(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *this,
        char a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 256) = a2;
  (*(void (__fastcall **)(SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *, SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *))(v2 + 192))(
    this,
    this);
  return 0LL;
}
