/*
 * XREFs of ??1?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$10
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>::~unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>(
        void **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v4; // rbx

  v4 = *a1;
  *a1 = 0LL;
  if ( v4 )
  {
    CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
      (__int64)v4,
      a2,
      a3,
      a4);
    operator delete(v4);
  }
}
