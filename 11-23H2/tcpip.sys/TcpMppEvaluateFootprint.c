/*
 * XREFs of TcpMppEvaluateFootprint
 * Callers:
 *     TcpMppEventHandler
 *     TcpTimerMppTimeoutHandler
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 *     WPP_SF_DDIIII
 */

bool TcpMppEvaluateFootprint()
{
  __int64 v0; // rbp
  __int64 v1; // r14
  __int64 v2; // rdi
  __int64 v3; // r13
  __int64 v4; // r15
  ULONG ActiveProcessorCount; // eax
  __int64 v6; // r8
  __int64 v7; // rdx
  char v8; // si
  int *v9; // rcx
  int *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r8
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rtt
  unsigned int v17; // edi
  signed __int32 v18; // eax
  unsigned __int64 v19; // rbx
  __int64 v21; // [rsp+20h] [rbp-58h]

  v0 = 0LL;
  v1 = 0LL;
  v2 = 0LL;
  v3 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v4 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v7 = ActiveProcessorCount;
  v8 = 1;
  if ( v3 && ActiveProcessorCount )
  {
    v6 = ActiveProcessorCount;
    v9 = (int *)(*(_QWORD *)(v3 + 128) + 16LL);
    do
    {
      v0 += *((_QWORD *)v9 + 7);
      v2 += *v9;
      v1 += *((_QWORD *)v9 + 8);
      v9 += 48;
      --v6;
    }
    while ( v6 );
  }
  if ( v4 && ActiveProcessorCount )
  {
    v6 = ActiveProcessorCount;
    v10 = (int *)(*(_QWORD *)(v4 + 128) + 16LL);
    do
    {
      v0 += *((_QWORD *)v10 + 7);
      v2 += *v10;
      v1 += *((_QWORD *)v10 + 8);
      v10 += 48;
      --v6;
    }
    while ( v6 );
  }
  if ( v3 )
  {
    InetDereferenceAf(v3, ActiveProcessorCount, v6);
  }
  if ( v4 )
  {
    InetDereferenceAf(v4, v7, v6);
  }
  v11 = 1216 * v2;
  v12 = (unsigned int)_InterlockedExchangeAdd(&dword_1C0221968, 0);
  if ( (_DWORD)v12 )
  {
    v13 = v0 + v1 + v11 + _InterlockedExchangeAdd64(&ReassemblySize, 0LL);
    v16 = 0xFFFF * ((v13 >> 12) + ((v13 & 0xFFF) != 0));
    v14 = v16 / (unsigned int)v12;
    v15 = v16 % (unsigned int)v12;
    v17 = v14;
    if ( v14 >= 0xFFFF )
    {
      v17 = 0xFFFF;
    }
    v18 = _InterlockedExchangeAdd(&dword_1C0221958, 0);
    if ( v18 == -1 )
    {
      v15 = 0x63FF9C00uLL % (unsigned int)v12;
      v19 = 0x63FF9C00uLL / (unsigned int)v12;
    }
    else
    {
      v19 = (unsigned int)(v18 - _InterlockedExchangeAdd(&dword_1C0221954, 0));
    }
    if ( v19 >= 0xFFFF )
    {
      LODWORD(v19) = 0xFFFF;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      LODWORD(v21) = v19;
      WPP_SF_DDIIII(WPP_GLOBAL_Control->Logger, v15, v12, v17, v21, v11, v1, v0);
    }
    return v17 > (unsigned int)v19;
  }
  return v8;
}
