/*
 * XREFs of ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z
 * Callers:
 *     ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z
 *     ?s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ
 */

CSimpleUserDefaultLocaleCaseInsensitiveStringArray *__fastcall CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'(
        CSimpleUserDefaultLocaleCaseInsensitiveStringArray *this)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < *((_QWORD *)this + 1); ++i )
  {
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)this + 8 * i));
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this);
  operator delete((__int64)this);
  return this;
}
