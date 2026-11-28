/*
 * XREFs of ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18009C574
 * Callers:
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18009ABC0 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18009C470 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800CE500 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800CE5F0 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x1800CE7D0 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 *     ?Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x1800DF900 (-Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18009C5B4 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::PostOperationValidate(
        DesktopIconLayoutDataModel *this,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int64 a4)
{
  int v4; // ebx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0;
  v4 = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 0, a3, a4, &v9);
  if ( v4 < 0 )
  {
    v6 = 287LL;
  }
  else
  {
    if ( v9 )
      return 0LL;
    v4 = -2147019873;
    v6 = 288LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return (unsigned int)v4;
}
