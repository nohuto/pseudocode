/*
 * XREFs of IppProcessJoinRequest
 * Callers:
 *     IpNlpSetSessionInfo
 * Callees:
 *     IppCreateMulticastSessionState
 *     IppFindMulticastSessionState
 *     IppSetMulticastSessionState
 *     IppTraceSessionMulticastOp
 *     IppValidateMulticastOptions
 */

__int64 __fastcall IppProcessJoinRequest(__int64 a1, __int64 a2, __int64 a3, int a4, void *a5, __int64 a6, __int64 a7)
{
  int *v7; // r12
  unsigned int v11; // edi
  int v12; // ebx
  _QWORD *MulticastSessionState; // rax
  __int64 v14; // rcx
  __int64 v16; // rcx

  v7 = *(int **)(a1 + 40);
  v11 = 12;
  v12 = IppValidateMulticastOptions((__int64)v7, (unsigned __int64)a5, 0, 0LL, 1);
  if ( v12 >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a5, a4);
    if ( !MulticastSessionState )
    {
      goto LABEL_3;
    }
    v16 = MulticastSessionState[7];
    if ( (*(_BYTE *)(*(_QWORD *)(v16 + 8) + 408LL) & 1) == 0 )
    {
      v11 = 4;
      v12 = -1073741811;
      goto LABEL_5;
    }
    v12 = IppSetMulticastSessionState(v16, (__int64)MulticastSessionState, 0, 0, 0LL);
    if ( v12 < 0 )
    {
      v11 = 9;
    }
    else
    {
LABEL_3:
      v12 = IppCreateMulticastSessionState(v14, a2, a1, (char *)a5, a4, 1, 0, 0LL, a6, a7);
      if ( v12 < 0 )
      {
        v11 = 10;
      }
    }
  }
LABEL_5:
  IppTraceSessionMulticastOp(1, v11, v7, (unsigned __int64)a5, 0LL, v12);
  return (unsigned int)v12;
}
