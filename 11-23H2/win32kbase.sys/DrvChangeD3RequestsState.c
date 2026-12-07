/*
 * XREFs of DrvChangeD3RequestsState
 * Callers:
 *     PowerOnMonitor
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DrvChangeD3RequestsState(__int64 a1)
{
  char v1; // di
  __int64 DxgkWin32kInterface; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 i; // rbx

  v1 = a1;
  if ( !gProtocolType )
  {
    for ( i = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 1264LL); i; i = *(_QWORD *)(i + 128) )
    {
      if ( (*(_DWORD *)(i + 160) & 0x800000) != 0 )
      {
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v5);
        LOBYTE(v4) = v1;
        (*(void (__fastcall **)(_QWORD, __int64))(DxgkWin32kInterface + 664))(*(_QWORD *)(i + 232), v4);
      }
    }
  }
  return 0LL;
}
