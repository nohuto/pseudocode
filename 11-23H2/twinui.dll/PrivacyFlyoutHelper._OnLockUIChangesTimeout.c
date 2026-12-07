/*
 * XREFs of ?_OnLockUIChangesTimeout@PrivacyFlyoutHelper@@AEAAXXZ
 * Callers:
 *     _lambda_2472a1123398615d77aa3ce1504174b5_::_lambda_invoker_cdecl_
 * Callees:
 *     ?_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ
 *     ?_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall PrivacyFlyoutHelper::_OnLockUIChangesTimeout(PrivacyFlyoutHelper *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // r9
  char v6; // al
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 88);
  AcquireSRWLockExclusive((PSRWLOCK)this + 11);
  v7 = v2;
  *((_BYTE *)this + 98) = 0;
  if ( !*((_BYTE *)this + 99) || (v6 = *((_BYTE *)this + 97), *((_BYTE *)this + 96) == v6) )
  {
    SetThreadpoolTimer(*((PTP_TIMER *)this + 10), 0LL, 0, 0);
  }
  else
  {
    *((_BYTE *)this + 96) = v6;
    PrivacyFlyoutHelper::_ShowCameraStateWithLock(this, v3, v4, v5);
    if ( *((_BYTE *)this + 96) )
    {
      PrivacyFlyoutHelper::_StartTimer(this);
    }
  }
  *((_BYTE *)this + 99) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
}
