/*
 * XREFs of ??1COperationStatusTile@@EEAA@XZ @ 0x1803F44FC
 * Callers:
 *     ??_GCOperationStatusTile@@EEAAPEAXI@Z @ 0x1803F48E0 (--_GCOperationStatusTile@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800BAB5C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1801B905C (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ??1COperationStatusTileCache@@QEAA@XZ @ 0x1803F46B0 (--1COperationStatusTileCache@@QEAA@XZ.c)
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z @ 0x1803F491C (--_GCOperationStatusTileRateChart@@QEAAPEAXI@Z.c)
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x180571E80 (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusTile::~COperationStatusTile(COperationStatusTile *this, unsigned int a2)
{
  DirectUI::Element *v3; // rcx
  void *v4; // rcx
  COperationStatusTileRateChart *v5; // rcx
  void *v6; // rcx
  void *v7; // rdi
  unsigned __int64 i; // rsi
  __int64 v9; // rcx

  *(_QWORD *)this = &COperationStatusTile::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COperationStatusTile::`vftable'{for `CopyTileAnimationUtils::CTileAnimationEventsListener'};
  *((_QWORD *)this + 3) = &COperationStatusTile::`vftable'{for `IOperationStatusTilePriv'};
  *((_QWORD *)this + 4) = &COperationStatusTile::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &COperationStatusTile::`vftable'{for `IUpFrontConfirmation'};
  *((_QWORD *)this + 6) = &COperationStatusTile::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 7) = &COperationStatusTile::`vftable'{for `IUICallbacks'};
  v3 = (DirectUI::Element *)*((_QWORD *)this + 19);
  if ( v3 )
  {
    DirectUI::Element::Destroy(v3, 0);
    *((_QWORD *)this + 19) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 69);
  if ( v4 )
  {
    operator delete(v4);
    *((_QWORD *)this + 69) = 0LL;
  }
  v5 = (COperationStatusTileRateChart *)*((_QWORD *)this + 22);
  if ( v5 )
  {
    COperationStatusTileRateChart::`scalar deleting destructor'(v5, a2);
    *((_QWORD *)this + 22) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 23);
  if ( v6 )
  {
    operator delete(v6);
    *((_QWORD *)this + 23) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 66);
  if ( v7 )
  {
    CopyTileAnimationUtils::CTileAnimationManager::_Cleanup(*((CopyTileAnimationUtils::CTileAnimationManager **)this + 66));
    operator delete(v7);
    *((_QWORD *)this + 66) = 0LL;
  }
  COperationStatusTileCache::~COperationStatusTileCache((COperationStatusTile *)((char *)this + 424));
  *((_QWORD *)this + 49) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 392);
  CoTaskMemFree(*((LPVOID *)this + 48));
  for ( i = 0LL; i < *((_QWORD *)this + 14); ++i )
  {
    v9 = *(_QWORD *)(*((_QWORD *)this + 13) + 8 * i);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 104);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 104);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 11);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
