/*
 * XREFs of ?Invoke@DevicesCharmProjectionManagerEventHandlerAdapter@@UEAAJXZ @ 0x180382300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C9F4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall DevicesCharmProjectionManagerEventHandlerAdapter::Invoke(
        DevicesCharmProjectionManagerEventHandlerAdapter *this)
{
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v3);
  if ( (int)AgileGitPtr::CopyLocal(
              (DevicesCharmProjectionManagerEventHandlerAdapter *)((char *)this + 48),
              &GUID_96466650_5aa4_4148_9851_4001554daae8,
              &v3) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 24LL))(v3);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v3);
  return 0LL;
}
