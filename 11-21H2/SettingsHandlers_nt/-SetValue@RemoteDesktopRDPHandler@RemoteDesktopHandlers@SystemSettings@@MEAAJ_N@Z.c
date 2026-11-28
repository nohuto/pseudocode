/*
 * XREFs of ?SetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJ_N@Z @ 0x1801D4EF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::SetValue(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *this,
        char a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 224) = a2;
  (*(void (__fastcall **)(SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *, SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *))(v2 + 192))(
    this,
    this);
  return 0LL;
}
