/*
 * XREFs of ?IsStackedPriorityToastsDisabledViaRegistryOverride@ToastSettingsHelper@@SA_NXZ
 * Callers:
 *     ?IsStackedPriorityToastsEnabled@ToastSettingsHelper@@SA_NXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ReadUInt32@RegistryDataHelper@@QEBAJPEBGIPEAI@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
bool ToastSettingsHelper::IsStackedPriorityToastsDisabledViaRegistryOverride(void)
{
  __int64 v0; // r8
  _QWORD *v1; // rax
  int v2; // eax
  char v3; // al
  bool v4; // bl
  unsigned int v6; // [rsp+20h] [rbp-19h] BYREF
  RTL_SRWLOCK *v7; // [rsp+28h] [rbp-11h]
  _QWORD v8[4]; // [rsp+30h] [rbp-9h] BYREF
  _BYTE v9[24]; // [rsp+50h] [rbp+17h] BYREF
  __int128 v10; // [rsp+68h] [rbp+2Fh]
  __int64 v11; // [rsp+78h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  AcquireSRWLockExclusive(&ToastSettingsHelper::m_regCheckLock);
  v7 = &ToastSettingsHelper::m_regCheckLock;
  if ( !ToastSettingsHelper::m_regCached )
  {
    v1 = std::wstring::wstring(v8, L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications", v0);
    *(__m128i *)v9 = _mm_load_si128((const __m128i *)&_xmm);
    v10 = 0LL;
    *(_OWORD *)&v9[8] = *(_OWORD *)v1;
    v10 = *((_OWORD *)v1 + 1);
    v1[2] = 0LL;
    v1[3] = 7LL;
    *(_WORD *)v1 = 0;
    v11 = 0LL;
    std::wstring::_Tidy_deallocate((__int64)v1);
    v6 = 0;
    v2 = RegistryDataHelper::ReadUInt32((RegistryDataHelper *)v9, L"DisableStackedPriorityToasts", 0, &v6);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        45LL,
        (__int64)"shellcommon\\internal\\shell\\inc\\ToastSettingsHelper.h",
        (const char *)(unsigned int)v2,
        v6);
    }
    v3 = ToastSettingsHelper::m_disabledViaRegistry;
    if ( v6 )
    {
      v3 = 1;
    }
    ToastSettingsHelper::m_disabledViaRegistry = v3;
    ToastSettingsHelper::m_regCached = 1;
    std::wstring::_Tidy_deallocate((__int64)&v9[8]);
  }
  v4 = ToastSettingsHelper::m_disabledViaRegistry;
  ReleaseSRWLockExclusive(&ToastSettingsHelper::m_regCheckLock);
  return v4;
}
