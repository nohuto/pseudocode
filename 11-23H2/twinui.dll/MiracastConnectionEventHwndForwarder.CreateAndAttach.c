/*
 * XREFs of ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z
 * Callers:
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z
 *     ?StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z
 * Callees:
 *     ??0MiracastConnectionEventHwndForwarder@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall MiracastConnectionEventHwndForwarder::CreateAndAttach(
        struct IMiracastConnection *a1,
        HWND a2,
        struct IMiracastConnectionEventHwndForwarder **a3)
{
  volatile int *v6; // rax
  int v7; // esi
  volatile int *v8; // rax
  volatile int *v9; // rdx
  volatile int *v10; // rbx
  volatile int *v11; // rax
  volatile int *v12; // r8
  __int64 v14[2]; // [rsp+30h] [rbp-10h] BYREF
  volatile int *v15; // [rsp+80h] [rbp+40h] BYREF
  volatile int *v16; // [rsp+88h] [rbp+48h] BYREF

  v16 = 0LL;
  *a3 = 0LL;
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v16);
  v16 = 0LL;
  v6 = (volatile int *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v6;
  if ( v6 )
  {
    v8 = (volatile int *)MiracastConnectionEventHwndForwarder::MiracastConnectionEventHwndForwarder((MiracastConnectionEventHwndForwarder *)v6);
    v15 = v8;
    v10 = v8;
    if ( v8 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v8 + 13), v9);
    }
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
    v7 = (*(__int64 (__fastcall **)(_QWORD, volatile int *, volatile int *, volatile int **))(**((_QWORD **)v10 + 7)
                                                                                            + 32LL))(
           *((_QWORD *)v10 + 7),
           v10,
           v12 + 28,
           &v15);
    if ( v7 >= 0 )
    {
      v16 = 0LL;
      *a3 = (struct IMiracastConnectionEventHwndForwarder *)((unsigned __int64)(v10 + 2) & -(__int64)(v10 != 0LL));
    }
    else
    {
      MiracastConnectionEventHwndForwarder::Shutdown((MiracastConnectionEventHwndForwarder *)(v10 + 2));
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v15);
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v16);
  return (unsigned int)v7;
}
