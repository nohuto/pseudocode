/*
 * XREFs of ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceActivatedEventArgs@@AEAPEBG1@Z @ 0x180195488
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_276b7650a0e43cea397f74eeb3e973b5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801968C0 (-Run@-$CTaskWrapper@V_lambda_276b7650a0e43cea397f74eeb3e973b5_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CDeviceActivatedEventArgs@@QEAA@XZ @ 0x180195814 (--0CDeviceActivatedEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x180196444 (-InternalRelease@-$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CDeviceActivatedEventArgs@@QEAAJPEBG0@Z @ 0x180401FA4 (-RuntimeClassInitialize@CDeviceActivatedEventArgs@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeviceActivatedEventArgs,CDeviceActivatedEventArgs,unsigned short const * &,unsigned short const * &>(
        CDeviceActivatedEventArgs **a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3)
{
  void *v6; // rax
  int v7; // edi
  CDeviceActivatedEventArgs *v8; // rax
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // rdx
  CDeviceActivatedEventArgs *v11; // rbx
  volatile int *v12; // rdx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  void *v16; // [rsp+40h] [rbp+8h] BYREF
  CDeviceActivatedEventArgs *v17; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v16);
    return (unsigned int)v7;
  }
  v8 = CDeviceActivatedEventArgs::CDeviceActivatedEventArgs((CDeviceActivatedEventArgs *)v6);
  v9 = *a3;
  v10 = *a2;
  v11 = v8;
  v16 = 0LL;
  v17 = v8;
  v7 = CDeviceActivatedEventArgs::RuntimeClassInitialize(v8, v10, v9);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease(&v17);
    goto LABEL_5;
  }
  if ( v11 )
  {
    v14 = *((_QWORD *)v11 + 30);
    while ( v14 >= 0 )
    {
      if ( (_DWORD)v14 != 0x7FFFFFFF )
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange64((volatile signed __int64 *)v11 + 30, v14 + 1, v14);
        if ( v15 != v14 )
          continue;
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v14 + 16), v12);
  }
LABEL_13:
  *a1 = v11;
  Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease(&v17);
  return 0LL;
}
