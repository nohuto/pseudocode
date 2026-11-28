/*
 * XREFs of ?RuntimeClassInitialize@CDeferredCollectionNotifier@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z @ 0x180323858
 * Callers:
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@AEAPEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@AEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x1803202EC (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@AEAPEAUIItemCollection@@PEAUIUnknown@@@Det.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@$$QEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x1803203E4 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Detail.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIItemCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemCollection@@@Z @ 0x1800D7F4C (--4-$ComPtr@UIItemCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionSink@@V1@AEAPEAUIItemCollection@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionSink@@AEAPEAUIItemCollection@@AEAPEAUIUnknown@@@Z @ 0x1803204DC (--$MakeAndInitialize@VCDeferredCollectionSink@@V1@AEAPEAUIItemCollection@@AEAPEAUIUnknown@@@Deta.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeferredCollectionNotifier::RuntimeClassInitialize(
        CDeferredCollectionNotifier *this,
        struct IItemCollection *a2,
        struct IUnknown *a3)
{
  int v5; // edi
  struct IUnknown *v7; // [rsp+20h] [rbp-38h] BYREF
  struct IItemCollection *v8; // [rsp+28h] [rbp-30h] BYREF
  CDeferredCollectionSink *v9; // [rsp+30h] [rbp-28h] BYREF

  v8 = a2;
  v7 = a3;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionSink,CDeferredCollectionSink,IItemCollection * &,IUnknown * &>(
         &v9,
         &v8,
         &v7);
  if ( v5 >= 0 )
  {
    Microsoft::WRL::ComPtr<IItemCollection>::operator=((__int64 *)this + 6, (__int64)a2);
    *((_QWORD *)this + 7) = v9;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v5;
}
