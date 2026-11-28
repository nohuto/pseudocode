/*
 * XREFs of IppProcessLeaveRequest @ 0x1C0189BE0
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C006FF40 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppSetMulticastSessionState @ 0x1C007A54C (IppSetMulticastSessionState.c)
 *     IppFindMulticastSessionState @ 0x1C007A95C (IppFindMulticastSessionState.c)
 *     IppValidateMulticastOptions @ 0x1C007A9BC (IppValidateMulticastOptions.c)
 *     IppTraceSessionMulticastOp @ 0x1C007B3D8 (IppTraceSessionMulticastOp.c)
 */

__int64 __fastcall IppProcessLeaveRequest(__int64 a1, __int64 a2, int a3, const void *a4)
{
  int v8; // edi
  int v9; // ebx
  _QWORD *MulticastSessionState; // rax
  __int64 v11; // rcx

  v8 = 12;
  v9 = IppValidateMulticastOptions(*(_QWORD *)(a1 + 40), (__int64)a4, 0, 0LL, 2);
  if ( v9 >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a4, a3);
    if ( MulticastSessionState )
    {
      v9 = IppSetMulticastSessionState(v11, (__int64)MulticastSessionState, 0, 0, 0LL);
      if ( v9 < 0 )
        v8 = 9;
    }
    else
    {
      v9 = -1073741503;
      v8 = 5;
    }
  }
  IppTraceSessionMulticastOp(2, v8, *(int **)(a1 + 40), (unsigned __int64)a4, 0LL, v9);
  return (unsigned int)v9;
}
