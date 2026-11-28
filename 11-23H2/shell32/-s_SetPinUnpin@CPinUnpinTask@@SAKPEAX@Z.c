/*
 * XREFs of ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z @ 0x180622980
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x180620874 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     SetLibraryPinStateOnItem @ 0x180630AE0 (SetLibraryPinStateOnItem.c)
 */

__int64 __fastcall CPinUnpinTask::s_SetPinUnpin(LPCITEMIDLIST *a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v10[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_Library_SetPinUnpinThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  v4 = SHCreateItemFromIDList(*a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v5 = 0LL;
  if ( v4 >= 0 )
  {
    LOBYTE(v5) = *((_DWORD *)a1 + 2) == 0;
    SetLibraryPinStateOnItem(ppv, v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CPinUnpinTask::`scalar deleting destructor'((LPVOID *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &ShellTask_Library_SetPinUnpinThread_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}
