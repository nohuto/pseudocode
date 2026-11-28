/*
 * XREFs of ?InternalResumeRT@CFilterTask@@UEAAJXZ @ 0x18057CE90
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHBindWithFolder2Shim @ 0x1800BB81C (SHBindWithFolder2Shim.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x18057FD78 (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 *     ?_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x180581318 (-_PushBatchToView@CFilterTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1@Z.c)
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
  struct IShellFolder2 *v11[2]; // [rsp+38h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v2, &Shell32_DefView_Filter_Start, v3, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  TickCount = GetTickCount();
  v5 = (IUnknown *)*((_QWORD *)this + 12);
  *((_DWORD *)this + 31) = TickCount;
  if ( SHGetIDListFromObject(v5, &ppidl) >= 0 )
  {
    if ( (int)SHBindWithFolder2Shim(0LL, ppidl, 0LL, v11) >= 0 )
    {
      CFilterTask::_FilterItems(this, v11[0]);
      ((void (__fastcall *)(struct IShellFolder2 *))v11[0]->lpVtbl->Release)(v11[0]);
    }
    CoTaskMemFree(ppidl);
  }
  v6 = (_DWORD *)*((_QWORD *)this + 17);
  if ( v6 && *v6 )
    CFilterTask::_PushBatchToView(this, 0LL, (char *)this + 80, (char *)this + 88);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9), 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v7, &Shell32_DefView_Filter_Stop, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  return 0LL;
}
