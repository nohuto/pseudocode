/*
 * XREFs of WfpAlepAuthTelemetry
 * Callers:
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAlepReauthorizeOutboundConnection
 * Callees:
 *     WfpPoolAllocNonPaged
 */

_UNKNOWN **__fastcall WfpAlepAuthTelemetry(__int64 a1, ULONG64 a2, int a3, char a4)
{
  _UNKNOWN **result; // rax
  unsigned __int64 v5; // rbx
  ULONG64 v10; // rcx
  ULONG64 v11; // rax
  ULONG64 v12; // rcx
  _DWORD *v13; // rdx
  ULONG64 v14; // rax
  unsigned __int64 QpcTimeStamp; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v16; // [rsp+28h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  QpcTimeStamp = 0LL;
  LODWORD(v5) = 0;
  v16 = 0LL;
  if ( dword_1C021B840 && qword_1C0222A70 )
  {
    if ( a2 )
    {
      v14 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      if ( v14 <= a2 )
      {
LABEL_9:
        result = (_UNKNOWN **)WfpPoolAllocNonPaged(0x18uLL, 'tgha', &v16);
        if ( !result )
        {
          v13 = v16;
          *v16 = a3;
          *((_BYTE *)v13 + 4) = a4;
          v13[2] = v5;
          return (_UNKNOWN **)NetioInsertWorkQueue((__int64)&unk_1C0222A50, (__int64)(v13 + 4));
        }
        return result;
      }
      v12 = v14 - a2;
    }
    else
    {
      if ( !a1 )
      {
        goto LABEL_9;
      }
      if ( *(_BYTE *)(a1 + 81) )
      {
        return result;
      }
      v10 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      v11 = *(_QWORD *)(a1 + 72);
      if ( v10 <= v11 )
      {
        goto LABEL_9;
      }
      v12 = v10 - v11;
    }
    v5 = v12 / 0xA;
    goto LABEL_9;
  }
  return result;
}
