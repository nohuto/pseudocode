/*
 * XREFs of ?RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18020E724
 * Callers:
 *     ??$MakeAndInitialize@VCEmptyThumbnail@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCEmptyThumbnail@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180207850 (--$MakeAndInitialize@VCEmptyThumbnail@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?4UIDCompositionDesktopDevicePartner@@@?$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDCompositionDesktopDevicePartner@@@Z @ 0x18010292C (--$-4UIDCompositionDesktopDevicePartner@@@-$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18020D978 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 */

__int64 __fastcall CEmptyThumbnail::RuntimeClassInitialize(
        __m128i *this,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent *a3,
        struct ISwitchThumbnailDeviceManager *a4,
        struct ISwitchThumbnailFactory *a5)
{
  __int64 *v5; // rsi
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 (__fastcall *v12)(__int64, __m128i *); // rdi
  __int64 result; // rax
  LONG cx; // edx
  __int64 v15; // rax
  _DWORD v16[4]; // [rsp+30h] [rbp-68h] BYREF

  v5 = &this[29].m128i_i64[1];
  v10 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 80LL))(a4);
  Microsoft::WRL::ComPtr<IDCompositionDesktopDevice>::operator=<IDCompositionDesktopDevicePartner>(v5, v10);
  v11 = *v5;
  v12 = *(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v11 + 48LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(this[9].m128i_i64);
  result = v12(v11, this + 9);
  if ( (int)result >= 0 )
  {
    result = CDCompAbstractThumbnail::RuntimeClassInitialize(this, a2, a3, a4, a5);
    if ( (int)result >= 0 )
    {
      cx = a2->cx;
      v15 = this[1].m128i_i64[1];
      v16[0] = 0;
      v16[1] = 0;
      v16[2] = cx;
      v16[3] = a2->cy;
      return (*(__int64 (__fastcall **)(__int8 *, _DWORD *, _QWORD, _QWORD))(v15 + 24))(
               &this[1].m128i_i8[8],
               v16,
               0LL,
               0LL);
    }
  }
  return result;
}
