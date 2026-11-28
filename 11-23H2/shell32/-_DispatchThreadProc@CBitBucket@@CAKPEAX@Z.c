/*
 * XREFs of ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x18040E8D0
 * Callers:
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x18040F748 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800B4BB0 (-Release@CBitBucket@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x18040EA0C (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x18040F0F0 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x18040FC20 (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 *     ?_RestoreFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x18040FE2C (-_RestoreFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CBitBucket::_DispatchThreadProc(char *a1, int a2, __int64 a3)
{
  IStream *v4; // rcx
  struct IDataObject **v5; // rdi
  struct IDataObject *v6; // r8
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  _BYTE v11[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_BitBucket_DispatchThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  v4 = (IStream *)*((_QWORD *)a1 + 3);
  v5 = (struct IDataObject **)(a1 + 16);
  if ( v4 )
  {
    CoGetInterfaceAndReleaseStream(v4, &GUID_0000010e_0000_0000_c000_000000000046, (LPVOID *)a1 + 2);
    *((_QWORD *)a1 + 3) = 0LL;
  }
  v6 = *v5;
  if ( *v5 )
  {
    v7 = *((_QWORD *)a1 + 4);
    if ( v7 <= 0xFFFFFFFF )
    {
      switch ( (_DWORD)v7 )
      {
        case 0x8B:
          CBitBucket::_RestoreFileList(*(CBitBucket **)a1, *((HWND *)a1 + 1), v6);
          break;
        case 0xFFFFFFFB:
          CBitBucket::_FileProperties((CBitBucket *)0xFFFFFFFFLL, *v5);
          break;
        case 0xFFFFFFFE:
          CBitBucket::_DropThreadInit((struct BBTHREADDATA *)a1);
          break;
        case 0xFFFFFFFF:
          CBitBucket::_PermanentDeleteFileList(*(CBitBucket **)a1, *((HWND *)a1 + 1), v6);
          break;
      }
    }
    ((void (__fastcall *)(struct IDataObject *))(*v5)->lpVtbl->Release)(*v5);
  }
  CBitBucket::Release(*(CBitBucket **)a1, a2);
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v8,
      &ShellTask_BitBucket_DispatchThread_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return 0LL;
}
