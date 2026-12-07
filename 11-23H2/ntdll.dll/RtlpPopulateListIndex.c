/*
 * XREFs of RtlpPopulateListIndex
 * Callers:
 *     RtlCreateHeap
 *     RtlpExtendListLookup
 * Callees:
 *     DbgPrint
 *     RtlpAnalyzeHeapFailure
 *     RtlpHeapAddListEntry
 *     RtlpHeapHandleError
 *     RtlpHeapRemoveListEntry
 */

void __fastcall RtlpPopulateListIndex(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r15
  __int64 *i; // rbx
  unsigned __int64 v6; // rdx
  __int64 v7; // r14
  unsigned __int64 v8; // r8
  __int64 v9; // rax
  int v10; // ebp
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  int v14; // eax

  *(_QWORD *)(a1 + 312) = a2;
  v2 = (_DWORD *)(a2 + 8);
  if ( *(_QWORD *)a2 )
  {
    v12 = 2 * (*v2 - *(_DWORD *)(a2 + 24) - 1);
    if ( !*(_DWORD *)(a2 + 12) )
    {
      v12 = *v2 - *(_DWORD *)(a2 + 24) - 1;
    }
    *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL * v12) = 0LL;
    v13 = *v2 - *(_DWORD *)(a2 + 24) - 1;
    *(_DWORD *)(*(_QWORD *)(a2 + 40) + 4 * ((unsigned __int64)v13 >> 5)) &= ~(1 << (v13 & 0x1F));
  }
  for ( i = *(__int64 **)(a1 + 344); (__int64 *)(a1 + 336) != i; i = (__int64 *)i[1] )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *((_DWORD *)i - 2) ^= *(_DWORD *)(a1 + 136);
      if ( *((_BYTE *)i - 5) != (*((_BYTE *)i - 8) ^ (unsigned __int8)(*((_BYTE *)i - 7) ^ *((_BYTE *)i - 6))) )
      {
        RtlpAnalyzeHeapFailure(a1, (unsigned __int64)(i - 2));
      }
    }
    v6 = *((unsigned __int16 *)i - 4);
    v7 = a2;
    v8 = (unsigned int)*v2;
    if ( v6 < v8 )
    {
LABEL_20:
      v10 = *((unsigned __int16 *)i - 4);
    }
    else
    {
      while ( 1 )
      {
        v9 = *(_QWORD *)v7;
        if ( !*(_QWORD *)v7 )
        {
          break;
        }
        v7 = *(_QWORD *)v7;
        if ( v6 < *(unsigned int *)(v9 + 8) )
        {
          goto LABEL_20;
        }
      }
      v10 = *(_DWORD *)(v7 + 8) - 1;
    }
    if ( *(_QWORD *)a2 )
    {
      v11 = v8 - 1;
      if ( (unsigned int)v6 < (unsigned int)v8 )
      {
        v11 = *((unsigned __int16 *)i - 4);
      }
      RtlpHeapRemoveListEntry(a1, a2, 1, i, v11, *((unsigned __int16 *)i - 4));
    }
    RtlpHeapAddListEntry(a1, v7, 1, (__int64)i, v10, *((unsigned __int16 *)i - 4));
    if ( RtlpHeapErrorHandlerThreshold >= 1 )
    {
      v14 = *(_DWORD *)(*(_QWORD *)(v7 + 40) + 4 * ((unsigned __int64)(unsigned int)(v10 - *(_DWORD *)(v7 + 24)) >> 5));
      if ( !_bittest(&v14, ((_BYTE)v10 - *(_BYTE *)(v7 + 24)) & 0x1F) )
      {
        if ( NtCurrentPeb()->Ldr )
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
        }
        else
        {
          DbgPrint("HEAP: ");
        }
        DbgPrint("RtlpGetBitState(LookupTable, (ULONG)(LookupIndex - LookupTable->BaseIndex))");
        RtlpHeapHandleError(1);
      }
    }
    if ( *(_DWORD *)(a1 + 124) )
    {
      *((_BYTE *)i - 5) = *((_BYTE *)i - 8) ^ *((_BYTE *)i - 7) ^ *((_BYTE *)i - 6);
      *((_DWORD *)i - 2) ^= *(_DWORD *)(a1 + 136);
    }
  }
}
