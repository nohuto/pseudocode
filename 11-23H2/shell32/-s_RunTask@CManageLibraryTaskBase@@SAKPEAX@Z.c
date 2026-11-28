/*
 * XREFs of ?s_RunTask@CManageLibraryTaskBase@@SAKPEAX@Z @ 0x180633290
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x18063239C (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 */

__int64 __fastcall CManageLibraryTaskBase::s_RunTask(CManageLibraryTaskBase *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_Library_RunTaskThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  (*(void (__fastcall **)(CManageLibraryTaskBase *))(*(_QWORD *)a1 + 8LL))(a1);
  CManageLibraryTaskBase::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_Library_RunTaskThread_Stop, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
