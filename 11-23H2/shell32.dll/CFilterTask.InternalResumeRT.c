/*
 * XREFs of ?InternalResumeRT@CFilterTask@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z
 *     ?_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHBindWithFolder2Shim
 *     SHGetIDListFromObject
 */

__int64 __fastcall CFilterTask::InternalResumeRT(CFilterTask *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  DWORD TickCount; // eax
  IUnknown *v5; // rcx
  _DWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+38h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v2, &Shell32_DefView_Filter_Start, v3, 1u, &v11);
  }
  TickCount = GetTickCount();
  v5 = (IUnknown *)*((_QWORD *)this + 12);
  *((_DWORD *)this + 31) = TickCount;
  if ( SHGetIDListFromObject(v5, &ppidl) >= 0 )
  {
    if ( (int)SHBindWithFolder2Shim(0LL, ppidl, 0LL, (void **)&v11) >= 0 )
    {
      CFilterTask::_FilterItems(this, (IShellFolder *)v11.Ptr);
      (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v11.Ptr + 16LL))(v11.Ptr);
    }
    CoTaskMemFree(ppidl);
  }
  v6 = (_DWORD *)*((_QWORD *)this + 17);
  if ( v6 && *v6 )
  {
    CFilterTask::_PushBatchToView((__int64)this, 0LL, (HDSA *)this + 10, (HDSA *)this + 11);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9), 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &Shell32_DefView_Filter_Stop, v8, 1u, &v11);
  }
  return 0LL;
}
