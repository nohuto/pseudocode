/*
 * XREFs of ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@$$QEAPEBG@Z @ 0x180380984
 * Callers:
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PEAPEAVMiracastConnection@@@Z @ 0x180383600 (-TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0MiracastConnection@@QEAA@XZ @ 0x180380DE4 (--0MiracastConnection@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VMiracastConnection@@@WRL@Microsoft@@QEAAXPEAVMiracastConnection@@@Z @ 0x180381768 (-Attach@-$ComPtr@VMiracastConnection@@@WRL@Microsoft@@QEAAXPEAVMiracastConnection@@@Z.c)
 *     ?RuntimeClassInitialize@MiracastConnection@@QEAAJPEAUIUnknown@@PEBG@Z @ 0x180382A1C (-RuntimeClassInitialize@MiracastConnection@@QEAAJPEAUIUnknown@@PEBG@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const *>(
        MiracastConnection **a1,
        struct IUnknown **a2,
        const unsigned __int16 **a3)
{
  void *v6; // rax
  int v7; // edi
  MiracastConnection *v8; // rax
  const unsigned __int16 *v9; // r8
  MiracastConnection *v10; // rbx
  struct IUnknown *v11; // rdx
  MiracastConnection *v13; // [rsp+30h] [rbp+8h] BYREF
  void *v14; // [rsp+48h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v14);
    return (unsigned int)v7;
  }
  v8 = MiracastConnection::MiracastConnection((MiracastConnection *)v6);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<MiracastConnection>::Attach(&v13, v8);
  v9 = *a3;
  v10 = v13;
  v11 = *a2;
  v14 = 0LL;
  v7 = MiracastConnection::RuntimeClassInitialize(v13, v11, v9);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
  *a1 = v10;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return 0LL;
}
