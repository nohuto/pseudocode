/*
 * XREFs of ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z
 * Callers:
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z
 * Callees:
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z
 *     ?_RestoreFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z
 *     ?Release@CBitBucket@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CBitBucket::_DispatchThreadProc(char *lpThreadParameter, __int64 a2, __int64 a3)
{
  IStream *v4; // rcx
  struct IDataObject **v5; // rdi
  struct IDataObject *v6; // r8
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_BitBucket_DispatchThread_Start,
      a3,
      1u,
      &v11);
  }
  v4 = (IStream *)*((_QWORD *)lpThreadParameter + 3);
  v5 = (struct IDataObject **)(lpThreadParameter + 16);
  if ( v4 )
  {
    CoGetInterfaceAndReleaseStream(v4, &GUID_0000010e_0000_0000_c000_000000000046, (LPVOID *)lpThreadParameter + 2);
    *((_QWORD *)lpThreadParameter + 3) = 0LL;
  }
  v6 = *v5;
  if ( *v5 )
  {
    v7 = *((_QWORD *)lpThreadParameter + 4);
    if ( v7 <= 0xFFFFFFFF )
    {
      switch ( (_DWORD)v7 )
      {
        case 0x8B:
          CBitBucket::_RestoreFileList(*(CBitBucket **)lpThreadParameter, *((HWND *)lpThreadParameter + 1), v6);
          break;
        case 0xFFFFFFFB:
          CBitBucket::_FileProperties((CBitBucket *)0xFFFFFFFFLL, *v5);
          break;
        case 0xFFFFFFFE:
          CBitBucket::_DropThreadInit((struct BBTHREADDATA *)lpThreadParameter);
          break;
        case 0xFFFFFFFF:
          CBitBucket::_PermanentDeleteFileList(*(CBitBucket **)lpThreadParameter, *((HWND *)lpThreadParameter + 1), v6);
          break;
      }
    }
    ((void (__fastcall *)(struct IDataObject *))(*v5)->lpVtbl->Release)(*v5);
  }
  CBitBucket::Release(*(CBitBucket **)lpThreadParameter, a2);
  LocalFree(lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v8, &ShellTask_BitBucket_DispatchThread_Stop, v9, 1u, &v11);
  }
  return 0LL;
}
