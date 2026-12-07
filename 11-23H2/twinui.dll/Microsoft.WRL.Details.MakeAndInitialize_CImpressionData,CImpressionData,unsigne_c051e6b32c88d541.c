/*
 * XREFs of ??$MakeAndInitialize@VCImpressionData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCImpressionData@@AEAPEBG@Z
 * Callers:
 *     ?SetActiveImpression@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z
 * Callees:
 *     ??0CImpressionData@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CImpressionData@@QEAAJPEBG@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImpressionData,CImpressionData,unsigned short const * &>(
        RTL_SRWLOCK **a1,
        const unsigned __int16 **a2)
{
  CImpressionData *v4; // rax
  int v5; // ebx
  RTL_SRWLOCK *v6; // rax
  const unsigned __int16 *v7; // rdx
  RTL_SRWLOCK *v8; // rdi
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF
  CImpressionData *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (CImpressionData *)operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v11);
    return (unsigned int)v5;
  }
  v6 = (RTL_SRWLOCK *)CImpressionData::CImpressionData(v4);
  v7 = *a2;
  v11 = 0LL;
  v8 = v6;
  v10 = v6;
  v5 = CImpressionData::RuntimeClassInitialize(v6, v7);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
  *a1 = v8;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  return 0LL;
}
