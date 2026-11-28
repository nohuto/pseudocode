/*
 * XREFs of ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x1803561B0
 * Callers:
 *     _lambda_8fc330a19259f25c3156de94202097b2_::operator() @ 0x180350DC0 (_lambda_8fc330a19259f25c3156de94202097b2_--operator().c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180354FA0 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180032A2C (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180142834 (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x180350084 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YA.c)
 *     ?_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180355934 (-_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_RestoreViewPosition(
        CProjectionManager *this,
        struct IImmersiveApplication *a2,
        struct IProjectionContext *a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v7)(struct IProjectionContext *, __int64 *); // rbx
  int v8; // eax
  CProjectionManager *v9; // rcx
  HRESULT v10; // ebx
  __int64 v11; // rdx
  IUnknown **v12; // rax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  __int128 v22; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v3 = *(_QWORD *)a3;
  v21 = 0LL;
  v7 = *(__int64 (__fastcall **)(struct IProjectionContext *, __int64 *))(v3 + 112);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  v8 = v7(a3, &v21);
  v10 = v8;
  if ( v8 >= 0 )
  {
    if ( v21 )
    {
      v8 = CProjectionManager::_ExitFullScreen(v9, a2);
      v10 = v8;
      if ( v8 < 0 )
      {
        v11 = 1338LL;
        goto LABEL_6;
      }
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      v12 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)this + 32, &v19);
      v10 = IUnknown_QueryService(
              *v12,
              &IID_IImmersiveApplicationManager,
              &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
              &ppvOut);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
      if ( v10 < 0 )
      {
        v13 = (unsigned int)v10;
        v14 = 1341LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)v13);
LABEL_19:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_22;
      }
      v15 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v21 + 24LL))(v21, &v22);
      v10 = v15;
      if ( v15 < 0 )
      {
        v13 = (unsigned int)v15;
        v14 = 1344LL;
        goto LABEL_11;
      }
      v19 = 0LL;
      Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v19);
      v16 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
              &v19,
              &v22);
      v10 = v16;
      if ( v16 < 0 )
      {
        v17 = 1346LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v19);
        goto LABEL_19;
      }
      v16 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              a2,
              v19,
              0LL);
      v10 = v16;
      if ( v16 < 0 )
      {
        v17 = 1347LL;
        goto LABEL_18;
      }
      v16 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, __int64, __int64))(*(_QWORD *)ppvOut
                                                                                                + 24LL))(
              ppvOut,
              a2,
              v21,
              1LL);
      v10 = v16;
      if ( v16 < 0 )
      {
        v17 = 1352LL;
        goto LABEL_18;
      }
      (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**((_QWORD **)this + 35) + 24LL))(
        *((_QWORD *)this + 35),
        a2);
      Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v19);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    }
    v10 = 0;
    goto LABEL_22;
  }
  v11 = 1335LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)v8);
LABEL_22:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  return (unsigned int)v10;
}
