/*
 * XREFs of ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180161130
 * Callers:
 *     ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ @ 0x18015CE30 (-s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ.c)
 *     ?GetCurrentMonitors@Composition@@QEAAJAEAV?$vector@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@@Z @ 0x18015FE9C (-GetCurrentMonitors@Composition@@QEAAJAEAV-$vector@PEAUHMONITOR__@@V-$allocator@PEAUHMONITOR__@@.c)
 *     ?_AdapterLuidFromHMonitor@Composition@@IEAAJPEAUHMONITOR__@@PEAU_LUID@@@Z @ 0x180160A2C (-_AdapterLuidFromHMonitor@Composition@@IEAAJPEAUHMONITOR__@@PEAU_LUID@@@Z.c)
 *     ?_GetDefaultAdapterLuid@Composition@@IEAAJPEAU_LUID@@@Z @ 0x180161214 (-_GetDefaultAdapterLuid@Composition@@IEAAJPEAU_LUID@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180083944 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1-LeaveCriticalSe.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x180113AD8 (-reset@-$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ??4?$com_ptr_t@UID2D1ColorContext@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x18015FCC0 (--4-$com_ptr_t@UID2D1ColorContext@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?s_CalcHasHDRMonitors@Composition@@KA_NAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18016160C (-s_CalcHasHDRMonitors@Composition@@KA_NAEAV-$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wi.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?lock@critical_section@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180251E9C (-lock@critical_section@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Composition::_EnsureDXGIFactory(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  HRESULT DXGIFactory1; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v9; // [rsp+30h] [rbp+8h] BYREF

  wil::critical_section::lock(a1 + 24, &v9);
  v4 = *(_QWORD *)(a1 + 80);
  if ( v4 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 104LL))(v4) )
    goto LABEL_6;
  wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>::reset((__int64 *)(a1 + 80));
  wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>::reset((__int64 *)(a1 + 80));
  DXGIFactory1 = CreateDXGIFactory1(&GUID_770aae78_f26f_4dba_a829_253c83d1b387, (void **)(a1 + 80));
  v6 = DXGIFactory1;
  if ( DXGIFactory1 >= 0 )
  {
    *(_BYTE *)(a1 + 112) = Composition::s_CalcHasHDRMonitors(a1 + 80);
LABEL_6:
    wil::com_ptr_t<ID2D1ColorContext,wil::err_returncode_policy>::operator=(a2, (__int64 *)(a1 + 80));
    v6 = 0;
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFF,
    (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
    (const char *)(unsigned int)DXGIFactory1);
LABEL_7:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v9);
  return v6;
}
