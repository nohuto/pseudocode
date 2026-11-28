/*
 * XREFs of ??1CWaitForApplications@@QEAA@XZ @ 0x180328024
 * Callers:
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$0 @ 0x18032F7FA (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$0.c)
 * Callees:
 *     ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z @ 0x180328254 (--_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18032BC30 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 */

void __fastcall CWaitForApplications::~CWaitForApplications(CWaitForApplications *this)
{
  unsigned int v2; // edx
  void *v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi

  CTSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellView>>>::RemoveAll((char *)this + 32);
  v3 = *(void **)this;
  if ( *(_QWORD *)this )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 1) )
    {
      v5 = 0LL;
      do
      {
        CWaitForApplications::WaitInfo::`scalar deleting destructor'(
          (CWaitForApplications::WaitInfo *)(v5 + *(_QWORD *)this),
          v2);
        ++v4;
        v5 += 24LL;
      }
      while ( v4 < *((_QWORD *)this + 1) );
      v3 = *(void **)this;
    }
    CoTaskMemFree(v3);
    *(_QWORD *)this = 0LL;
  }
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
}
