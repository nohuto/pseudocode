/*
 * XREFs of WfpAlepAuthTelemetry @ 0x1C0063204
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0063324 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C015CA40 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 */

_UNKNOWN **__fastcall WfpAlepAuthTelemetry(__int64 a1, unsigned __int64 a2, int a3, char a4)
{
  _UNKNOWN **result; // rax
  unsigned __int64 v5; // rbx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  _DWORD *v13; // rdx
  unsigned __int64 v14; // rax
  __int64 v15; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v16; // [rsp+28h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v15 = 0LL;
  LODWORD(v5) = 0;
  v16 = 0LL;
  if ( dword_1C0211880 && qword_1C02193F0 )
  {
    if ( a2 )
    {
      v14 = KeQueryInterruptTimePrecise(&v15);
      if ( v14 <= a2 )
      {
LABEL_9:
        result = (_UNKNOWN **)WfpPoolAllocNonPaged(24LL, 0x74676861u, (__int64 *)&v16);
        if ( !result )
        {
          v13 = v16;
          *v16 = a3;
          *((_BYTE *)v13 + 4) = a4;
          v13[2] = v5;
          return (_UNKNOWN **)NetioInsertWorkQueue(&unk_1C02193D0, v13 + 4);
        }
        return result;
      }
      v12 = v14 - a2;
    }
    else
    {
      if ( !a1 )
        goto LABEL_9;
      if ( *(_BYTE *)(a1 + 81) )
        return result;
      v10 = KeQueryInterruptTimePrecise(&v15);
      v11 = *(_QWORD *)(a1 + 72);
      if ( v10 <= v11 )
        goto LABEL_9;
      v12 = v10 - v11;
    }
    v5 = v12 / 0xA;
    goto LABEL_9;
  }
  return result;
}
