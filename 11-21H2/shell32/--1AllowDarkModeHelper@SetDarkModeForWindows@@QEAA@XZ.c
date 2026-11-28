/*
 * XREFs of ??1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ @ 0x1800E9204
 * Callers:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x180035980 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800E9194 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     _SetDarkModeForWindows::AllowDarkModeForWindow_::_1_::dtor$0 @ 0x180151635 (_SetDarkModeForWindows--AllowDarkModeForWindow_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall SetDarkModeForWindows::AllowDarkModeHelper::~AllowDarkModeHelper(
        SetDarkModeForWindows::AllowDarkModeHelper *this,
        __int64 a2)
{
  if ( *(_QWORD *)this )
  {
    LOBYTE(a2) = *((_BYTE *)this + 8);
    AllowDarkModeForWindowWithTelemetryId(*(_QWORD *)this, a2, *((unsigned int *)this + 3));
  }
}
