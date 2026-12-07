/*
 * XREFs of ?ReleaseInputDataPointer@CCrossProcessServerInputEndpoint@@UEAAXI_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pqxxx_EventWriteTransfer
 */

void __fastcall CCrossProcessServerInputEndpoint::ReleaseInputDataPointer(
        CCrossProcessServerInputEndpoint *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // edi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  signed __int64 v9; // rax
  signed __int64 v10; // r8
  signed __int64 v11; // rax
  signed __int64 v12; // rtt

  v4 = a2;
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer((__int64)this, a2, (__int64)this - 464, 7, a2, 0, 0);
  }
  v6 = *(unsigned int *)(*((_QWORD *)this - 49) + 164LL);
  if ( v4 && ((v6 & 1) != 0 || (*((_BYTE *)this - 288) & 1) != 0) )
  {
    v7 = *((_QWORD *)this - 49);
    v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 24), 0LL, 0LL);
    if ( v8 < 0 )
    {
      if ( (byte_1400D09C1 & 4) != 0 )
      {
        McTemplateU0p_EventWriteTransfer(v7, a2, (__int64)this - 464);
      }
      _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)this - 49) + 164LL), 0xFFFFFFFE);
      AudCPTraceLoggingErrorHelper("CCrossProcessBaseEndpoint::IsValidOffset", 1721, 2147500037LL, a4);
    }
    else
    {
      v6 = *((unsigned int *)this + 4);
      a2 = (unsigned int)(*((_DWORD *)this - 94) * v4 - *((_DWORD *)this + 20));
      if ( !(_DWORD)v6 || (_DWORD)v6 == 1 )
      {
        v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(*((_QWORD *)this - 49) + 16LL), 0LL, 0LL);
        v10 = (unsigned int)a2 + v8;
        if ( v10 > v9 )
        {
          v10 = v9;
        }
        v6 = *((_QWORD *)this - 49);
        v11 = *(_QWORD *)(v6 + 24);
        do
        {
          v12 = v11;
          v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 24), v10, v11);
        }
        while ( v12 != v11 );
      }
    }
  }
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(v6, a2, (__int64)this - 464, 8, v4, *((_DWORD *)this + 4), 0);
  }
  *((_DWORD *)this + 4) = 3;
}
