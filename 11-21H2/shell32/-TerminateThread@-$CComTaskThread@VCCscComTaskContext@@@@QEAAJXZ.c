/*
 * XREFs of ?TerminateThread@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJXZ @ 0x18025AFC0
 * Callers:
 *     ??1?$CComTaskThread@VCCscComTaskContext@@@@AEAA@XZ @ 0x18025575C (--1-$CComTaskThread@VCCscComTaskContext@@@@AEAA@XZ.c)
 *     SHIsFileAvailableOffline @ 0x180263600 (SHIsFileAvailableOffline.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802BC0CC (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x1802BC224 (-_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagO.c)
 *     ??1CCscPropHelper@@QEAA@XZ @ 0x1805B3430 (--1CCscPropHelper@@QEAA@XZ.c)
 * Callees:
 *     ?_DoCommand@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJW4COMMANDS@1@@Z @ 0x18025B7B0 (-_DoCommand@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJW4COMMANDS@1@@Z.c)
 *     ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z @ 0x18025E2F8 (-_ReadyToAcceptCommands@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z.c)
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::TerminateThread(__int64 a1)
{
  int v2; // edi

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  *(_DWORD *)(a1 + 96) = GetCurrentThreadId();
  if ( (int)CComTaskThread<CCscComTaskContext>::_ReadyToAcceptCommands(a1, 0LL) < 0 )
  {
    v2 = 0;
  }
  else
  {
    v2 = CComTaskThread<CCscComTaskContext>::_DoCommand(a1, 1LL);
    if ( v2 >= 0 )
    {
      if ( WaitForSingleObject(*(HANDLE *)(a1 + 88), 0xFFFFFFFF) )
      {
        v2 = -2147467259;
      }
      else
      {
        CloseHandle(*(HANDLE *)(a1 + 88));
        *(_QWORD *)(a1 + 88) = 0LL;
      }
    }
  }
  *(_DWORD *)(a1 + 96) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  return (unsigned int)v2;
}
