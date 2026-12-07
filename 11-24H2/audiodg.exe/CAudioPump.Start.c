/*
 * XREFs of ?Start@CAudioPump@@UEAAJPEA_JPEAUISaDeviceCallback@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?AERTLockHeap@@YAJPEAX@Z
 *     ?AERTLockModuleSection@@YAJPEAX@Z
 *     ?IsOffload@CAudioPump@@QEAA_NXZ
 *     ?reset@?$com_ptr_t@UIAudioStreamingResourceRegistration@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTimer@CAudioPump@@AEAAJPEAX_J_N@Z
 *     ?SignalAndWaitForThread@CAudioPump@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioPump::Start(CAudioPump *this, __int64 *a2, struct ISaDeviceCallback *a3, struct IUnknown *a4)
{
  _RTL_CRITICAL_SECTION *v7; // rsi
  HANDLE *v8; // rbp
  __int64 v9; // r14
  void *v10; // rdx
  void *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  void *v14; // rcx
  void *v15; // rdx
  __int64 v16; // rcx
  HANDLE Thread; // rax
  const char *v18; // r9
  unsigned int LastError; // ebx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  void *v24; // rdx
  int v25; // eax
  void *v26; // rdx
  void *v27; // rax
  int v28; // eax
  void *v29; // rdx
  _RTL_CRITICAL_SECTION *v30; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 128);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  v30 = v7;
  if ( !*((_BYTE *)this + 72) )
  {
    LastError = -2005139437;
    v22 = 1018LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
      (const char *)LastError);
    goto LABEL_14;
  }
  v8 = (HANDLE *)((char *)this + 120);
  if ( (unsigned __int64)(*((_QWORD *)this + 15) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = -2005139434;
    v22 = 1021LL;
    goto LABEL_21;
  }
  v9 = *((_QWORD *)this + 41);
  *((_QWORD *)this + 41) = a3;
  if ( a3 )
  {
    (*(void (__fastcall **)(struct ISaDeviceCallback *))(*(_QWORD *)a3 + 8LL))(a3);
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( a4 )
  {
    wil::com_ptr_t<IAudioStreamingResourceRegistration,wil::err_returncode_policy>::reset((__int64 *)this + 586);
    v21 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a4->lpVtbl->QueryInterface)(
            a4,
            &GUID_be7a4789_2891_49b3_923e_dc97de058472,
            (char *)this + 4688);
    LastError = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1029LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
        (const char *)(unsigned int)v21);
LABEL_31:
      CSAutoLock<1>::~CSAutoLock<1>(&v30);
      return LastError;
    }
  }
  if ( !CAudioPump::IsOffload((__int64 (__fastcall **)(CAudioPump *))this) )
  {
    _InterlockedExchange((volatile __int32 *)this + 84, 2);
  }
  *((_BYTE *)this + 76) = 0;
  wil::details::ResetEvent(*((wil::details **)this + 35), v10);
  *((_BYTE *)this + 4681) = 0;
  v11 = (void *)AERTGetDLLRTHeap();
  *((_BYTE *)this + 324) = (int)AERTLockHeap(v11, v12, v13) >= 0;
  *((_BYTE *)this + 325) = (int)AERTLockModuleSection(v14) >= 0;
  wil::details::ResetEvent(*((wil::details **)this + 33), v15);
  v16 = *((_QWORD *)this + 53);
  if ( v16 )
  {
    v27 = (void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
    ResetEvent(v27);
  }
  Thread = CreateThread(0LL, 0LL, *((LPTHREAD_START_ROUTINE *)this + 27), this, 0, (LPDWORD)this + 24);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this + 15,
    Thread);
  if ( (((unsigned __int64)*v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x42D,
                  (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
                  v18);
    goto LABEL_14;
  }
  SetThreadPriority(*v8, 2);
  WaitForSingleObjectEx(*((HANDLE *)this + 33), 0x2710u, 0);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 84, 0, 0) )
  {
    v23 = *((_QWORD *)this + 13);
    v24 = (void *)*((_QWORD *)this + 37);
    if ( *((_QWORD *)this + 39) )
    {
      v25 = CAudioPump::SetTimer(this, v24, 2 * v23, 0);
      LastError = v25;
      if ( v25 >= 0 )
      {
        goto LABEL_25;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1100LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
        (const char *)(unsigned int)v25);
      CAudioPump::SignalAndWaitForThread(this, v26);
LABEL_14:
      if ( v7 )
      {
        LeaveCriticalSection(v7);
      }
      return LastError;
    }
    v28 = CAudioPump::SetTimer(this, v24, v23, 1);
    LastError = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1105LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
        (const char *)(unsigned int)v28);
      CAudioPump::SignalAndWaitForThread(this, v29);
      goto LABEL_31;
    }
  }
LABEL_25:
  if ( v7 )
  {
    LeaveCriticalSection(v7);
  }
  return 0LL;
}
