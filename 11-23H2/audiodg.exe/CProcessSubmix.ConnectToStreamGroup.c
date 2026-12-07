/*
 * XREFs of ?ConnectToStreamGroup@CProcessSubmix@@UEAAJPEAUIStreamGroup@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?reset@?$com_ptr_t@UICrossProcessMemory@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProcessSubmix::ConnectToStreamGroup(CProcessSubmix *this, struct IStreamGroup *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  int v5; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  v9 = 0LL;
  wil::com_ptr_t<ICrossProcessMemory,wil::err_returncode_policy>::reset(&v9);
  v5 = (**(__int64 (__fastcall ***)(struct IStreamGroup *, GUID *, __int64 *))a2)(
         a2,
         &GUID_09874cb6_a367_4918_b747_2b660bde30d1,
         &v9);
  if ( v5 < 0 )
  {
    v7 = 87LL;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(char *, __int64, _QWORD))(*((_QWORD *)this + 2) + 272LL))(
           (char *)this + 16,
           v9,
           0LL);
    if ( v5 >= 0 )
    {
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v9);
      if ( v2 )
      {
        LeaveCriticalSection(v2);
      }
      return 0LL;
    }
    v7 = 89LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processsubmix.cpp",
    (const char *)(unsigned int)v5);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v9);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return (unsigned int)v5;
}
