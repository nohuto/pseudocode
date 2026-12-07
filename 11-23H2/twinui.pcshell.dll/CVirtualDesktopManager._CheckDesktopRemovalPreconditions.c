/*
 * XREFs of ?_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z
 * Callers:
 *     ?RemoveDesktopForRecoveryInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??I?$com_ptr_t@UIVirtualDesktop2@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIVirtualDesktop2@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopManager::_CheckDesktopRemovalPreconditions(
        CVirtualDesktopManager *this,
        struct IUnknown *a2,
        struct IUnknown *a3)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 *v13; // rax
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v19; // [rsp+30h] [rbp+8h] BYREF
  __int64 v20; // [rsp+48h] [rbp+20h] BYREF

  if ( *((_DWORD *)this + 51) )
  {
    v6 = 964LL;
LABEL_3:
    v7 = -2147019873;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)v7);
    return v7;
  }
  if ( (unsigned int)SHIsSameObject(a2, a3) )
  {
    v7 = -2147024809;
    v6 = 965LL;
    goto LABEL_4;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)this + 13) + 32LL))(
          *((_QWORD *)this + 13),
          a2) )
  {
    v7 = -2147024809;
    v6 = 966LL;
    goto LABEL_4;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)this + 13) + 32LL))(
          *((_QWORD *)this + 13),
          a3) )
  {
    v7 = -2147024809;
    v6 = 967LL;
    goto LABEL_4;
  }
  if ( (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 24LL))(*((_QWORD *)this + 13)) == 1 )
  {
    v6 = 968LL;
    goto LABEL_3;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDBugFixes>::GetImpl'::`2'::impl,
         v9,
         v10,
         v11) )
  {
    v19 = 0;
    v20 = 0LL;
    QueryInterface = a3->lpVtbl->QueryInterface;
    v13 = wil::com_ptr_t<IVirtualDesktop2,wil::err_exception_policy>::operator&(&v20);
    v14 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
            a3,
            &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30,
            v13);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = (unsigned int)v14;
      v16 = 974LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)v15);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
      return v7;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 56LL))(v20, &v19);
    v7 = v17;
    if ( v17 < 0 )
    {
      v15 = (unsigned int)v17;
      v16 = 975LL;
      goto LABEL_21;
    }
    if ( v19 )
    {
      v7 = -2147024809;
      v15 = 2147942487LL;
      v16 = 976LL;
      goto LABEL_21;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
  }
  return 0LL;
}
