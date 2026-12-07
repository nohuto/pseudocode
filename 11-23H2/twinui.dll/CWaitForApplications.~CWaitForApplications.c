/*
 * XREFs of ??1CWaitForApplications@@QEAA@XZ
 * Callers:
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$0
 * Callees:
 *     ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@@@QEAAXXZ
 */

void __fastcall CWaitForApplications::~CWaitForApplications(LPVOID *this)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 v3; // rbp
  __int64 v4; // rsi

  CTSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellView>>>::RemoveAll((__int64)(this + 4));
  v2 = (unsigned __int64 *)(this + 1);
  if ( *this )
  {
    v3 = 0LL;
    if ( *v2 )
    {
      v4 = 0LL;
      do
      {
        CWaitForApplications::WaitInfo::`scalar deleting destructor'((CWaitForApplications::WaitInfo *)((char *)*this + v4));
        ++v3;
        v4 += 24LL;
      }
      while ( v3 < *v2 );
    }
    CoTaskMemFree(*this);
    *this = 0LL;
  }
  *v2 = 0LL;
  this[3] = 0LL;
}
