/*
 * XREFs of ??1CRunDlg@@AEAA@XZ
 * Callers:
 *     ?Release@CRunDlg@@UEAAKXZ
 * Callees:
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRunDlg::~CRunDlg(HTHEME *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9

  *this = &CRunDlg::`vftable';
  CRunDlg::DestroyThemeData(this);
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
    (__int64)(this + 11),
    v2,
    v3,
    v4);
}
