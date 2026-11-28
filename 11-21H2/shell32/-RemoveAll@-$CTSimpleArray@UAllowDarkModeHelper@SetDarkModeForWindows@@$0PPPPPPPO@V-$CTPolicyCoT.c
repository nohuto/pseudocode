/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800E9194
 * Callers:
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x18001CEBC (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ??_GBannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x18003CE30 (--_GBannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z.c)
 *     ?Reset@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x18003CF00 (-Reset@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18005F554 (--1CDefView@@EEAA@XZ.c)
 *     ??1?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAA@XZ @ 0x1802201E0 (--1-$unique_ptr@VSetDarkModeForWindows@@U-$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd.c)
 *     ??1SetDarkModeForWindows@@QEAA@XZ @ 0x180220878 (--1SetDarkModeForWindows@@QEAA@XZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180239A94 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?reset@?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAAXPEAVSetDarkModeForWindows@@@Z @ 0x180245238 (-reset@-$unique_ptr@VSetDarkModeForWindows@@U-$default_delete@VSetDarkModeForWindows@@@wistd@@@w.c)
 *     ??1CRunDlg@@AEAA@XZ @ 0x1802C0D7C (--1CRunDlg@@AEAA@XZ.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x18036DAEC (--1COperationStatusService@@EEAA@XZ.c)
 *     ??1OperationTileHost@@UEAA@XZ @ 0x18036DFF0 (--1OperationTileHost@@UEAA@XZ.c)
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x18036E1AC (--_GCOperationStatusTileRateChart@@QEAAPEAXI@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x18041A55C (--1CAutoComplete@@MEAA@XZ.c)
 *     ??_EBannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x1805FD050 (--_EBannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z.c)
 *     ?Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x180603840 (-Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     ??1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ @ 0x1800E9204 (--1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ.c)
 */

void __fastcall CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v4 = 0LL;
      do
      {
        SetDarkModeForWindows::AllowDarkModeHelper::~AllowDarkModeHelper((SetDarkModeForWindows::AllowDarkModeHelper *)(v4 + *(_QWORD *)a1));
        ++v3;
        v4 += 16LL;
      }
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
