/*
 * XREFs of ?DisconnectFromRightSubmix@CStreamInstance@@UEAAJPEAUISubmix@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStreamInstance::DisconnectFromRightSubmix(
        _RTL_CRITICAL_SECTION *this,
        __int64 (__fastcall ***a2)(struct ISubmix *, GUID *, __int64 *))
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  __int64 (__fastcall **v5)(struct ISubmix *, GUID *, __int64 *); // rax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v4 = this + 5;
  EnterCriticalSection(this + 5);
  v5 = *a2;
  v12 = 0LL;
  v6 = (*v5)((struct ISubmix *)a2, &GUID_764792a0_18e2_400b_9cb9_2dc44605fce0, &v12);
  if ( v6 < 0 )
  {
    v10 = 538LL;
  }
  else
  {
    if ( !(*(unsigned __int8 (__fastcall **)(ULONG_PTR *))(this[-1].SpinCount + 72))(&this[-1].SpinCount)
      || (v6 = (*(__int64 (__fastcall **)(ULONG_PTR *, __int64))(this[-1].SpinCount + 64))(&this[-1].SpinCount, v12),
          v6 >= 0) )
    {
      PublishDeviceGraphWnfState(v8, v7);
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v12);
      if ( v4 )
      {
        LeaveCriticalSection(v4);
      }
      return 0LL;
    }
    v10 = 543LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
    (const char *)(unsigned int)v6);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v12);
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return (unsigned int)v6;
}
