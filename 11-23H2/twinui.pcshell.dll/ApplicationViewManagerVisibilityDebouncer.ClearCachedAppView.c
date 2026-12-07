/*
 * XREFs of ?ClearCachedAppView@ApplicationViewManagerVisibilityDebouncer@@AEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     ?HandleApplicationViewChangeSync@ApplicationViewManagerVisibilityDebouncer@@UEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 *     ?ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ
 * Callees:
 *     ?GetCachedAppViewIndex@ApplicationViewManagerVisibilityDebouncer@@AEBA_KPEAUIApplicationView@@@Z
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall ApplicationViewManagerVisibilityDebouncer::ClearCachedAppView(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  RTL_SRWLOCK *v4; // rbx
  unsigned __int64 CachedAppViewIndex; // rax

  v4 = this + 23;
  AcquireSRWLockExclusive(this + 23);
  CachedAppViewIndex = ApplicationViewManagerVisibilityDebouncer::GetCachedAppViewIndex(
                         (ApplicationViewManagerVisibilityDebouncer *)this,
                         a2);
  if ( CachedAppViewIndex != -1LL )
  {
    CTSimpleArray<Microsoft::WRL::ComPtr<IApplicationView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IApplicationView>>>::RemoveAt(
      &this[24].Ptr,
      CachedAppViewIndex);
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
}
