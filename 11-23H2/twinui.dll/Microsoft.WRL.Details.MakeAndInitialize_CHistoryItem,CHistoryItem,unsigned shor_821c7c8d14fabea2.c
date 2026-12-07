/*
 * XREFs of ??$MakeAndInitialize@VCHistoryItem@@V1@AEAY0BAE@GAEAU_FILETIME@@@Details@WRL@Microsoft@@YAJPEAPEAVCHistoryItem@@AEAY0BAE@GAEAU_FILETIME@@@Z
 * Callers:
 *     ?CleanupHistoryItems@@YAJ_N@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CHistoryItem@@QEAAJPEBGU_FILETIME@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CHistoryItem,CHistoryItem,unsigned short (&)[260],_FILETIME &>(
        __int64 *a1,
        const unsigned __int16 *a2,
        struct _FILETIME *a3)
{
  void *v6; // rax
  __int64 v7; // rbx
  int v8; // edi
  struct _FILETIME v9; // r8
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  void *v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  v7 = (__int64)v6;
  if ( !v6 )
  {
    v8 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v12);
    return (unsigned int)v8;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>((__int64)v6);
  v12 = 0LL;
  *(_QWORD *)v7 = &CHistoryItem::`vftable';
  *(_QWORD *)(v7 + 24) = 0LL;
  *(_QWORD *)(v7 + 32) = 0LL;
  *(_QWORD *)(v7 + 40) = 0LL;
  v9 = *a3;
  v11 = v7;
  v8 = CHistoryItem::RuntimeClassInitialize((struct _FILETIME *)v7, a2, v9);
  if ( v8 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v11);
  *a1 = v7;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  return 0LL;
}
