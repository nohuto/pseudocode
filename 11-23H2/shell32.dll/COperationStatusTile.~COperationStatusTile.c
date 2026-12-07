/*
 * XREFs of ??1COperationStatusTile@@EEAA@XZ
 * Callers:
 *     ??_GCOperationStatusTile@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1COperationStatusTileCache@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_GCOperationStatusTileRateChart@@QEAAPEAXI@Z
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusTile::~COperationStatusTile(COperationStatusTile *this)
{
  __int64 v2; // rcx
  void *v3; // rcx
  COperationStatusTileRateChart *v4; // rcx
  void *v5; // rcx
  void *v6; // rdi
  unsigned __int64 i; // rsi
  __int64 v8; // rcx

  *(_QWORD *)this = &COperationStatusTile::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &COperationStatusTile::`vftable'{for `CopyTileAnimationUtils::CTileAnimationEventsListener'};
  *((_QWORD *)this + 3) = &COperationStatusTile::`vftable'{for `IOperationStatusTilePriv'};
  *((_QWORD *)this + 4) = &COperationStatusTile::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &COperationStatusTile::`vftable'{for `IUpFrontConfirmation'};
  *((_QWORD *)this + 6) = &COperationStatusTile::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 7) = &COperationStatusTile::`vftable'{for `IUICallbacks'};
  v2 = *((_QWORD *)this + 19);
  if ( v2 )
  {
    DirectUI::Element::Destroy(v2, 0LL);
    *((_QWORD *)this + 19) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 69);
  if ( v3 )
  {
    operator delete(v3);
    *((_QWORD *)this + 69) = 0LL;
  }
  v4 = (COperationStatusTileRateChart *)*((_QWORD *)this + 22);
  if ( v4 )
  {
    COperationStatusTileRateChart::`scalar deleting destructor'(v4);
    *((_QWORD *)this + 22) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 23);
  if ( v5 )
  {
    operator delete(v5);
    *((_QWORD *)this + 23) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 66);
  if ( v6 )
  {
    CopyTileAnimationUtils::CTileAnimationManager::_Cleanup(*((CopyTileAnimationUtils::CTileAnimationManager **)this + 66));
    operator delete(v6);
    *((_QWORD *)this + 66) = 0LL;
  }
  COperationStatusTileCache::~COperationStatusTileCache((COperationStatusTile *)((char *)this + 424));
  *((_QWORD *)this + 49) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 392);
  CoTaskMemFree(*((LPVOID *)this + 48));
  for ( i = 0LL; i < *((_QWORD *)this + 14); ++i )
  {
    v8 = *(_QWORD *)(*((_QWORD *)this + 13) + 8 * i);
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 104);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 104);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 11);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
