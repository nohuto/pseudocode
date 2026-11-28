/*
 * XREFs of ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x18038E530
 * Callers:
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x18038F6B8 (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 * Callees:
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x1800998D0 (-Release@CBitBucket@@UEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x18038E660 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x18038ECB0 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x18038FCBC (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 *     ?_RestoreFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x18038FF18 (-_RestoreFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CBitBucket::_DispatchThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  IStream *v4; // rcx
  struct IDataObject *v5; // r8
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_BitBucket_DispatchThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  v4 = *(IStream **)(a1 + 24);
  if ( v4 )
  {
    CoGetInterfaceAndReleaseStream(v4, &GUID_0000010e_0000_0000_c000_000000000046, (LPVOID *)(a1 + 16));
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  v5 = *(struct IDataObject **)(a1 + 16);
  if ( v5 )
  {
    v6 = *(_QWORD *)(a1 + 32);
    if ( v6 <= 0xFFFFFFFF )
    {
      switch ( (_DWORD)v6 )
      {
        case 0x8B:
          CBitBucket::_RestoreFileList(*(CBitBucket **)a1, *(HWND *)(a1 + 8), v5);
          break;
        case 0xFFFFFFFB:
          CBitBucket::_FileProperties((CBitBucket *)0xFFFFFFFFLL, *(struct IDataObject **)(a1 + 16));
          break;
        case 0xFFFFFFFE:
          CBitBucket::_DropThreadInit((struct BBTHREADDATA *)a1);
          break;
        case 0xFFFFFFFF:
          CBitBucket::_PermanentDeleteFileList(*(CBitBucket **)a1, *(HWND *)(a1 + 8), v5);
          break;
      }
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 16LL))(*(_QWORD *)(a1 + 16));
  }
  CBitBucket::Release(*(CBitBucket **)a1);
  LocalFree((HLOCAL)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &ShellTask_BitBucket_DispatchThread_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}
