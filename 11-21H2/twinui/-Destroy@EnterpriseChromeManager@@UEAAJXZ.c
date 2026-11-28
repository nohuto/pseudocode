/*
 * XREFs of ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x180205DB0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___::_ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___ @ 0x180205B5C (wil--details--ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___--_ScopeExitFn__lambda_70f1.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x18020640C (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 * Callees:
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180006394 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18001CCFC (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x180205E90 (-DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::Destroy(EnterpriseChromeManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  int v3; // esi
  __int64 v4; // rcx
  __int64 v5; // rcx

  v2 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 40) & -(__int64)(this != 0LL));
  v3 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v2);
  SmartCookie::Unregister((EnterpriseChromeManager *)((char *)this + 88));
  SmartCookie::Unregister((EnterpriseChromeManager *)((char *)this + 216));
  EnterpriseChromeManager::DestroyEventHooks(this);
  v4 = *((_QWORD *)this + 47);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 136LL))(v4);
  v5 = *((_QWORD *)this + 48);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 144LL))(v5);
  g_enterpriseChromeManager = 0LL;
  if ( v3 >= 0 )
    LeaveCriticalSection(v2);
  return 0LL;
}
