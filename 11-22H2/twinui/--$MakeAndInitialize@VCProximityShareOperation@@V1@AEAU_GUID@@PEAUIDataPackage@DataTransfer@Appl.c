/*
 * XREFs of ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180438DF8
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x180439DB4 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CProximityShareOperation@@QEAA@XZ @ 0x180438ED0 (--0CProximityShareOperation@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x18043948C (-InternalRelease@-$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18043C518 (-RuntimeClassInitialize@CProximityShareOperation@@QEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProximityShareOperation,CProximityShareOperation,_GUID &,Windows::ApplicationModel::DataTransfer::IDataPackage *>(
        CProximityShareOperation **a1,
        const struct _GUID *a2,
        struct IUnknown **a3)
{
  void *v6; // rax
  int v7; // edi
  CProximityShareOperation *v8; // rax
  struct IUnknown *v9; // r8
  CProximityShareOperation *v10; // rbx
  volatile int *v11; // rdx
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  void *v15; // [rsp+40h] [rbp+8h] BYREF
  CProximityShareOperation *v16; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v15);
    return (unsigned int)v7;
  }
  v8 = CProximityShareOperation::CProximityShareOperation((CProximityShareOperation *)v6);
  v9 = *a3;
  v15 = 0LL;
  v10 = v8;
  v16 = v8;
  v7 = CProximityShareOperation::RuntimeClassInitialize(v8, a2, v9);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease(&v16);
    goto LABEL_5;
  }
  if ( v10 )
  {
    v13 = *((_QWORD *)v10 + 5);
    while ( v13 >= 0 )
    {
      if ( (_DWORD)v13 != 0x7FFFFFFF )
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange64((volatile signed __int64 *)v10 + 5, v13 + 1, v13);
        if ( v14 != v13 )
          continue;
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v13 + 16), v11);
  }
LABEL_13:
  *a1 = v10;
  Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease(&v16);
  return 0LL;
}
