/*
 * XREFs of ?CDCompTaskGroupThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAU3@IPEAPEAUIDCompThumbnail@@@Z @ 0x1801EE234
 * Callers:
 *     ?CreateTaskGroupThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@UtagRECT@@PEAPEAUHWND__@@IPEAPEAU2@@Z @ 0x1801E8B50 (-CreateTaskGroupThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@UtagRE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCDCompTaskGroupThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU4@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVCDCompTaskGroupThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU6@AEAI@Z @ 0x1801EA27C (--$MakeAndInitialize@VCDCompTaskGroupThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@A.c)
 *     ??$copy_to@UIDCompThumbnail@@@?$com_ptr_t@VCDCompTaskGroupThumbnail@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDCompThumbnail@@@Z @ 0x1801EB688 (--$copy_to@UIDCompThumbnail@@@-$com_ptr_t@VCDCompTaskGroupThumbnail@@Uerr_returncode_policy@wil@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801F1820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDC_ea_1801F1820.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompTaskGroupThumbnail_CreateInstance(
        const struct tagSIZE *a1,
        const struct tagRECT *a2,
        HWND a3,
        struct IDCompThumbnailParent *a4,
        struct ISwitchThumbnailDeviceManager *a5,
        struct ISwitchThumbnailFactory *a6,
        HWND *a7,
        unsigned int a8,
        struct IDCompThumbnail **a9)
{
  struct IDCompThumbnail **v9; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  const struct tagSIZE *v15; // [rsp+70h] [rbp+20h] BYREF
  HWND v16; // [rsp+80h] [rbp+30h] BYREF
  struct IDCompThumbnailParent *v17; // [rsp+88h] [rbp+38h] BYREF

  v17 = a4;
  v16 = a3;
  v15 = a1;
  v9 = a9;
  *a9 = 0LL;
  a9 = 0LL;
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CDCompTaskGroupThumbnail,CDCompTaskGroupThumbnail,tagSIZE const * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &,HWND__ * * &,unsigned int &>(
          (CDCompTaskGroupThumbnail **)&a9,
          &v15,
          a2,
          &v16,
          &v17,
          &a5,
          &a6,
          &a7,
          &a8);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = wil::com_ptr_t<CDCompTaskGroupThumbnail,wil::err_returncode_policy>::copy_to<IDCompThumbnail>(
            (__int64 *)&a9,
            v9);
    v11 = v10;
    if ( v10 >= 0 )
      goto LABEL_6;
    v12 = 2876LL;
  }
  else
  {
    v12 = 2875LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v10);
LABEL_6:
  if ( a9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>::Release(a9);
  return v11;
}
