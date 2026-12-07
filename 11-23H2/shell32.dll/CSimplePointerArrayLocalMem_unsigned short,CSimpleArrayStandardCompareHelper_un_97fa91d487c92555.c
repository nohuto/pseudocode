/*
 * XREFs of ??1?$CSimplePointerArrayLocalMem@GV?$CSimpleArrayStandardCompareHelper@PEAG@@@@QEAA@XZ
 * Callers:
 *     __GetConnectedSids_::_1_::dtor$0
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSimplePointerArrayLocalMem<unsigned short,CSimpleArrayStandardCompareHelper<unsigned short *>>::~CSimplePointerArrayLocalMem<unsigned short,CSimpleArrayStandardCompareHelper<unsigned short *>>(
        _QWORD *a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < a1[1]; ++i )
  {
    CTContainer_PolicyLocalMem::DestroyMem(*(void **)(*a1 + 8 * i));
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)a1);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)a1);
}
