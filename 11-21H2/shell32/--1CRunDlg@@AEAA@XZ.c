/*
 * XREFs of ??1CRunDlg@@AEAA@XZ @ 0x1802C0D7C
 * Callers:
 *     ?Release@CRunDlg@@UEAAKXZ @ 0x1802C3540 (-Release@CRunDlg@@UEAAKXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800E9194 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x1802C142C (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRunDlg::~CRunDlg(CRunDlg *this)
{
  *(_QWORD *)this = &CRunDlg::`vftable';
  CRunDlg::DestroyThemeData(this);
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((__int64)this + 88);
}
