/*
 * XREFs of ??1BackTracker@@UEAA@XZ
 * Callers:
 *     ??_EBackTracker@@UEAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ
 *     ??1ThreadSafeData@BackTracker@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall BackTracker::~BackTracker(BackTracker *this)
{
  BackTracker::ThreadSafeData *v2; // rbx

  v2 = (BackTracker *)((char *)this + 544);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 616));
  BackTracker::ThreadSafeData::~ThreadSafeData(v2);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile signed __int32 **)this + 63);
  BackTelemetry::HandlingInvocation::~HandlingInvocation((volatile signed __int32 **)this + 23);
  CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll((__int64)this + 144);
  *((_DWORD *)this + 35) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((BackTracker *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
