/*
 * XREFs of ??1CMockHistoryProvider@@QEAA@XZ @ 0x18063B630
 * Callers:
 *     ?Release@CMockHistoryProvider@@UEAAKXZ @ 0x18063BDB0 (-Release@CMockHistoryProvider@@UEAAKXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180063DDC (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x18063BFDC (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMockHistoryProvider::~CMockHistoryProvider(CMockHistoryProvider *this)
{
  *(_QWORD *)this = &CMockHistoryProvider::`vftable'{for `ITypeAheadSearchHistoryProvider'};
  *((_QWORD *)this + 1) = &CMockHistoryProvider::`vftable'{for `ITypeAheadMockProvider'};
  CMockLocalProvider::_ResetResultArray(this);
  CoTaskMemFree(*((LPVOID *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 7));
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)this + 24);
}
