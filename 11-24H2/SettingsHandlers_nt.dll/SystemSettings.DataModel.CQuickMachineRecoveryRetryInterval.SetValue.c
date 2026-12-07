/*
 * XREFs of ?SetValue@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?splitDelimitedString@DataModel@SystemSettings@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@G@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::SetValue(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2)
{
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  unsigned int v6; // edi
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v8; // r8
  int v9; // edi
  WCHAR *v10; // rax
  __int64 v11; // r10
  _QWORD *v12; // rsi
  __int64 v13; // r10
  _QWORD *v14; // rcx
  int v15; // eax
  const unsigned __int16 *v16; // r8
  int v17; // esi
  int v19; // [rsp+20h] [rbp-E0h]
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v21; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v22[3]; // [rsp+40h] [rbp-C0h] BYREF
  void *v23[5]; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  wil::AcquireSRWLockExclusive(&v21, this + 30);
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_Once",
                         &string,
                         v4);
  v6 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      562LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
      (const char *)(unsigned int)ResourceStringById);
LABEL_19:
    WindowsDeleteString(string);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v21);
    return v6;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, StringRawBuffer, v8) )
  {
    v9 = 0;
  }
  else
  {
    v10 = (WCHAR *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    std::wstring::wstring(v23, v10);
    SystemSettings::DataModel::splitDelimitedString(v22, v23);
    std::wstring::_Tidy_deallocate(v23);
    if ( (_QWORD *)((char *)v22[1] - (char *)v22[0]) != (_QWORD *)96
      || !std::wstring::_Equal(v22[0], L"Every")
      || (v12 = (_QWORD *)(v11 + 64), !std::wstring::_Equal((_QWORD *)(v11 + 64), L"minute"))
      && !std::wstring::_Equal(v12, L"minutes")
      && !std::wstring::_Equal(v12, L"hour")
      && !std::wstring::_Equal(v12, L"hours") )
    {
      std::vector<std::wstring>::_Tidy((__int64)v22);
      WindowsDeleteString(string);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v21);
      return 2147942487LL;
    }
    v14 = (_QWORD *)(v13 + 32);
    if ( *(_QWORD *)(v13 + 56) > 7uLL )
    {
      v14 = (_QWORD *)*v14;
    }
    v9 = _o__wtoi((__int64)v14);
    if ( std::wstring::_Equal(v12, L"hour") || std::wstring::_Equal(v12, L"hours") )
    {
      v9 *= 60;
    }
    std::vector<std::wstring>::_Tidy((__int64)v22);
  }
  v19 = v9;
  v15 = StringCchPrintfW(Buffer, 260LL, L"%s SetRetryInterval %d", L"QuickMachineRecovery", v19);
  v17 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      595LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
      (const char *)(unsigned int)v15);
    v6 = v17;
    goto LABEL_19;
  }
  if ( (int)SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, Buffer, v16) >= 0 )
  {
    *(_DWORD *)(*((_QWORD *)this[11].Ptr + 3) + 240LL) = v9;
  }
  else
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, L"Value");
  }
  WindowsDeleteString(string);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v21);
  return 0LL;
}
