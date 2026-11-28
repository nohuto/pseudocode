/*
 * XREFs of ??1CTypeAheadFramework@@EEAA@XZ @ 0x1806348DC
 * Callers:
 *     ??_ECTypeAheadFramework@@EEAAPEAXI@Z @ 0x180634A50 (--_ECTypeAheadFramework@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800BAB5C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1801B8E90 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ??1CTypeAheadLocalSettings@@QEAA@XZ @ 0x1806343E4 (--1CTypeAheadLocalSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CTypeAheadFramework::~CTypeAheadFramework(CTypeAheadFramework *this)
{
  HWND v2; // rcx
  unsigned __int64 i; // rdi
  __int64 v4; // rcx

  *(_QWORD *)this = &CTypeAheadFramework::`vftable'{for `ISearchTypeAhead'};
  *((_QWORD *)this + 1) = &CTypeAheadFramework::`vftable'{for `ITypeAheadProviderEventSink'};
  *((_QWORD *)this + 2) = &CTypeAheadFramework::`vftable'{for `ITypeAheadFrameworkTest'};
  *((_QWORD *)this + 3) = &CTypeAheadFramework::`vftable'{for `CObjectWithSite'};
  v2 = (HWND)*((_QWORD *)this + 37);
  if ( v2 )
    DestroyWindow(v2);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)this + 432);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)this + 384);
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)this + 336);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)this + 39);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)this + 38);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 272);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 248);
  CTypeAheadLocalSettings::~CTypeAheadLocalSettings((CTypeAheadFramework *)((char *)this + 200));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 168);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 120);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 14);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 13);
  for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
  {
    v4 = *(_QWORD *)(*((_QWORD *)this + 8) + 8 * i);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 64);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 64);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 6);
  *((_QWORD *)this + 3) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 4);
}
