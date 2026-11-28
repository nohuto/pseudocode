/*
 * XREFs of ??1BackTracker@@UEAA@XZ @ 0x180048F3C
 * Callers:
 *     ??_EBackTracker@@UEAAPEAXI@Z @ 0x1800490E0 (--_EBackTracker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1800364AC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x180048F10 (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ??1ThreadSafeData@BackTracker@@QEAA@XZ @ 0x18004907C (--1ThreadSafeData@BackTracker@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180059BCC (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAXXZ @ 0x180091A58 (-RemoveAll@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimpl.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BackTracker::~BackTracker(BackTracker *this)
{
  BackTracker::ThreadSafeData *v2; // rbx

  v2 = (BackTracker *)((char *)this + 544);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 616));
  BackTracker::ThreadSafeData::~ThreadSafeData(v2);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((char *)this + 504);
  BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTracker *)((char *)this + 184));
  CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll((char *)this + 144);
  *((_DWORD *)this + 35) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((BackTracker *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 16);
}
