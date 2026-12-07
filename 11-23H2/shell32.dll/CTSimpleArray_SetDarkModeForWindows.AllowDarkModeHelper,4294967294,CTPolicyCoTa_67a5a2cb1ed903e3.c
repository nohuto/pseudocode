/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ
 * Callers:
 *     ??1?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAA@XZ
 *     ??1CAutoComplete@@MEAA@XZ
 *     ??1CDefView@@EEAA@XZ
 *     ??1CDUIViewFrame@@EEAA@XZ
 *     ??1COperationStatusService@@EEAA@XZ
 *     ??1CRunDlg@@AEAA@XZ
 *     ??1OperationTileHost@@UEAA@XZ
 *     ??1SetDarkModeForWindows@@QEAA@XZ
 *     ??_EBannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z
 *     ??_EBannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z
 *     ??_GBannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?reset@?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAAXPEAVSetDarkModeForWindows@@@Z
 *     ?Reset@BannerBase@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ
 *     ?Reset@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ
 * Callees:
 *     ??1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ
 */

void __fastcall CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 *v4; // rdi
  unsigned __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 v8; // [rsp+20h] [rbp-8h]

  v4 = (unsigned __int64 *)(a1 + 8);
  if ( *(_QWORD *)a1 )
  {
    v6 = 0LL;
    if ( *v4 )
    {
      v7 = 0LL;
      do
      {
        SetDarkModeForWindows::AllowDarkModeHelper::~AllowDarkModeHelper(
          (SetDarkModeForWindows::AllowDarkModeHelper *)(v7 + *(_QWORD *)a1),
          a2,
          a3,
          a4,
          v8);
        ++v6;
        v7 += 16LL;
      }
      while ( v6 < *v4 );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *v4 = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
