/*
 * XREFs of IppProcessUnblockSource @ 0x1C0189DF4
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C006FF40 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppModifyMulticastSessionState @ 0x1C007A624 (IppModifyMulticastSessionState.c)
 *     IppFindMulticastSessionState @ 0x1C007A95C (IppFindMulticastSessionState.c)
 *     IppValidateMulticastOptions @ 0x1C007A9BC (IppValidateMulticastOptions.c)
 *     IppTraceSessionMulticastOp @ 0x1C007B3D8 (IppTraceSessionMulticastOp.c)
 */

__int64 __fastcall IppProcessUnblockSource(__int64 a1, __int64 a2, int a3, const void *a4, int *a5)
{
  int v9; // edi
  int v10; // ebx
  _DWORD *MulticastSessionState; // rax
  __int64 v12; // rcx

  v9 = 12;
  v10 = IppValidateMulticastOptions(*(_QWORD *)(a1 + 40), (__int64)a4, 1u, (__int64)a5, 6);
  if ( v10 >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a4, a3);
    if ( MulticastSessionState && MulticastSessionState[6] )
    {
      v10 = IppModifyMulticastSessionState(v12, MulticastSessionState, 1, (int)a5, 1, 0, 0LL);
      if ( v10 < 0 )
        v9 = 11;
    }
    else
    {
      v9 = 8;
      v10 = -1073741811;
    }
  }
  IppTraceSessionMulticastOp(6, v9, *(int **)(a1 + 40), (unsigned __int64)a4, a5, v10);
  return (unsigned int)v10;
}
