/*
 * XREFs of RtlpSetSegmentInfo
 * Callers:
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpLogHeapAffinitySlotAssign
 */

__int64 __fastcall RtlpSetSegmentInfo(__int64 a1, volatile signed __int64 *a2)
{
  unsigned int v4; // edi
  unsigned int v6; // edx
  signed __int32 v7; // ebx
  volatile signed __int64 *v8; // r8
  int v9; // edx
  signed __int64 v10; // rax
  int v11; // edx
  signed __int64 v12; // rax
  int v13; // ecx
  _BYTE *v14; // rcx
  signed __int64 v15; // [rsp+40h] [rbp+8h]
  signed __int64 v16; // [rsp+40h] [rbp+8h]

  v4 = 1;
  if ( *(volatile signed __int64 **)a1 != a2 )
  {
    v6 = 0;
    do
    {
      v7 = *(_DWORD *)(a1 + 32);
      if ( v7 >= 0 )
      {
        if ( !(_WORD)v7 )
        {
          break;
        }
        if ( v7 == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), v7 | 0x80000000, v7) )
        {
          goto LABEL_7;
        }
      }
      ++v6;
    }
    while ( v6 <= (SharedUserData.UnparkedProcessorCount > 1u ? 0x64 : 0) );
    v7 = -1;
LABEL_7:
    if ( v7 == -1 )
    {
      return 0;
    }
    else
    {
      if ( v7 )
      {
        v8 = *(volatile signed __int64 **)a1;
        v9 = -*(unsigned __int16 *)(a1 + 40);
        do
        {
          v10 = *((_QWORD *)v8 + 20);
          LODWORD(v15) = v10 + v9;
          HIDWORD(v15) = HIDWORD(v10) - 1;
        }
        while ( v10 != _InterlockedCompareExchange64(v8 + 20, v15, v10) );
        v11 = *(unsigned __int16 *)(a1 + 40);
        do
        {
          v12 = *((_QWORD *)a2 + 20);
          if ( v11 )
          {
            v13 = HIDWORD(v12) + 1;
          }
          else
          {
            v13 = HIDWORD(v12) - 1;
          }
          HIDWORD(v16) = v13;
          LODWORD(v16) = v12 + v11;
        }
        while ( v12 != _InterlockedCompareExchange64(a2 + 20, v16, v12) );
        *(_QWORD *)a1 = a2;
        if ( RtlGetCurrentServiceSessionId() )
        {
          v14 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v14 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v14 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          RtlpLogHeapAffinitySlotAssign(
            *(_QWORD *)(*(_QWORD *)(*a2 + 24) + 24LL),
            *(_QWORD *)(a1 + 8),
            LOBYTE(NtCurrentTeb()->HeapData) - 1);
        }
      }
      else
      {
        v4 = 0;
      }
      *(_DWORD *)(a1 + 32) = v7;
    }
  }
  return v4;
}
