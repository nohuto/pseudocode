/*
 * XREFs of ?RuntimeClassInitialize@DesktopThumbnailFromVisual@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCompositionVisual@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18020EE50
 * Callers:
 *     ??$MakeAndInitialize@VDesktopThumbnailFromVisual@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUIDCompositionVisual@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopThumbnailFromVisual@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUIDCompositionVisual@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180208000 (--$MakeAndInitialize@VDesktopThumbnailFromVisual@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?4UIDCompositionDesktopDevicePartner@@@?$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDCompositionDesktopDevicePartner@@@Z @ 0x180102FAC (--$-4UIDCompositionDesktopDevicePartner@@@-$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18020DEE8 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 */

__int64 __fastcall DesktopThumbnailFromVisual::RuntimeClassInitialize(
        __m128i *this,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent *a3,
        struct IDCompositionVisual *a4,
        struct ISwitchThumbnailDeviceManager *a5,
        struct ISwitchThumbnailFactory *a6)
{
  __int64 *v6; // rbx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __m128i *); // rbx
  int v13; // ebx
  __int64 v14; // rdx
  LONG cx; // edx
  __int64 v17; // rax
  struct IDCompositionVisual *v18; // [rsp+30h] [rbp-68h] BYREF
  LONG v19; // [rsp+38h] [rbp-60h]
  LONG cy; // [rsp+3Ch] [rbp-5Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = &this[29].m128i_i64[1];
  v18 = a4;
  v10 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a5 + 80LL))(a5);
  Microsoft::WRL::ComPtr<IDCompositionDesktopDevice>::operator=<IDCompositionDesktopDevicePartner>(v6, v10);
  v11 = *v6;
  v12 = *(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)*v6 + 48LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(this[9].m128i_i64);
  v13 = v12(v11, this + 9);
  if ( v13 < 0 )
  {
    v14 = 3150LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v13);
    return (unsigned int)v13;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual *, __int64))(*(_QWORD *)this[9].m128i_i64[0]
                                                                                  + 128LL))(
          this[9].m128i_i64[0],
          v18,
          1LL);
  if ( v13 < 0 )
  {
    v14 = 3151LL;
    goto LABEL_3;
  }
  v13 = CDCompAbstractThumbnail::RuntimeClassInitialize(this, a2, a3, a5, a6);
  if ( v13 < 0 )
  {
    v14 = 3152LL;
    goto LABEL_3;
  }
  cx = a2->cx;
  v17 = this[1].m128i_i64[1];
  v18 = 0LL;
  v19 = cx;
  cy = a2->cy;
  v13 = (*(__int64 (__fastcall **)(__int8 *, struct IDCompositionVisual **, _QWORD, _QWORD))(v17 + 24))(
          &this[1].m128i_i8[8],
          &v18,
          0LL,
          0LL);
  if ( v13 < 0 )
  {
    v14 = 3153LL;
    goto LABEL_3;
  }
  *(struct tagSIZE *)this[37].m128i_i8 = *a2;
  return 0LL;
}
