/*
 * XREFs of ?ConnectToRightSubmix@CStreamInstance@@UEAAJPEAUISubmix@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?IsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStreamInstance::ConnectToRightSubmix(
        _RTL_CRITICAL_SECTION *this,
        __int64 (__fastcall ***a2)(struct ISubmix *, GUID *, __int64 *))
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  __int64 (__fastcall **v5)(struct ISubmix *, GUID *, __int64 *); // rax
  int v6; // ebx
  __int64 v7; // rdi
  ULONG_PTR *p_SpinCount; // r14
  __int64 v9; // rbx
  const struct _GUID *v10; // rbx
  const struct _GUID *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  const struct _GUID *v17; // rax
  __int64 v18; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v19[16]; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v20[16]; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v21[16]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v4 = this + 5;
  EnterCriticalSection(this + 5);
  v5 = *a2;
  v18 = 0LL;
  v6 = (*v5)((struct ISubmix *)a2, &GUID_764792a0_18e2_400b_9cb9_2dc44605fce0, &v18);
  if ( v6 < 0 )
  {
    v15 = 495LL;
  }
  else
  {
    v7 = v18;
    p_SpinCount = &this[-1].SpinCount;
    v9 = (*(__int64 (__fastcall **)(ULONG_PTR *))(this[-1].SpinCount + 128))(&this[-1].SpinCount);
    if ( v9 != (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7) )
    {
      v16 = 498LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)0x80070057LL);
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v18);
      if ( v4 )
      {
        LeaveCriticalSection(v4);
      }
      return 2147942487LL;
    }
    if ( BYTE1(this[6].DebugInfo)
      && (this[2].RecursionCount != 2 || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v18 + 128LL))(v18)) )
    {
      v16 = 503LL;
      goto LABEL_20;
    }
    v10 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 160LL))(v18, v19);
    v11 = (const struct _GUID *)(*(__int64 (__fastcall **)(ULONG_PTR *, _BYTE *))(*p_SpinCount + 136))(
                                  &this[-1].SpinCount,
                                  v20);
    if ( !IsEqualGUID(v11, v10) )
    {
      v17 = (const struct _GUID *)(*(__int64 (__fastcall **)(ULONG_PTR *, _BYTE *))(*p_SpinCount + 136))(
                                    &this[-1].SpinCount,
                                    v21);
      if ( !IsEqualGUID(v17, &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) )
      {
        v16 = 510LL;
        goto LABEL_20;
      }
    }
    v6 = (*(__int64 (__fastcall **)(ULONG_PTR *, __int64, _QWORD, _QWORD))(*p_SpinCount + 56))(
           &this[-1].SpinCount,
           v18,
           0LL,
           0LL);
    if ( v6 >= 0 )
    {
      PublishDeviceGraphWnfState(v13, v12);
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v18);
      if ( v4 )
      {
        LeaveCriticalSection(v4);
      }
      return 0LL;
    }
    v15 = 513LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
    (const char *)(unsigned int)v6);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v18);
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return (unsigned int)v6;
}
