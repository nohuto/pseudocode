/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x180032CC0
 * Callers:
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x180003000 (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAHPEAUHTIP.c)
 *     ?TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x180031094 (-TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID.c)
 *     ?TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x180031BEC (-TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAE.c)
 *     ?TestCreate@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x180031D28 (-TestCreate@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestP.c)
 *     ?lock_exclusive_if_not_shutting_down@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x180033104 (-lock_exclusive_if_not_shutting_down@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?TestQueryDataHelper@ProcessTestManager@details@tip@@AEAAHAEAUProcessTestData@23@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x180033318 (-TestQueryDataHelper@ProcessTestManager@details@tip@@AEAAHAEAUProcessTestData@23@W4TestQueryOpti.c)
 * Callees:
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     ReleaseSRWLockExclusive_0 @ 0x18007BC84 (ReleaseSRWLockExclusive_0.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        RTL_SRWLOCK **a1,
        RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v2; // rsi
  ULONG LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    ReleaseSRWLockExclusive_0(v2);
    RtlSetLastWin32Error(LastError);
  }
  *a1 = a2;
}
