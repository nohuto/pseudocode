/*
 * XREFs of IppValidateMulticastOptions @ 0x1C008CEB0
 * Callers:
 *     IppProcessJoinRequest @ 0x1C008CDAC (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x1C017C098 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C017C1E0 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C017C2D0 (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C017C3B0 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C017C478 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C017C5C4 (IppProcessUnblockSource.c)
 * Callees:
 *     IppTraceSessionMulticastOp @ 0x1C008CF60 (IppTraceSessionMulticastOp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppValidateMulticastOptions(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  unsigned int v5; // ebx
  int v8; // r12d
  __int64 v10; // r14
  int v11; // edi
  int v12; // esi
  int v14; // [rsp+60h] [rbp+8h]

  v5 = 0;
  v8 = a2;
  v10 = 0LL;
  v11 = 12;
  v14 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  if ( *(_DWORD *)(a1 + 19696) != 2 )
  {
    v11 = 1;
    v5 = -1073741637;
    goto LABEL_4;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(a2) != 3 )
  {
    v11 = 2;
LABEL_11:
    v5 = -1073741503;
    goto LABEL_4;
  }
  v12 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      v10 = a4 + (unsigned int)(v12 * v14);
      if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(v10) != 1 )
        break;
      if ( ++v12 >= a3 )
        goto LABEL_4;
    }
    v11 = 3;
    goto LABEL_11;
  }
LABEL_4:
  IppTraceSessionMulticastOp(a5, v11, a1, v8, v10, v5);
  return v5;
}
