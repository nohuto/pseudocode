/*
 * XREFs of _lambda_2974b12f3e1f75c484c19f610d89a6a7_::operator()
 * Callers:
 *     PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_2974b12f3e1f75c484c19f610d89a6a7___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a0fc82c4c4003f7a7bd04af1168d99e___::Run
 * Callees:
 *     ?_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ
 */

char __fastcall lambda_2974b12f3e1f75c484c19f610d89a6a7_::operator()(_BYTE *a1, __int64 a2, __int64 a3, int *a4)
{
  char result; // al
  PrivacyFlyoutHelper *v5; // rdx

  result = a1[8];
  v5 = *(PrivacyFlyoutHelper **)a1;
  *(_BYTE *)(*(_QWORD *)a1 + 108LL) = result;
  if ( result || *((_BYTE *)v5 + 96) )
  {
    return PrivacyFlyoutHelper::_ShowCameraStateWithLock(v5, (__int64)v5, a3, a4);
  }
  return result;
}
