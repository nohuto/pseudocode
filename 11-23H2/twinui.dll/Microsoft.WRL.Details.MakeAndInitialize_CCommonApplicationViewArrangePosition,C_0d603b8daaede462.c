/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@V1@W4ARRANGEMENT_BASED_VIEW_STATE@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewArrangePosition@@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z
 * Callers:
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z
 * Callees:
 *     ??0CCommonApplicationViewArrangePosition@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewArrangePosition@@@Z
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,CCommonApplicationViewArrangePosition,enum ARRANGEMENT_BASED_VIEW_STATE>(
        _QWORD *a1,
        _DWORD *a2)
{
  CCommonApplicationViewArrangePosition *v4; // rax
  unsigned int v5; // ebx
  volatile int *v6; // rax
  volatile int *v7; // rdx
  Microsoft::WRL::Details *v9; // rcx
  __int64 v10; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  volatile int *v12; // [rsp+30h] [rbp+8h] BYREF
  CCommonApplicationViewArrangePosition *v13; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (CCommonApplicationViewArrangePosition *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v4;
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v13);
    return v5;
  }
  v6 = (volatile int *)CCommonApplicationViewArrangePosition::CCommonApplicationViewArrangePosition(v4);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::Attach((__int64 *)&v12, v6);
  v13 = 0LL;
  if ( *a2 == 4 )
  {
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      116LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ApplicationViewPositionHelpers.h",
      (const char *)0x80070057LL);
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&v12);
    goto LABEL_5;
  }
  v9 = (Microsoft::WRL::Details *)(v12 + 21);
  *((_DWORD *)v12 + 8) = *a2;
  Microsoft::WRL::Details::SafeUnknownIncrementReference(v9, v7);
  *a1 = v10;
  Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&v12);
  return 0LL;
}
