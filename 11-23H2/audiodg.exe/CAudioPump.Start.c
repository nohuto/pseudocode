/*
 * XREFs of ?Start@CAudioPump@@UEAAJPEA_JPEAUISaDeviceCallback@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?AERTLockHeap@@YAJPEAX@Z
 *     ?AERTLockModuleSection@@YAJPEAX@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTimer@CAudioPump@@AEAAJPEAX_J_N@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::lambda_call__lambda_022658cf2f51e3c9ab9d305960bdc061___::_lambda_call__lambda_022658cf2f51e3c9ab9d305960bdc061___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioPump::Start(CAudioPump *this, __int64 *a2, struct ISaDeviceCallback *a3, struct IUnknown *a4)
{
  _RTL_CRITICAL_SECTION *v7; // rdi
  void *v8; // rdx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  HANDLE *v12; // rbp
  __int64 v13; // r14
  __int64 v14; // rcx
  int v15; // eax
  unsigned int LastError; // esi
  void *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  void *v20; // rcx
  void *v21; // rdx
  HANDLE v22; // rax
  const char *v23; // r9
  __int64 v24; // r8
  void *v25; // rdx
  int v26; // eax
  __int64 v27; // rdx
  void *v28; // rdx
  _RTL_CRITICAL_SECTION *v29; // [rsp+30h] [rbp-48h] BYREF
  CAudioPump *v30; // [rsp+38h] [rbp-40h] BYREF
  char v31; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  DWORD ThreadId; // [rsp+80h] [rbp+8h] BYREF

  v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 120);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 3);
  v29 = v7;
  if ( !*((_BYTE *)this + 72) )
  {
    v9 = -2005139437;
    v10 = 975LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
      (const char *)v9);
    if ( v7 )
    {
      LeaveCriticalSection(v7);
    }
    return v9;
  }
  v12 = (HANDLE *)((char *)this + 112);
  if ( (unsigned __int64)(*((_QWORD *)this + 14) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v9 = -2005139434;
    v10 = 978LL;
    goto LABEL_3;
  }
  v13 = *((_QWORD *)this + 38);
  *((_QWORD *)this + 38) = a3;
  if ( a3 )
  {
    (*(void (__fastcall **)(struct ISaDeviceCallback *))(*(_QWORD *)a3 + 8LL))(a3);
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( a4 )
  {
    v14 = *((_QWORD *)this + 583);
    *((_QWORD *)this + 583) = 0LL;
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a4->lpVtbl->QueryInterface)(
            a4,
            &GUID_be7a4789_2891_49b3_923e_dc97de058472,
            (char *)this + 4664);
    LastError = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        986LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
        (const char *)(unsigned int)v15);
LABEL_29:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v29);
      return LastError;
    }
  }
  if ( !*((_BYTE *)this + 4656)
    || CAudioPump::OutputPumpWorkRoutine != *((unsigned int (__fastcall **)(CAudioPump *))this + 26) )
  {
    _InterlockedExchange((volatile __int32 *)this + 78, 2);
  }
  *((_BYTE *)this + 76) = 0;
  wil::details::ResetEvent(*((wil::details **)this + 32), v8);
  *((_BYTE *)this + 4657) = 0;
  v17 = (void *)AERTGetDLLRTHeap();
  *((_BYTE *)this + 300) = (int)AERTLockHeap(v17, v18, v19) >= 0;
  *((_BYTE *)this + 301) = (int)AERTLockModuleSection(v20) >= 0;
  wil::details::ResetEvent(*((wil::details **)this + 30), v21);
  v22 = CreateThread(0LL, 0LL, *((LPTHREAD_START_ROUTINE *)this + 26), this, 0, &ThreadId);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this + 14,
    v22);
  if ( (((unsigned __int64)*v12 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3FD,
                  (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
                  v23);
    goto LABEL_29;
  }
  SetThreadPriority(*v12, 2);
  WaitForSingleObjectEx(*((HANDLE *)this + 30), 0x2710u, 0);
  v30 = this;
  v31 = 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 78, 0, 0) )
  {
    v24 = *((_QWORD *)this + 12);
    v25 = (void *)*((_QWORD *)this + 34);
    if ( *((_QWORD *)this + 36) )
    {
      v26 = CAudioPump::SetTimer(this, v25, 2 * v24, 0);
      LastError = v26;
      if ( v26 < 0 )
      {
        v27 = 1052LL;
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v27,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
          (const char *)(unsigned int)v26);
        wil::details::lambda_call__lambda_022658cf2f51e3c9ab9d305960bdc061___::_lambda_call__lambda_022658cf2f51e3c9ab9d305960bdc061___(
          (__int64)&v30,
          v28);
        goto LABEL_29;
      }
    }
    else
    {
      v26 = CAudioPump::SetTimer(this, v25, v24, 1);
      LastError = v26;
      if ( v26 < 0 )
      {
        v27 = 1057LL;
        goto LABEL_28;
      }
    }
  }
  if ( v7 )
  {
    LeaveCriticalSection(v7);
  }
  return 0LL;
}
