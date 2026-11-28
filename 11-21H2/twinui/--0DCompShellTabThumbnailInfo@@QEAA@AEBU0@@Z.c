/*
 * XREFs of ??0DCompShellTabThumbnailInfo@@QEAA@AEBU0@@Z @ 0x1801E7FC8
 * Callers:
 *     ?CreateShellTabThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIShellTab@Tabs@ComposableShell@Internal@Windows@@PEAUITabController@4567@PEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E8840 (-CreateShellTabThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIShellTab@Tabs@C.c)
 *     ??$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompShellTabThumbnail@@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801EA148 (--$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AEAUDCompShellTabThumbnailInfo@@AEAPEBUtagSIZE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

DCompShellTabThumbnailInfo *__fastcall DCompShellTabThumbnailInfo::DCompShellTabThumbnailInfo(
        DCompShellTabThumbnailInfo *this,
        const struct DCompShellTabThumbnailInfo *a2)
{
  __int64 *v4; // rcx

  *(_QWORD *)this = *(_QWORD *)a2;
  v4 = (__int64 *)((char *)this + 8);
  *v4 = *((_QWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v4);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 2);
  return this;
}
