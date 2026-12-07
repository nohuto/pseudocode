/*
 * XREFs of ?SetDesiredNavigationLevel@NavigationLevelHelper@LegacyUwpWindowWrapper@@QEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?v_SetDesiredNavigationLevel@LegacyUwpWindowWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ?GetDebounceDurationInMilliseconds@NavigationLevelHelper@LegacyUwpWindowWrapper@@AEBAKXZ
 *     ?GetNavigationLevel@NavigationLevelHelper@LegacyWindowWrapper@@QEBA?AW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@XZ
 *     ?GetVisibility@NavigationLevelHelper@LegacyWindowWrapper@@QEBA?AW4Visibility@@XZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?NavigateInternal@UwpWindowWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?SendVisibilityToWindow@LegacyUwpWindowWrapper@@AEAAXW4Visibility@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall LegacyUwpWindowWrapper::NavigationLevelHelper::SetDesiredNavigationLevel(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int NavigationLevel; // r14d
  int Visibility; // ebp
  __m128i si128; // xmm1
  __int64 v7; // r9
  int v8; // edi
  int v9; // edx
  int v10; // esi
  PTP_TIMER ThreadpoolTimer; // rax
  unsigned int DebounceDurationInMilliseconds; // eax
  _TP_TIMER *v13; // rcx
  _TP_TIMER *v14; // rcx
  __int64 result; // rax
  _FILETIME pftDueTime; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v17[3]; // [rsp+28h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  NavigationLevel = LegacyWindowWrapper::NavigationLevelHelper::GetNavigationLevel(
                      (unsigned int *)a1,
                      a2,
                      a3,
                      (unsigned int)a2);
  Visibility = LegacyWindowWrapper::NavigationLevelHelper::GetVisibility((unsigned int *)a1);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_DWORD *)a1 = v7;
  v17[0] = _mm_load_si128((const __m128i *)&_xmm);
  v17[2] = _mm_load_si128((const __m128i *)&_xmm);
  v17[1] = si128;
  v8 = *((_DWORD *)v17 + 2 * v7 + 1);
  v10 = LegacyWindowWrapper::NavigationLevelHelper::GetVisibility((unsigned int *)a1);
  if ( v9 > v8 )
  {
    if ( *(_DWORD *)(a1 + 4) > v9 )
    {
      goto LABEL_13;
    }
    if ( *(_QWORD *)(a1 + 8)
      || (ThreadpoolTimer = CreateThreadpoolTimer(
                              lambda_e4ee1dff541502e2bea9ce73f0f3044a_::_lambda_invoker_cdecl_,
                              (PVOID)a1,
                              0LL),
          (*(_QWORD *)(a1 + 8) = ThreadpoolTimer) != 0LL) )
    {
      DebounceDurationInMilliseconds = LegacyUwpWindowWrapper::NavigationLevelHelper::GetDebounceDurationInMilliseconds((LegacyUwpWindowWrapper::NavigationLevelHelper *)a1);
      v13 = *(_TP_TIMER **)(a1 + 8);
      pftDueTime = (_FILETIME)(-10000LL * DebounceDurationInMilliseconds);
      SetThreadpoolTimer(v13, &pftDueTime, 0, 0);
      goto LABEL_13;
    }
    wil::details::in1diag3::Log_Hr(
      retaddr,
      127LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\legacyuwpwindowwrapper.navigationlevelhelper.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_12;
  }
  if ( v9 < v8 && *(_DWORD *)(a1 + 4) <= v8 )
  {
    v14 = *(_TP_TIMER **)(a1 + 8);
    if ( v14 && IsThreadpoolTimerSet(v14) )
    {
      SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 8), 0LL, 0, 0);
    }
LABEL_12:
    *(_DWORD *)(a1 + 4) = v8;
  }
LABEL_13:
  if ( Visibility != v10 )
  {
    LegacyUwpWindowWrapper::SendVisibilityToWindow(a1 - 648, v10);
  }
  result = LegacyWindowWrapper::NavigationLevelHelper::GetNavigationLevel((unsigned int *)a1);
  if ( *(_DWORD *)(a1 - 288) )
  {
    if ( (_DWORD)result != NavigationLevel )
    {
      return UwpWindowWrapperBase::NavigateInternal(a1 - 640, result);
    }
  }
  return result;
}
