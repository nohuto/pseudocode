/*
 * XREFs of GreGetMonitorHash
 * Callers:
 *     ?GetMonitorId@CMonitorTopology@@CAXPEAUtagMONITOR@@PEAUMonitorId@1@@Z
 * Callees:
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall GreGetMonitorHash(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // r9d
  unsigned int (__fastcall *v6)(_QWORD, _QWORD, __int64, __int64); // rdi
  unsigned int v7; // ebx
  _QWORD *v8; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = a1;
  v5 = -1073741811;
  if ( a1 && (*(_DWORD *)(a1 + 40) & 1) != 0 && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v10) )
  {
    v6 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(DxDdGetDxgkWin32kInterface() + 784);
    v7 = *(_DWORD *)(*(_QWORD *)(v10 + 2552) + 248LL);
    v8 = (_QWORD *)PDEVOBJ::pAdapterLuid((__int64)&v10);
    return v6(*v8, v7, a2, a3);
  }
  return v5;
}
