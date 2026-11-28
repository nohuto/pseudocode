/*
 * XREFs of ??1CMockLocalProvider@@QEAA@XZ @ 0x18063C0E0
 * Callers:
 *     ?Release@CMockLocalProvider@@UEAAKXZ @ 0x18063C850 (-Release@CMockLocalProvider@@UEAAKXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180062D5C (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ?_ResetResultArray@CMockLocalProvider@@AEAAXXZ @ 0x18063CA2C (-_ResetResultArray@CMockLocalProvider@@AEAAXXZ.c)
 */

void __fastcall CMockLocalProvider::~CMockLocalProvider(CMockLocalProvider *this)
{
  *(_QWORD *)this = &CMockLocalProvider::`vftable'{for `ILocalProvider'};
  *((_QWORD *)this + 1) = &CMockLocalProvider::`vftable'{for `ITypeAheadMockProvider'};
  CMockLocalProvider::_ResetResultArray(this);
  CoTaskMemFree(*((LPVOID *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 7));
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)this + 24);
}
