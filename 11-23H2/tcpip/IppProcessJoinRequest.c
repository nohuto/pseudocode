/*
 * XREFs of IppProcessJoinRequest @ 0x1C007B110
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C00707A0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppSetMulticastSessionState @ 0x1C007AEEC (IppSetMulticastSessionState.c)
 *     IppFindMulticastSessionState @ 0x1C007B2FC (IppFindMulticastSessionState.c)
 *     IppValidateMulticastOptions @ 0x1C007B35C (IppValidateMulticastOptions.c)
 *     IppCreateMulticastSessionState @ 0x1C007B800 (IppCreateMulticastSessionState.c)
 *     IppTraceSessionMulticastOp @ 0x1C007BD78 (IppTraceSessionMulticastOp.c)
 */

__int64 __fastcall IppProcessJoinRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r12
  int v11; // edi
  int v12; // ebx
  __int64 MulticastSessionState; // rax
  int v14; // ecx
  __int64 v16; // rcx

  v7 = *(_QWORD *)(a1 + 40);
  v11 = 12;
  v12 = IppValidateMulticastOptions(v7, a5, 0, 0, 1);
  if ( v12 >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a5, a4);
    if ( !MulticastSessionState )
      goto LABEL_3;
    v16 = *(_QWORD *)(MulticastSessionState + 56);
    if ( (*(_BYTE *)(*(_QWORD *)(v16 + 8) + 408LL) & 1) == 0 )
    {
      v11 = 4;
      v12 = -1073741811;
      goto LABEL_5;
    }
    v12 = IppSetMulticastSessionState(v16, MulticastSessionState, 0, 0, 0LL);
    if ( v12 < 0 )
    {
      v11 = 9;
    }
    else
    {
LABEL_3:
      v12 = IppCreateMulticastSessionState(v14, a2, a1, a5, a4, 1, 0, 0, a6, a7);
      if ( v12 < 0 )
        v11 = 10;
    }
  }
LABEL_5:
  IppTraceSessionMulticastOp(1, v11, v7, a5, 0LL, v12);
  return (unsigned int)v12;
}
