/*
 * XREFs of ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x180384D78
 * Callers:
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x180384B70 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z @ 0x180385FE0 (-StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0MiracastConnectionEventHwndForwarder@@QEAA@XZ @ 0x1803845F0 (--0MiracastConnectionEventHwndForwarder@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x180385184 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ @ 0x180385C50 (-Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ.c)
 */

__int64 __fastcall MiracastConnectionEventHwndForwarder::CreateAndAttach(
        struct IMiracastConnection *a1,
        HWND a2,
        struct IMiracastConnectionEventHwndForwarder **a3)
{
  MiracastConnectionEventHwndForwarder *v6; // rax
  int v7; // esi
  MiracastConnectionEventHwndForwarder *v8; // rax
  volatile int *v9; // rdx
  MiracastConnectionEventHwndForwarder *v10; // rbx
  MiracastConnectionEventHwndForwarder *v11; // rax
  MiracastConnectionEventHwndForwarder *v12; // r8
  __int64 v14[2]; // [rsp+30h] [rbp-10h] BYREF
  MiracastConnectionEventHwndForwarder *v15; // [rsp+80h] [rbp+40h] BYREF
  MiracastConnectionEventHwndForwarder *v16; // [rsp+88h] [rbp+48h] BYREF

  v16 = 0LL;
  *a3 = 0LL;
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v16);
  v16 = 0LL;
  v6 = (MiracastConnectionEventHwndForwarder *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v6;
  if ( v6 )
  {
    v8 = MiracastConnectionEventHwndForwarder::MiracastConnectionEventHwndForwarder(v6);
    v15 = v8;
    v10 = v8;
    if ( v8 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        (MiracastConnectionEventHwndForwarder *)((char *)v8 + 52),
        v9);
    v16 = v10;
    Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v15);
    v11 = v10;
    v12 = v10;
    if ( *((struct IMiracastConnection **)v10 + 7) != a1 )
    {
      v14[0] = (__int64)a1;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v14);
      v14[0] = *((_QWORD *)v10 + 7);
      *((_QWORD *)v10 + 7) = a1;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
      v11 = v10;
      v12 = v10;
    }
    *((_QWORD *)v11 + 13) = a2;
    v7 = (*(__int64 (__fastcall **)(_QWORD, MiracastConnectionEventHwndForwarder *, __int64, MiracastConnectionEventHwndForwarder **))(**((_QWORD **)v10 + 7) + 32LL))(
           *((_QWORD *)v10 + 7),
           v10,
           (__int64)v12 + 112,
           &v15);
    if ( v7 >= 0 )
    {
      v16 = 0LL;
      *a3 = (struct IMiracastConnectionEventHwndForwarder *)(((unsigned __int64)v10 + 8) & -(__int64)(v10 != 0LL));
    }
    else
    {
      MiracastConnectionEventHwndForwarder::Shutdown((MiracastConnectionEventHwndForwarder *)((char *)v10 + 8));
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v15);
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v16);
  return (unsigned int)v7;
}
