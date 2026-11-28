/*
 * XREFs of s_RunThread @ 0x180083DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_RunMessageLoop@CSettingsFlow@@CAJPEAX@Z @ 0x180083F40 (-s_RunMessageLoop@CSettingsFlow@@CAJPEAX@Z.c)
 *     ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z @ 0x180089E4C (-SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall s_RunThread(RTL_SRWLOCK *a1)
{
  bool v2; // si
  HWND *Ptr; // rcx
  DWORD WindowThreadProcessId; // ebx
  HANDLE CurrentProcess; // rax
  PVOID v6; // rdi
  void *v7; // rbx
  HANDLE v8; // rax
  int v10; // [rsp+48h] [rbp-1h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp+7h] BYREF
  tagMSG Msg; // [rsp+58h] [rbp+Fh] BYREF
  HANDLE TargetHandle; // [rsp+B0h] [rbp+67h] BYREF

  if ( SLODWORD(a1[16].Ptr) >= 0 )
  {
    v2 = 0;
    AcquireSRWLockShared(a1 + 13);
    Ptr = (HWND *)a1[14].Ptr;
    if ( Ptr )
    {
      WindowThreadProcessId = GetWindowThreadProcessId(*Ptr, 0LL);
      v2 = WindowThreadProcessId == GetCurrentThreadId();
    }
    ReleaseSRWLockShared(a1 + 13);
    if ( v2 )
    {
      TargetHandle = 0LL;
      CurrentProcess = GetCurrentProcess();
      v6 = a1[15].Ptr;
      v7 = CurrentProcess;
      v8 = GetCurrentProcess();
      if ( DuplicateHandle(v8, v6, v7, &TargetHandle, 0, 0, 2u) )
      {
        v10 = 0;
        punk = 0LL;
        SHCreateDUIThreadRef(&v10, &punk);
        SHSetThreadRef(punk);
        CSettingsFlow::s_RunMessageLoop(TargetHandle);
        CloseHandle(TargetHandle);
        SHSetThreadRef(0LL);
        if ( punk )
        {
          ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
          punk = 0LL;
        }
        while ( v10 )
        {
          if ( GetMessageW(&Msg, 0LL, 0, 0) )
          {
            TranslateMessage(&Msg);
            DispatchMessageW(&Msg);
          }
        }
      }
    }
  }
  return 0LL;
}
