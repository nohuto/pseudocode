/*
 * XREFs of ??1CWaitForApplications@@QEAA@XZ @ 0x18031EF3C
 * Callers:
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$0 @ 0x180326A08 (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$0.c)
 * Callees:
 *     ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z @ 0x18031F1E0 (--_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180322E30 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 */

void __fastcall CWaitForApplications::~CWaitForApplications(LPVOID *this)
{
  unsigned int v2; // edx
  unsigned __int64 *v3; // rdi
  unsigned __int64 v4; // rbp
  __int64 v5; // rsi

  CTSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellView>>>::RemoveAll(this + 4);
  v3 = (unsigned __int64 *)(this + 1);
  if ( *this )
  {
    v4 = 0LL;
    if ( *v3 )
    {
      v5 = 0LL;
      do
      {
        CWaitForApplications::WaitInfo::`scalar deleting destructor'(
          (CWaitForApplications::WaitInfo *)((char *)*this + v5),
          v2);
        ++v4;
        v5 += 24LL;
      }
      while ( v4 < *v3 );
    }
    CoTaskMemFree(*this);
    *this = 0LL;
  }
  *v3 = 0LL;
  this[3] = 0LL;
}
