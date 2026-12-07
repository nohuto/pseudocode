/*
 * XREFs of ?HandleDebounceTimeout@NavigationLevelHelper@LegacyUwpWindowWrapper@@AEAAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     _lambda_e4ee1dff541502e2bea9ce73f0f3044a_::_lambda_invoker_cdecl_
 * Callees:
 *     ?GetDebounceDurationInMilliseconds@NavigationLevelHelper@LegacyUwpWindowWrapper@@AEBAKXZ
 *     ?GetNavigationLevel@NavigationLevelHelper@LegacyWindowWrapper@@QEBA?AW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@XZ
 *     ?NavigateInternal@UwpWindowWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall LegacyUwpWindowWrapper::NavigationLevelHelper::HandleDebounceTimeout(
        LegacyUwpWindowWrapper::NavigationLevelHelper *this,
        struct _TP_TIMER *a2)
{
  __int64 v4; // rdx
  _FILETIME *v5; // rdx
  _TP_TIMER *v6; // rcx
  unsigned int NavigationLevel; // eax
  __int64 v8; // [rsp+20h] [rbp-58h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-50h] BYREF
  _OWORD v10[3]; // [rsp+30h] [rbp-48h]

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this - 45) + 208LL))(*((_QWORD *)this - 45), &SRWLock);
  if ( !IsThreadpoolTimerSet(*((PTP_TIMER *)this + 1)) )
  {
    goto LABEL_10;
  }
  v10[0] = _mm_load_si128((const __m128i *)&_xmm);
  v10[1] = _mm_load_si128((const __m128i *)&_xmm);
  v10[2] = _mm_load_si128((const __m128i *)&_xmm);
  v4 = *((unsigned int *)v10 + 2 * *(unsigned int *)this + 1);
  if ( *((_DWORD *)this + 1) == 1 )
  {
    goto LABEL_6;
  }
  if ( *((_DWORD *)this + 1) != 2 )
  {
    goto LABEL_8;
  }
  if ( (int)v4 >= 1 )
  {
LABEL_6:
    *((_DWORD *)this + 1) = v4;
    v6 = (_TP_TIMER *)*((_QWORD *)this + 1);
    v5 = 0LL;
  }
  else
  {
    *((_DWORD *)this + 1) = 1;
    v8 = -10000LL * (unsigned int)LegacyUwpWindowWrapper::NavigationLevelHelper::GetDebounceDurationInMilliseconds(this);
    v5 = (_FILETIME *)&v8;
    v6 = a2;
  }
  SetThreadpoolTimer(v6, v5, 0, 0);
LABEL_8:
  if ( *((_DWORD *)this - 72) )
  {
    NavigationLevel = LegacyWindowWrapper::NavigationLevelHelper::GetNavigationLevel((unsigned int *)this, v4);
    UwpWindowWrapperBase::NavigateInternal((__int64)this - 640, NavigationLevel);
  }
LABEL_10:
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
}
