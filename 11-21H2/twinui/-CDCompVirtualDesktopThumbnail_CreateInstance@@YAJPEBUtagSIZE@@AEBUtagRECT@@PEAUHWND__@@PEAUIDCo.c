/*
 * XREFs of ?CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAUIDCompThumbnail@@@Z @ 0x1801EE2FC
 * Callers:
 *     ?CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@UtagRECT@@PEAPEAU2@@Z @ 0x1801E8D80 (-CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@U.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompVirtualDesktopThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801EA3BC (--$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND.c)
 *     ??$copy_to@UIDCompThumbnail@@@?$com_ptr_t@VCDCompVirtualDesktopThumbnail@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDCompThumbnail@@@Z @ 0x1801EB714 (--$copy_to@UIDCompThumbnail@@@-$com_ptr_t@VCDCompVirtualDesktopThumbnail@@Uerr_returncode_policy.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801F1820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDC_ea_1801F1820.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompVirtualDesktopThumbnail_CreateInstance(
        const struct tagSIZE *a1,
        const struct tagRECT *a2,
        HWND a3,
        struct IDCompThumbnailParent *a4,
        struct ISwitchThumbnailDeviceManager *a5,
        struct ISwitchThumbnailFactory *a6,
        struct IDCompThumbnail **a7)
{
  struct IDCompThumbnail **v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  const struct tagSIZE *v13; // [rsp+60h] [rbp+20h] BYREF
  HWND v14; // [rsp+70h] [rbp+30h] BYREF
  struct IDCompThumbnailParent *v15; // [rsp+78h] [rbp+38h] BYREF

  v15 = a4;
  v14 = a3;
  v13 = a1;
  v7 = a7;
  *a7 = 0LL;
  a7 = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CDCompVirtualDesktopThumbnail,CDCompVirtualDesktopThumbnail,tagSIZE const * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
         (CDCompVirtualDesktopThumbnail **)&a7,
         &v13,
         (__int64)a2,
         &v14,
         &v15,
         &a5,
         &a6);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = wil::com_ptr_t<CDCompVirtualDesktopThumbnail,wil::err_returncode_policy>::copy_to<IDCompThumbnail>(
           (__int64 *)&a7,
           v7);
    v9 = v8;
    if ( v8 >= 0 )
      goto LABEL_6;
    v10 = 2830LL;
  }
  else
  {
    v10 = 2829LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v8);
LABEL_6:
  if ( a7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>::Release(a7);
  return v9;
}
