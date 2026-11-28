/*
 * XREFs of ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x1802A1F90
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802A28E0 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x1802A38D0 (-s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z.c)
 *     ?s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802A3B80 (-s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18000376C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 */

CSimpleUserDefaultLocaleCaseInsensitiveStringArray *__fastcall CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'(
        CSimpleUserDefaultLocaleCaseInsensitiveStringArray *this)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < *((_QWORD *)this + 1); ++i )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)this + 8 * i));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this);
  operator delete(this);
  return this;
}
