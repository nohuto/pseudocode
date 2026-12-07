/*
 * XREFs of ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callers:
 *     ?_AdapterLuidFromHMonitor@Composition@@IEAAJPEAUHMONITOR__@@PEAU_LUID@@@Z
 *     ?_GetDefaultAdapterLuid@Composition@@IEAAJPEAU_LUID@@@Z
 *     ?GetCurrentMonitors@Composition@@QEAAJAEAV?$vector@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@@Z
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??4?$com_ptr_t@UID2D1ColorContext@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?lock@critical_section@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?reset@?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_CalcHasHDRMonitors@Composition@@KA_NAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Composition::_EnsureDXGIFactory(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  HRESULT DXGIFactory1; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v9; // [rsp+30h] [rbp+8h] BYREF

  wil::critical_section::lock((_RTL_CRITICAL_SECTION *)(a1 + 24), &v9);
  v4 = *(_QWORD *)(a1 + 80);
  if ( v4 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 104LL))(v4) )
  {
    goto LABEL_6;
  }
  wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>::reset((__int64 *)(a1 + 80));
  wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>::reset((__int64 *)(a1 + 80));
  DXGIFactory1 = CreateDXGIFactory1(&GUID_770aae78_f26f_4dba_a829_253c83d1b387, (void **)(a1 + 80));
  v6 = DXGIFactory1;
  if ( DXGIFactory1 >= 0 )
  {
    *(_BYTE *)(a1 + 112) = Composition::s_CalcHasHDRMonitors((__int64 *)(a1 + 80));
LABEL_6:
    wil::com_ptr_t<ID2D1ColorContext,wil::err_returncode_policy>::operator=(a2, (__int64 *)(a1 + 80));
    v6 = 0;
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    255LL,
    (__int64)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
    (const char *)(unsigned int)DXGIFactory1);
LABEL_7:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v9);
  return v6;
}
