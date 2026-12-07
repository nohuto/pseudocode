/*
 * XREFs of ??1AllowDarkModeHelper@SetDarkModeForWindows@@QEAA@XZ
 * Callers:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ
 *     _SetDarkModeForWindows::AllowDarkModeForWindow_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall SetDarkModeForWindows::AllowDarkModeHelper::~AllowDarkModeHelper(
        SetDarkModeForWindows::AllowDarkModeHelper *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  if ( *(_QWORD *)this )
  {
    LOBYTE(a2) = *((_BYTE *)this + 8);
    AllowDarkModeForWindowWithTelemetryId(*(_QWORD *)this, a2, *((unsigned int *)this + 3), a4, a5);
  }
}
