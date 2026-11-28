/*
 * XREFs of ?ResetCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ @ 0x1800BCF08
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56__long_::_Do_call @ 0x1800BF390 (std--_Func_impl_no_alloc__lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56__long_--_Do_call.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A4E0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005CBEC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??$get_value_with_type@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@Uerr_returncode_policy@2@@?$reg_view_t@Uerr_returncode_policy@wil@@@reg_view_details@reg@wil@@AEBAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@3@K@Z @ 0x1800B4B2C (--$get_value_with_type@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoT.c)
 *     ?OnCursorFileUpdated@CCursor@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800BC2EC (-OnCursorFileUpdated@CCursor@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetCursorCustomizedStatus@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJK_NPEBG@Z @ 0x1800BD314 (-SetCursorCustomizedStatus@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJK_NPEBG@Z.c)
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x1800BEBAC (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 *     ?open_unique_key_nothrow@reg@wil@@YAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@W4key_access@12@@Z @ 0x1800BFE80 (-open_unique_key_nothrow@reg@wil@@YAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCursor::ResetCursor(SystemSettings::DataModel::CCursor *this)
{
  int v2; // eax
  SystemSettings::DataModel::CMouseCursorHelper *v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // r8
  unsigned int v8; // r8d
  wil::reg::reg_view_details *v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int16 *v12; // [rsp+40h] [rbp+8h] BYREF
  HKEY v13; // [rsp+48h] [rbp+10h] BYREF
  HKEY v14; // [rsp+50h] [rbp+18h] BYREF

  v2 = SystemSettings::DataModel::CMouseCursorHelper::SetCursorCustomizedStatus(this, *((_DWORD *)this + 54), 0, 0LL);
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v2);
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x787,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)v4);
    return v4;
  }
  v4 = SystemSettings::DataModel::CMouseCursorHelper::_ApplyCursorScheme(v3, qword_1803F6358);
  if ( (v4 & 0x80000000) != 0 )
    goto LABEL_5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1803F6370 + 208LL))(qword_1803F6370);
  v13 = 0LL;
  v6 = wil::reg::open_unique_key_nothrow(v5, L"Control Panel\\Cursors", &v13, 0LL);
  v4 = v6;
  if ( v6 >= 0 )
  {
    v7 = *((unsigned int *)this + 54);
    v12 = 0LL;
    v14 = v13;
    LODWORD(v10) = 2;
    wil::reg::reg_view_details::reg_view_t<wil::err_returncode_policy>::get_value_with_type<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::err_returncode_policy>(
      &v14,
      0LL,
      (const WCHAR *)(&off_180310BC0)[2 * v7],
      (void **)&v12,
      v10);
    SystemSettings::DataModel::CCursor::OnCursorFileUpdated((HCURSOR *)this, (const WCHAR *)v12);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180355F40, v8);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v12);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v6);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v13);
  return v4;
}
