/*
 * XREFs of ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x180389838
 * Callers:
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180389630 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z @ 0x18038AAC0 (-StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BAD54 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0MiracastConnectionEventHwndForwarder@@QEAA@XZ @ 0x1803890B4 (--0MiracastConnectionEventHwndForwarder@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x180389C44 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ @ 0x18038A730 (-Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ.c)
 */

__int64 __fastcall MiracastConnectionEventHwndForwarder::CreateAndAttach(
        struct IMiracastConnection *a1,
        HWND a2,
        struct IMiracastConnectionEventHwndForwarder **a3)
{
  MiracastConnectionEventHwndForwarder *v6; // rax
  unsigned int v7; // edi
  MiracastConnectionEventHwndForwarder *v8; // rax
  volatile int *v9; // rdx
  MiracastConnectionEventHwndForwarder *v10; // rbx
  struct IMiracastConnection *v11; // rcx
  int v12; // eax
  MiracastConnectionEventHwndForwarder *v13; // rcx
  __int64 v15[2]; // [rsp+30h] [rbp-10h] BYREF
  MiracastConnectionEventHwndForwarder *v16; // [rsp+70h] [rbp+30h] BYREF
  MiracastConnectionEventHwndForwarder *v17; // [rsp+78h] [rbp+38h] BYREF

  v17 = 0LL;
  *a3 = 0LL;
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v17);
  v17 = 0LL;
  v6 = (MiracastConnectionEventHwndForwarder *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v6;
  if ( v6 )
  {
    v8 = MiracastConnectionEventHwndForwarder::MiracastConnectionEventHwndForwarder(v6);
    v16 = v8;
    v10 = v8;
    if ( v8 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        (MiracastConnectionEventHwndForwarder *)((char *)v8 + 52),
        v9);
    v17 = v10;
    Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v16);
    v11 = (struct IMiracastConnection *)*((_QWORD *)v10 + 7);
    if ( v11 != a1 )
    {
      v15[0] = (__int64)a1;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v15);
      v15[0] = *((_QWORD *)v10 + 7);
      *((_QWORD *)v10 + 7) = a1;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v15);
      v11 = (struct IMiracastConnection *)*((_QWORD *)v10 + 7);
    }
    *((_QWORD *)v10 + 13) = a2;
    v12 = (*(__int64 (__fastcall **)(struct IMiracastConnection *, MiracastConnectionEventHwndForwarder *, __int64, MiracastConnectionEventHwndForwarder **))(*(_QWORD *)v11 + 32LL))(
            v11,
            v10,
            (__int64)v10 + 112,
            &v16);
    v13 = (MiracastConnectionEventHwndForwarder *)((char *)v10 + 8);
    v7 = v12;
    if ( v12 >= 0 )
    {
      v17 = 0LL;
      *a3 = (struct IMiracastConnectionEventHwndForwarder *)((unsigned __int64)v13 & -(__int64)(v10 != 0LL));
    }
    else
    {
      MiracastConnectionEventHwndForwarder::Shutdown(v13);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v16);
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v17);
  return v7;
}
