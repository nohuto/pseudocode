/*
 * XREFs of ?SetValue@CQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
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
__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryTimeToReboot::SetValue(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2)
{
  unsigned int v4; // edi
  WCHAR **v5; // r14
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // ebx
  HSTRING v9; // rbx
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v11; // r8
  WCHAR *v12; // rax
  __int64 v13; // rcx
  int v14; // edi
  HRESULT v15; // eax
  const unsigned __int16 *v16; // r8
  int v18; // [rsp+20h] [rbp-E0h]
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v20; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v21[3]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v22[5]; // [rsp+58h] [rbp-A8h] BYREF
  HWND__ v23; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  wil::AcquireSRWLockExclusive(&v20, this + 30);
  v4 = 0;
  v5 = &off_1802AEBA0;
  do
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v5, &string, v6);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        857LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string);
      goto LABEL_18;
    }
    v9 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, StringRawBuffer, v11) )
    {
      v14 = *((_DWORD *)&off_1802AEBA0 + 4 * (int)v4 + 2);
      WindowsDeleteString(v9);
      goto LABEL_11;
    }
    WindowsDeleteString(v9);
    ++v4;
    v5 += 2;
  }
  while ( v4 < 6 );
  v12 = (WCHAR *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  std::wstring::wstring((__int64)v22, v12);
  SystemSettings::DataModel::splitDelimitedString(v21, v22);
  v13 = v21[0];
  if ( (unsigned __int64)((__int64)(v21[1] - v21[0]) >> 5) < 2 )
  {
    std::vector<std::wstring>::_Tidy((__int64)v21);
    std::wstring::_Tidy_deallocate((__int64)v22);
    v8 = -2147024809;
LABEL_18:
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v20);
    return v8;
  }
  if ( *(_QWORD *)(v21[0] + 24LL) >= 8uLL )
  {
    v13 = *(_QWORD *)v21[0];
  }
  v14 = _o__wtoi(v13);
  std::vector<std::wstring>::_Tidy((__int64)v21);
  std::wstring::_Tidy_deallocate((__int64)v22);
LABEL_11:
  v18 = v14;
  v15 = StringCchPrintfW(
          (unsigned __int16 *)&v23,
          0x104uLL,
          (size_t *)L"%s SetTimeToReboot %d",
          L"QuickMachineRecovery",
          v18);
  v8 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      883LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_18;
  }
  if ( (int)SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)&v23, v16) >= 0 )
  {
    *(_DWORD *)(*((_QWORD *)this[11].Ptr + 3) + 180LL) = v14;
  }
  else
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, L"Value");
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v20);
  return 0LL;
}
