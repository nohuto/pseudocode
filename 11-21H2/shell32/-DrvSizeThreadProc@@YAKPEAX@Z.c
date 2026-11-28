/*
 * XREFs of ?DrvSizeThreadProc@@YAKPEAX@Z @ 0x18031E7D0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CDrvSizeThreadData@@QEAAJXZ @ 0x18031FC00 (-Release@CDrvSizeThreadData@@QEAAJXZ.c)
 */

__int64 __fastcall DrvSizeThreadProc(char *a1, __int64 a2, __int64 a3)
{
  HWND v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_DrvX_DrvSizeThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  if ( (*(int (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)a1 + 4) + 32LL))(
         *((_QWORD *)a1 + 4),
         a1 + 24,
         a1 + 16) < 0 )
  {
    *((_QWORD *)a1 + 3) = 0LL;
    *((_QWORD *)a1 + 2) = 0LL;
  }
  v4 = *(HWND *)a1;
  *((_DWORD *)a1 + 2) = 1;
  PostMessageW(v4, 0x464u, 0LL, 0LL);
  *((_DWORD *)a1 + 3) = 0;
  CDrvSizeThreadData::Release((CDrvSizeThreadData *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v5, &ShellTask_DrvX_DrvSizeThread_Stop, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
