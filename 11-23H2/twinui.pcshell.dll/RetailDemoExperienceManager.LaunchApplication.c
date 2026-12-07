/*
 * XREFs of ?LaunchApplication@RetailDemoExperienceManager@@UEAAJPEAUHSTRING__@@00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Close@RetailDemoExperienceManager@@AEAAXXZ
 *     ?_ParseExperienceArguments@RetailDemoExperienceManager@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?_Show@RetailDemoExperienceManager@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall RetailDemoExperienceManager::LaunchApplication(
        RetailDemoExperienceManager *this,
        HSTRING a2,
        HSTRING a3,
        HSTRING a4)
{
  WCHAR *StringRawBuffer; // rax
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r8
  WCHAR *v11; // rax
  __int64 v12; // r8
  _WORD *v13; // rbx
  WCHAR *v14; // rax
  __int64 v15; // r8
  _WORD *v16; // rdx
  __int128 v17; // xmm2
  __int128 v18; // xmm3
  __int64 v19; // r8
  const WCHAR *v20; // rdx
  wchar_t *v21; // rcx
  int v22; // eax
  char *v23; // rsi
  const WCHAR *v24; // r8
  const WCHAR *v25; // rcx
  void *v26; // rbx
  DWORD v27; // eax
  void **v28; // r14
  WCHAR *v29; // rax
  __int128 v30; // xmm2
  __int128 v31; // xmm3
  int v32; // eax
  const WCHAR *v33; // rax
  const WCHAR *v34; // rbx
  const WCHAR *v35; // rcx
  WCHAR *v36; // rax
  wchar_t *v37; // rcx
  int v38; // eax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-B8h]
  BOOL bIgnoreCasea; // [rsp+20h] [rbp-B8h]
  BOOL bIgnoreCaseb; // [rsp+20h] [rbp-B8h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp-A8h] BYREF
  LPCWCH lpString1[2]; // [rsp+38h] [rbp-A0h] BYREF
  __int128 v45; // [rsp+48h] [rbp-90h]
  _QWORD v46[4]; // [rsp+58h] [rbp-80h] BYREF
  _QWORD v47[4]; // [rsp+78h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 336));
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a4, 0LL);
  v9 = -1LL;
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( StringRawBuffer[v10] );
  std::wstring::assign((void **)this + 23, StringRawBuffer, v10);
  RetailDemoExperienceManager::_ParseExperienceArguments((__int64)this - 128);
  v11 = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
  std::wstring::wstring(lpString1, v11, v12);
  if ( *((_QWORD *)this + 9) )
  {
    if ( !*((_QWORD *)this + 17) )
    {
      goto LABEL_31;
    }
    v23 = (char *)this + 120;
    v24 = (const WCHAR *)((char *)this + 120);
    if ( *((_QWORD *)this + 18) >= 8uLL )
    {
      v24 = *(const WCHAR **)v23;
    }
    v25 = (const WCHAR *)lpString1;
    if ( *((_QWORD *)&v45 + 1) >= 8uLL )
    {
      v25 = lpString1[0];
    }
    if ( CompareStringOrdinal(v25, -1, v24, -1, 1) == 2 )
    {
LABEL_31:
      v33 = WindowsGetStringRawBuffer(a3, 0LL);
      v34 = (const WCHAR *)((char *)this + 152);
      v35 = (const WCHAR *)((char *)this + 152);
      if ( *((_QWORD *)this + 22) >= 8uLL )
      {
        v35 = *(const WCHAR **)v34;
      }
      if ( CompareStringOrdinal(v35, -1, v33, -1, 1) != 2 )
      {
        v36 = (WCHAR *)WindowsGetStringRawBuffer(a3, 0LL);
        do
        {
          ++v9;
        }
        while ( v36[v9] );
        std::wstring::assign((void **)this + 19, v36, v9);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::reset(
          &lpCriticalSection,
          0LL);
        if ( *((_QWORD *)this + 22) >= 8uLL )
        {
          v34 = *(const WCHAR **)v34;
        }
        v37 = (wchar_t *)((char *)this + 120);
        if ( *((_QWORD *)this + 18) >= 8uLL )
        {
          v37 = *(wchar_t **)v37;
        }
        v38 = ActivateApplicationForExperienceWithPropertySet(
                v37,
                v34,
                L"Windows.Internal.ShellExperience.RetailDemo",
                0LL,
                1,
                0LL);
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            455LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
            (const char *)(unsigned int)v38,
            bIgnoreCaseb);
        }
      }
      RetailDemoExperienceManager::_Show((RetailDemoExperienceManager *)((char *)this - 128));
    }
    else
    {
      RetailDemoExperienceManager::_Close((RetailDemoExperienceManager *)((char *)this - 128));
      v26 = (void *)*((_QWORD *)this + 41);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::reset(
        &lpCriticalSection,
        0LL);
      v27 = WaitForSingleObject(v26, 0x1388u);
      wil::details::in1diag3::Log_HrIfMsg(
        retaddr,
        442LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)0x8000FFFFLL,
        v27 == 258,
        (unsigned __int64)"RDX Experience Manager timeout waiting for close",
        (const char *)lpCriticalSection);
      v28 = (void **)((char *)this + 152);
      v29 = (WCHAR *)WindowsGetStringRawBuffer(a3, 0LL);
      do
      {
        ++v9;
      }
      while ( v29[v9] );
      std::wstring::assign(v28, v29, v9);
      v30 = *(_OWORD *)v23;
      v31 = *((_OWORD *)v23 + 1);
      *(_OWORD *)v23 = *(_OWORD *)lpString1;
      *((_OWORD *)v23 + 1) = v45;
      *(_OWORD *)lpString1 = v30;
      v45 = v31;
      if ( (unsigned __int64)v28[3] >= 8 )
      {
        v28 = (void **)*v28;
      }
      if ( *((_QWORD *)v23 + 3) >= 8uLL )
      {
        v23 = *(char **)v23;
      }
      v32 = ActivateApplicationForExperienceWithPropertySet(
              (wchar_t *)v23,
              (const WCHAR *)v28,
              L"Windows.Internal.ShellExperience.RetailDemo",
              0LL,
              1,
              0LL);
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          446LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
          (const char *)(unsigned int)v32,
          bIgnoreCasea);
      }
    }
  }
  else
  {
    v13 = (_WORD *)((char *)this + 152);
    v14 = (WCHAR *)WindowsGetStringRawBuffer(a3, 0LL);
    do
    {
      ++v9;
    }
    while ( v14[v9] );
    std::wstring::assign((void **)this + 19, v14, v9);
    v16 = (_WORD *)((char *)this + 120);
    v17 = *(_OWORD *)((char *)this + 120);
    v18 = *(_OWORD *)((char *)this + 136);
    *(_OWORD *)((char *)this + 120) = *(_OWORD *)lpString1;
    *(_OWORD *)((char *)this + 136) = v45;
    *(_OWORD *)lpString1 = v17;
    v45 = v18;
    if ( *((_QWORD *)this + 18) >= 8uLL )
    {
      v16 = *(_WORD **)v16;
    }
    std::wstring::wstring(v47, v16, v15);
    if ( *((_QWORD *)this + 22) >= 8uLL )
    {
      v13 = *(_WORD **)v13;
    }
    std::wstring::wstring(v46, v13, v19);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::reset(
      &lpCriticalSection,
      0LL);
    v20 = (const WCHAR *)v46;
    if ( v46[3] >= 8uLL )
    {
      v20 = (const WCHAR *)v46[0];
    }
    v21 = (wchar_t *)v47;
    if ( v47[3] >= 8uLL )
    {
      v21 = (wchar_t *)v47[0];
    }
    v22 = ActivateApplicationForExperienceWithPropertySet(
            v21,
            v20,
            L"Windows.Internal.ShellExperience.RetailDemo",
            0LL,
            1,
            0LL);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        426LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v22,
        bIgnoreCase);
    }
    std::wstring::_Tidy_deallocate((__int64)v46);
    std::wstring::_Tidy_deallocate((__int64)v47);
  }
  std::wstring::_Tidy_deallocate((__int64)lpString1);
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return 0LL;
}
