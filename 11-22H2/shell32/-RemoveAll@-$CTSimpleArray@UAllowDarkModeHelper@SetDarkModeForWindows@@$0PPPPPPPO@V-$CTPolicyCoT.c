/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800DF084
 * Callers:
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x18005083C (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ??_GBannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x18006B670 (--_GBannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z.c)
 *     ?Reset@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x18006C610 (-Reset@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800B76BC (--1CDefView@@EEAA@XZ.c)
 *     ??1CRunDlg@@AEAA@XZ @ 0x18031A088 (--1CRunDlg@@AEAA@XZ.c)
 *     ??1SetDarkModeForWindows@@QEAA@XZ @ 0x18031A110 (--1SetDarkModeForWindows@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAA@XZ @ 0x180368090 (--1-$unique_ptr@VSetDarkModeForWindows@@U-$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037BCC8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?reset@?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAAXPEAVSetDarkModeForWindows@@@Z @ 0x180385F18 (-reset@-$unique_ptr@VSetDarkModeForWindows@@U-$default_delete@VSetDarkModeForWindows@@@wistd@@@w.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1803F4ADC (--1COperationStatusService@@EEAA@XZ.c)
 *     ??1OperationTileHost@@UEAA@XZ @ 0x1803F4F70 (--1OperationTileHost@@UEAA@XZ.c)
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x1803F513C (--_GCOperationStatusTileRateChart@@QEAAPEAXI@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x18049FF7C (--1CAutoComplete@@MEAA@XZ.c)
 *     ??_EBannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x1806AFA60 (--_EBannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EBannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x1806B0E10 (--_EBannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z.c)
 *     ?Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x1806B6A70 (-Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     ??1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ @ 0x1800DF100 (--1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ.c)
 */

void __fastcall CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 v3; // rbp
  __int64 v4; // rsi

  v1 = (unsigned __int64 *)(a1 + 8);
  if ( *(_QWORD *)a1 )
  {
    v3 = 0LL;
    if ( *v1 )
    {
      v4 = 0LL;
      do
      {
        SetDarkModeForWindows::AllowDarkModeHelper::~AllowDarkModeHelper((SetDarkModeForWindows::AllowDarkModeHelper *)(v4 + *(_QWORD *)a1));
        ++v3;
        v4 += 16LL;
      }
      while ( v3 < *v1 );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *v1 = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
