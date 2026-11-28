/*
 * XREFs of IppProcessSetMulticastFilter @ 0x1C0189CA8
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C006FF40 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppSetMulticastSessionState @ 0x1C007A54C (IppSetMulticastSessionState.c)
 *     IppFindMulticastSessionState @ 0x1C007A95C (IppFindMulticastSessionState.c)
 *     IppValidateMulticastOptions @ 0x1C007A9BC (IppValidateMulticastOptions.c)
 *     IppCreateMulticastSessionState @ 0x1C007AE60 (IppCreateMulticastSessionState.c)
 *     IppTraceSessionMulticastOp @ 0x1C007B3D8 (IppTraceSessionMulticastOp.c)
 */

__int64 __fastcall IppProcessSetMulticastFilter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        const void *a5,
        unsigned int a6,
        int a7,
        void *Src,
        __int64 a9,
        __int64 a10)
{
  int v13; // edi
  int v14; // ebx
  _QWORD *MulticastSessionState; // rax
  __int64 v16; // rcx

  v13 = 12;
  v14 = IppValidateMulticastOptions(*(_QWORD *)(a1 + 40), (__int64)a5, a7, (__int64)Src, 7);
  if ( v14 >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a5, a4);
    if ( MulticastSessionState )
    {
      v14 = IppSetMulticastSessionState(v16, (__int64)MulticastSessionState, a6, a7, Src);
      if ( v14 < 0 )
        v13 = 9;
    }
    else if ( a6 || a7 )
    {
      v14 = IppCreateMulticastSessionState(a6, a2, a1, (__int64)a5, a4, a6, a7, (int)Src, a9, a10);
      if ( v14 < 0 )
        v13 = 10;
    }
    else
    {
      v14 = 0;
    }
  }
  IppTraceSessionMulticastOp(7, v13, *(int **)(a1 + 40), (unsigned __int64)a5, 0LL, v14);
  return (unsigned int)v14;
}
