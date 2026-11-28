/*
 * XREFs of ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z @ 0x1800BD4CC
 * Callers:
 *     ?SetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800BE170 (-SetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180040B60 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800421C4 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005A680 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800894E4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800999E4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?GetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAPEBGXZ @ 0x1800BA2F4 (-GetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAPEBGXZ.c)
 *     ?Notify@?$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4CursorNotification@23@@Z @ 0x1800BBF74 (-Notify@-$CSingletonHelper@W4CursorNotification@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800BCB38 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MCHWIF@@@details@wil@@QEAAX_NW4ReportingK.c)
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x1800BEBAC (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::SetCursorSize(RTL_SRWLOCK *this, unsigned int a2)
{
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned int v5; // esi
  const WCHAR *v6; // r14
  int v7; // ebp
  LPCWCH *v8; // rbx
  unsigned __int64 i; // rdi
  __int64 v10; // rdx
  SystemSettings::DataModel::CMouseCursorHelper *v11; // rcx
  struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *CursorColor; // rax
  SystemSettings::DataModel::CMouseCursorHelper *v13; // rcx
  int v14; // eax
  unsigned int LastError; // ebx
  __int64 v16; // r9
  __int64 v17; // rdx
  const char *v18; // r9
  const char *v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v24; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v25; // [rsp+58h] [rbp+10h] BYREF

  v24 = this;
  wil::AcquireSRWLockExclusive(&v24, (RTL_SRWLOCK *)&qword_1803F6360);
  v5 = qword_1803F6368;
  qword_1803F6368 = a2;
  v6 = L"Regular";
  if ( a2 != 1 )
    v6 = L"Custom";
  v7 = 0;
  v8 = (LPCWCH *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
  for ( i = 0LL; ; i += 24LL )
  {
    if ( i >= 0x138 )
      goto LABEL_13;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MCHWIF>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_MCHWIF>::GetImpl'::`2'::impl,
      1u,
      v3,
      v4);
    CursorColor = SystemSettings::DataModel::CMouseCursorHelper::GetCursorColor(v11, v10);
    if ( !CursorColor )
    {
      LastError = -2147467259;
      v16 = 2147500037LL;
      v17 = 269LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        (const char *)v16);
LABEL_15:
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v24);
      return LastError;
    }
    if ( CompareStringOrdinal(v8[1], -1, (LPCWCH)CursorColor, -1, 1) == 2
      && CompareStringOrdinal(*v8, -1, v6, -1, 1) == 2 )
    {
      break;
    }
    ++v7;
    v8 += 3;
  }
  v14 = SystemSettings::DataModel::CMouseCursorHelper::_ApplyCursorScheme(
          v13,
          (const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *)v8);
  LastError = v14;
  if ( v14 < 0 )
  {
    v16 = (unsigned int)v14;
    v17 = 275LL;
    goto LABEL_11;
  }
  SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorType", v7);
LABEL_13:
  if ( !SystemParametersInfoW(0x2029u, 0, (PVOID)(int)(((32 * qword_1803F6368 - 32) >> 1) + 32), 1u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x12C,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
                  v18);
    goto LABEL_15;
  }
  if ( (int)SHRegSetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Accessibility",
              (const WCHAR *)L"CursorSize",
              qword_1803F6368) < 0 )
  {
    qword_1803F6368 = v5;
    if ( !SystemParametersInfoW(0x2029u, 0, (PVOID)(int)(((32 * v5 - 32) >> 1) + 32), 1u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x130,
        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        v20);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v24);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1803F6370 + 208LL))(qword_1803F6370);
  v25 = 3;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Notify(v21, &v25);
  v25 = 2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CursorNotification>::Notify(v22, &v25);
  return 0LL;
}
