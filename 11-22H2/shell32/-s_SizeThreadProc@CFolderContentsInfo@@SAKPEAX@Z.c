/*
 * XREFs of ?s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z @ 0x18047B6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180060518 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x180468BF4 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CFolderContentsInfo::s_SizeThreadProc(CFolderContentsInfo *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_MulPropSheet_SizeThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  CFolderContentsInfo::SizeThreadProc(a1);
  CFolderContentsInfo::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_MulPropSheet_SizeThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
