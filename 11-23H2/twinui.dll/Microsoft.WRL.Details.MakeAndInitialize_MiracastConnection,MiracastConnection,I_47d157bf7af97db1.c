/*
 * XREFs of ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@$$QEAPEBG@Z
 * Callers:
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PEAPEAVMiracastConnection@@@Z
 * Callees:
 *     ??0MiracastConnection@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VMiracastConnection@@@WRL@Microsoft@@QEAAXPEAVMiracastConnection@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@MiracastConnection@@QEAAJPEAUIUnknown@@PEBG@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const *>(
        MiracastConnection **a1,
        struct IUnknown **a2,
        char **a3)
{
  MiracastConnection *v6; // rax
  int v7; // edi
  MiracastConnection *v8; // rax
  char *v9; // r8
  MiracastConnection *v10; // rbx
  struct IUnknown *v11; // rdx
  MiracastConnection *v13; // [rsp+30h] [rbp+8h] BYREF
  MiracastConnection *v14; // [rsp+48h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (MiracastConnection *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v14);
    return (unsigned int)v7;
  }
  v8 = MiracastConnection::MiracastConnection(v6);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<MiracastConnection>::Attach((__int64 *)&v13, (__int64)v8);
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
