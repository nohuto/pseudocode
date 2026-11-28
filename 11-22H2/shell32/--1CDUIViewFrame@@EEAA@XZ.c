/*
 * XREFs of ??1CDUIViewFrame@@EEAA@XZ @ 0x18005083C
 * Callers:
 *     ??_ECDUIViewFrame@@EEAAPEAXI@Z @ 0x180050800 (--_ECDUIViewFrame@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x180013DBC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800DF084 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDUIViewFrame::~CDUIViewFrame(CDUIViewFrame *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CDUIViewFrame::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CDUIViewFrame::`vftable'{for `IViewFrame'};
  *((_QWORD *)this + 3) = &CDUIViewFrame::`vftable'{for `IViewFrame2'};
  *((_QWORD *)this + 4) = &CDUIViewFrame::`vftable'{for `IFrameManager'};
  *((_QWORD *)this + 5) = &CDUIViewFrame::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 6) = &CDUIViewFrame::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 7) = &CDUIViewFrame::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 8) = &CDUIViewFrame::`vftable'{for `IPropertyBag'};
  *((_QWORD *)this + 9) = &CDUIViewFrame::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 10) = &CDUIViewFrame::`vftable'{for `IOleWindow'};
  SafeRelease<IPropertyBag>((__int64 *)this + 35);
  v2 = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((char *)this + 344);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
