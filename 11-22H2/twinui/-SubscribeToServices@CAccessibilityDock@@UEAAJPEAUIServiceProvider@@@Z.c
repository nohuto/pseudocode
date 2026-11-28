/*
 * XREFs of ?SubscribeToServices@CAccessibilityDock@@UEAAJPEAUIServiceProvider@@@Z @ 0x18008B670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessibilityDock::SubscribeToServices(CAccessibilityDock *this, struct IServiceProvider *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v7 + 24LL))(
           v7,
           ((unsigned __int64)this + 72) & -(__int64)(this != (CAccessibilityDock *)24),
           (char *)this + 108);
    if ( v4 >= 0 )
    {
      v6 = 0LL;
      v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
             a2,
             &SID_ImmersiveShellHookService,
             &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
             &v6);
      if ( v4 >= 0 )
      {
        v8 = 2LL;
        v4 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, unsigned __int64, char *))(*(_QWORD *)v6 + 24LL))(
               v6,
               &v8,
               1LL,
               ((unsigned __int64)this + 88) & -(__int64)(this != (CAccessibilityDock *)24),
               (char *)this + 112);
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v6);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  return (unsigned int)v4;
}
