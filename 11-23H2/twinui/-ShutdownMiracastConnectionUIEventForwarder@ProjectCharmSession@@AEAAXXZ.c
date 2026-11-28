/*
 * XREFs of ?ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ @ 0x180385888
 * Callers:
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180384600 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180384940 (-DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z @ 0x180385A70 (-StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(ProjectCharmSession *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)((char *)this + 192);
  v2 = *((_QWORD *)this + 24);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v1);
  }
}
