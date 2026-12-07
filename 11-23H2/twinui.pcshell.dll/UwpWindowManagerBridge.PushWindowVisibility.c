/*
 * XREFs of ?PushWindowVisibility@UwpWindowManagerBridge@@AEAAXPEAUIUwpWindowWrapperInternal@@_N@Z
 * Callers:
 *     _lambda_39a728035cbc11bf105c92e6056dabb4_::operator()
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?IsBamoEnabled@@YA_NXZ
 *     ?reset@?$com_ptr_t@UIImmersiveWindowMessageService@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIViewPresentationMediator@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
void __fastcall UwpWindowManagerBridge::PushWindowVisibility(
        UwpWindowManagerBridge *this,
        struct IUwpWindowWrapperInternal *a2,
        unsigned __int8 a3)
{
  unsigned int v3; // edi
  unsigned int v6; // r15d
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, _QWORD, _QWORD, __int64 *); // rbx
  int v16; // eax
  __int64 (__fastcall *v17)(struct IUwpWindowWrapperInternal *, __int64 *); // rbx
  int v18; // eax
  int v19; // eax
  int v20; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v22; // [rsp+78h] [rbp+38h] BYREF
  __int64 v23; // [rsp+88h] [rbp+48h] BYREF

  v3 = a3;
  v22 = (*(__int64 (__fastcall **)(struct IUwpWindowWrapperInternal *))(*(_QWORD *)a2 + 256LL))(a2);
  if ( v22 )
  {
    goto LABEL_2;
  }
  v23 = 0LL;
  v17 = *(__int64 (__fastcall **)(struct IUwpWindowWrapperInternal *, __int64 *))(*(_QWORD *)a2 + 248LL);
  wil::com_ptr_t<IViewPresentationMediator,wil::err_returncode_policy>::reset(&v23);
  v18 = v17(a2, &v23);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      366LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v18,
      v20);
  }
  if ( v23 )
  {
    v19 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 80LL))(v23, &v22);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        370LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v19,
        v20);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v23);
  if ( v22 )
  {
LABEL_2:
    v23 = 0LL;
    v6 = v3;
    v7 = *((_QWORD *)this + 21);
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v7 + 136LL);
    wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset(&v23);
    v9 = v8(v7, v22, v6, &v23);
    v13 = retaddr;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        378LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v9,
        v20);
    }
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( !IsBamoEnabled((__int64)v13, v10, v11, v12)
      || (*(unsigned int (__fastcall **)(struct IUwpWindowWrapperInternal *))(*(_QWORD *)a2 + 224LL))(a2) == 1 )
    {
      wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset(&v23);
      v14 = *((_QWORD *)this + 6);
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      }
      v15 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v14 + 224LL);
      wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset(&v23);
      v16 = v15(v14, v22, v6, &v23);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          386LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
          (const char *)(unsigned int)v16,
          v20);
      }
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    if ( v23 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
  }
}
