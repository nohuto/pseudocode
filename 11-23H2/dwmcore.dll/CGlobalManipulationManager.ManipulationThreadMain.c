/*
 * XREFs of ?ManipulationThreadMain@CGlobalManipulationManager@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetupMessageCallThreadInfo@CManipulationManager@@IEAAJPEAUIMessageSession@@P6AJPEAXPEBXH@ZPEAUMessageCallThreadInfo@1@@Z
 *     ?UpdateMMCSSTask@CGlobalManipulationManager@@UEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsRegisterManipulationThreadPresent
 *     McGenEventWrite_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CGlobalManipulationManager::ManipulationThreadMain(
        CGlobalManipulationManager *this,
        __int64 a2,
        __int64 a3)
{
  struct IMessageSession **v4; // rbx
  __int64 v5; // rcx
  signed __int32 v6; // eax
  __int64 v7; // r8
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  struct IMessageSession *v12; // rcx
  int LastError; // eax
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &MANIPULATION_THREAD_STARTUP,
      a3,
      1u,
      &v15);
  }
  v4 = (struct IMessageSession **)((char *)this + 24);
  v5 = *((_QWORD *)this + 3);
  if ( v5 )
  {
    *v4 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v5 + 16LL))(v5, a2, a3);
  }
  v6 = CoreUICreateEx(1LL, (__int64)this + 24);
  if ( v6 < 0 )
  {
    ModuleFailFastForHRESULT(v6, retaddr);
  }
  EnterCriticalSection(&stru_1803E6218);
  byte_1803E6214 = 0;
  LeaveCriticalSection(&stru_1803E6218);
  EnterCriticalSection(&stru_1803E61D8);
  byte_1803E61D4 = 0;
  LeaveCriticalSection(&stru_1803E61D8);
  if ( IsRegisterManipulationThreadPresent() )
  {
    if ( !(unsigned int)RegisterManipulationThread(
                          (__int64)CManipulationManager::ManipulationThreadCallback,
                          (__int64)this) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      if ( LastError >= 0 )
      {
        LastError = -2003304445;
      }
      ModuleFailFastForHRESULT(LastError, retaddr);
    }
    CGlobalManipulationManager::UpdateMMCSSTask(this);
    v8 = CManipulationManager::SetupMessageCallThreadInfo(
           this,
           *v4,
           (int (*)(void *, const void *, int))CManipulationManager::s_ManipulationThreadEndpointProc,
           (CGlobalManipulationManager *)((char *)this + 32));
    if ( v8 < 0 )
    {
      ModuleFailFastForHRESULT(v8, retaddr);
    }
    v9 = (*(__int64 (__fastcall **)(struct IMessageSession *, HANDLE, __int64 (__fastcall *)(CManipulationManager *), CGlobalManipulationManager *))(*(_QWORD *)*v4 + 272LL))(
           *v4,
           qword_1803E5918,
           lambda_19664e0b56b7920f045ba8c67b2f55c3_::_lambda_invoker_cdecl_,
           this);
    if ( v9 < 0 )
    {
      ModuleFailFastForHRESULT(v9, retaddr);
    }
    v10 = (*(__int64 (__fastcall **)(struct IMessageSession *, HANDLE, __int64 (__fastcall *)(struct CComposition **), CGlobalManipulationManager *))(*(_QWORD *)*v4 + 272LL))(
            *v4,
            CManipulationManager::s_rghWaitEvents,
            lambda_efd5facd022cf831717386964e02a8d7_::_lambda_invoker_cdecl_,
            this);
    if ( v10 < 0 )
    {
      ModuleFailFastForHRESULT(v10, retaddr);
    }
    v11 = (*(__int64 (__fastcall **)(struct IMessageSession *, HANDLE, __int64 (__fastcall *)(__int64), CGlobalManipulationManager *))(*(_QWORD *)*v4 + 272LL))(
            *v4,
            hEvent,
            lambda_08f8e6791065478e4a38815f49fd4aba_::_lambda_invoker_cdecl_,
            this);
    if ( v11 < 0 )
    {
      ModuleFailFastForHRESULT(v11, retaddr);
    }
    SetEvent(CManipulationManager::s_hManipThreadInitializedWaitEvent);
    (*(void (__fastcall **)(struct IMessageSession *))(*(_QWORD *)*v4 + 232LL))(*v4);
    v12 = *v4;
    if ( *v4 )
    {
      *v4 = 0LL;
      (*(void (__fastcall **)(struct IMessageSession *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  CManipulationManager::s_dwManipulationThreadId = 0;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &MANIPULATION_THREAD_CLEANUP,
      v7,
      1u,
      &v15);
  }
  return 0LL;
}
