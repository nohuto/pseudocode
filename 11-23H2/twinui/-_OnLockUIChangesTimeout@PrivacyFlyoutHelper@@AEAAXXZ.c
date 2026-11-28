/*
 * XREFs of ?_OnLockUIChangesTimeout@PrivacyFlyoutHelper@@AEAAXXZ @ 0x1803DB510
 * Callers:
 *     _lambda_2472a1123398615d77aa3ce1504174b5_::_lambda_invoker_cdecl_ @ 0x1803DA510 (_lambda_2472a1123398615d77aa3ce1504174b5_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x1803DB5A4 (-_ShowCameraStateWithLock@PrivacyFlyoutHelper@@AEAAJXZ.c)
 *     ?_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ @ 0x1803DB60C (-_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall PrivacyFlyoutHelper::_OnLockUIChangesTimeout(PrivacyFlyoutHelper *this)
{
  RTL_SRWLOCK *v2; // rbx
  char v3; // al
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 88);
  AcquireSRWLockExclusive((PSRWLOCK)this + 11);
  v4 = v2;
  *((_BYTE *)this + 98) = 0;
  if ( !*((_BYTE *)this + 99) || (v3 = *((_BYTE *)this + 97), *((_BYTE *)this + 96) == v3) )
  {
    SetThreadpoolTimer(*((PTP_TIMER *)this + 10), 0LL, 0, 0);
  }
  else
  {
    *((_BYTE *)this + 96) = v3;
    PrivacyFlyoutHelper::_ShowCameraStateWithLock(this);
    if ( *((_BYTE *)this + 96) )
      PrivacyFlyoutHelper::_StartTimer(this);
  }
  *((_BYTE *)this + 99) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
}
