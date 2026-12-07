/*
 * XREFs of ?TryPushWindowResizingState@UwpWindowWrapperBase@@AEAAXXZ
 * Callers:
 *     ?SetWindowId@UwpWindowWrapperBase@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@W4WindowCreatedType@@@Z
 *     _lambda_dd11dfcdb88fd6b586045c63ee127ae3_::operator()
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?IsBamoEnabled@@YA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall UwpWindowWrapperBase::TryPushWindowResizingState(
        UwpWindowWrapperBase *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // r8
  int v8; // eax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  if ( (!IsBamoEnabled((__int64)this, a2, a3, a4)
     || (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this + 2) + 224LL))((char *)this + 16) == 1)
    && *((_DWORD *)this + 74) )
  {
    v5 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 35) + 152LL))(
                     *((_QWORD *)this + 35),
                     &v12);
    v6 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v5 + 40LL))(*v5, &v11);
    LOBYTE(v7) = *((_BYTE *)this + 479);
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v6 + 200LL))(
           *v6,
           *((unsigned int *)this + 74),
           v7);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1144LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)(unsigned int)v8,
        v9);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
  }
}
