/*
 * XREFs of RtlpValidateHeap
 * Callers:
 *     RtlDebugAllocateHeap
 *     RtlDebugCompactHeap
 *     RtlDebugCreateTagHeap
 *     RtlDebugDestroyHeap
 *     RtlDebugFreeHeap
 *     RtlDebugGetUserInfoHeap
 *     RtlDebugQueryTagHeap
 *     RtlDebugReAllocateHeap
 *     RtlDebugSetUserFlagsHeap
 *     RtlDebugSetUserValueHeap
 *     RtlDebugSizeHeap
 *     RtlDebugWalkHeap
 *     RtlDebugZeroHeap
 *     RtlValidateHeap
 * Callees:
 *     DbgPrint
 *     RtlpAnalyzeHeapFailure
 *     RtlpBreakPointHeap
 *     RtlpCheckBusyBlockTail
 *     RtlpSecMemFreeVirtualMemory
 *     RtlpValidateHeapHeaders
 *     RtlpValidateHeapSegment
 *     ZwAllocateVirtualMemory
 */

char __fastcall RtlpValidateHeap(__int64 a1, char a2)
{
  unsigned __int16 v3; // r15
  char *v4; // r13
  __int64 v6; // r8
  int v7; // r12d
  _QWORD *v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 *v11; // rdi
  __int16 v12; // ax
  unsigned __int16 v13; // ax
  __int64 v14; // rcx
  int v16; // eax
  _QWORD *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rsi
  unsigned __int16 v20; // di
  __int64 v21; // rdi
  unsigned __int16 v22; // si
  char *v23; // rbx
  __int64 v24; // [rsp+40h] [rbp-10h] BYREF
  __int64 v25; // [rsp+48h] [rbp-8h] BYREF
  int v26; // [rsp+90h] [rbp+40h] BYREF
  PVOID BaseAddress; // [rsp+A0h] [rbp+50h] BYREF
  ULONG_PTR RegionSize; // [rsp+A8h] [rbp+58h] BYREF

  v25 = a1;
  v3 = 0;
  v4 = 0LL;
  BaseAddress = 0LL;
  if ( !RtlpValidateHeapHeaders((PVOID *)a1, 0) )
  {
    goto LABEL_37;
  }
  if ( a2 || (*(_DWORD *)(a1 + 112) & 0x20000000) != 0 )
  {
    v7 = 0;
    v8 = *(_QWORD **)(a1 + 336);
    while ( (_QWORD *)(a1 + 336) != v8 )
    {
      v9 = (__int64)(v8 - 2);
      if ( *(_DWORD *)(a1 + 124) )
      {
        *(_DWORD *)(v9 + 8) ^= *(_DWORD *)(a1 + 136);
        if ( *(_BYTE *)(v9 + 11) != (*(_BYTE *)(v9 + 8) ^ (unsigned __int8)(*(_BYTE *)(v9 + 9) ^ *(_BYTE *)(v9 + 10))) )
        {
          RtlpAnalyzeHeapFailure(a1, (unsigned __int64)(v8 - 2));
        }
      }
      v8 = (_QWORD *)*v8;
      RegionSize = *(unsigned __int16 *)(v9 + 8);
      v25 = v9;
      if ( (*(_BYTE *)(v9 + 10) & 1) != 0 )
      {
        if ( NtCurrentPeb()->Ldr )
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
        }
        else
        {
          DbgPrint("HEAP: ");
        }
        DbgPrint("dedicated (%04Ix) free list element %p is marked busy\n", RegionSize, (const void *)v9);
LABEL_35:
        if ( *(_DWORD *)(a1 + 124) )
        {
          *(_BYTE *)(v9 + 11) = *(_BYTE *)(v9 + 8) ^ *(_BYTE *)(v9 + 9) ^ *(_BYTE *)(v9 + 10);
          *(_DWORD *)(v9 + 8) ^= *(_DWORD *)(a1 + 136);
        }
        goto LABEL_37;
      }
      if ( *(_WORD *)(v9 + 8) < v3 )
      {
        if ( NtCurrentPeb()->Ldr )
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
        }
        else
        {
          DbgPrint("HEAP: ");
        }
        DbgPrint("Non-Dedicated free list element %p is out of order\n", (const void *)v9);
        goto LABEL_35;
      }
      v3 = *(_WORD *)(v9 + 8);
      if ( *(_DWORD *)(a1 + 124) )
      {
        *(_BYTE *)(v9 + 11) = v3 ^ *(_BYTE *)(v9 + 9) ^ *(_BYTE *)(v9 + 10);
        *(_DWORD *)(v9 + 8) ^= *(_DWORD *)(a1 + 136);
      }
      ++v7;
    }
    RegionSize = 8LL * *(unsigned __int16 *)(a1 + 224) + 1040;
    if ( RtlpValidateHeapTagsEnable
      && *(_QWORD *)(a1 + 328)
      && ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
    {
      v4 = (char *)BaseAddress + 1032;
    }
    v10 = 129LL;
    v11 = *(__int64 **)(a1 + 272);
    if ( (__int64 *)(a1 + 272) != v11 )
    {
      while ( 1 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          *((_DWORD *)v11 + 14) ^= *(_DWORD *)(a1 + 136);
          if ( *((_BYTE *)v11 + 59) != (*((_BYTE *)v11 + 56) ^ (unsigned __int8)(*((_BYTE *)v11 + 57) ^ *((_BYTE *)v11 + 58))) )
          {
            RtlpAnalyzeHeapFailure(a1, (unsigned __int64)(v11 + 6));
            v10 = 129LL;
          }
        }
        if ( v4 )
        {
          v12 = *((_WORD *)v11 + 9);
          if ( v12 )
          {
            if ( v12 >= 0 )
            {
              if ( (v12 & 0x800) == 0 && (unsigned __int16)v12 < *(_WORD *)(a1 + 224) )
              {
                *(_QWORD *)&v4[8 * *((unsigned __int16 *)v11 + 9)] += (unsigned __int64)v11[4] >> 4;
              }
            }
            else
            {
              v13 = v12 & 0x7FFF;
              if ( v13 < 0x81u )
              {
                v10 = v13;
                *((_QWORD *)BaseAddress + v13) += (unsigned __int64)v11[4] >> 4;
              }
            }
          }
        }
        if ( (*((_BYTE *)v11 + 58) & 4) != 0 && !RtlpCheckBusyBlockTail(a1, (unsigned __int64)(v11 + 6)) )
        {
          break;
        }
        if ( *(_DWORD *)(a1 + 124) )
        {
          *((_BYTE *)v11 + 59) = *((_BYTE *)v11 + 56) ^ *((_BYTE *)v11 + 57) ^ *((_BYTE *)v11 + 58);
          *((_DWORD *)v11 + 14) ^= *(_DWORD *)(a1 + 136);
        }
        v11 = (__int64 *)*v11;
        if ( (__int64 *)(a1 + 272) == v11 )
        {
          goto LABEL_51;
        }
        v10 = 129LL;
      }
      if ( *(_DWORD *)(a1 + 124) )
      {
        *((_BYTE *)v11 + 59) = *((_BYTE *)v11 + 56) ^ *((_BYTE *)v11 + 57) ^ *((_BYTE *)v11 + 58);
        *((_DWORD *)v11 + 14) ^= *(_DWORD *)(a1 + 136);
      }
      return 0;
    }
LABEL_51:
    v16 = 0;
    v17 = *(_QWORD **)(a1 + 288);
    v18 = 0LL;
    v26 = 0;
    v24 = 0LL;
    if ( v17 == (_QWORD *)(a1 + 288) )
    {
LABEL_55:
      if ( v7 == v16 )
      {
        if ( *(_QWORD *)(a1 + 192) == v18 )
        {
          if ( !BaseAddress )
          {
            return 1;
          }
          v19 = *(_QWORD *)(a1 + 328);
          if ( v19 )
          {
            v20 = 1;
            while ( 1 )
            {
              v19 += 16LL;
              v18 = *(_QWORD *)(v19 + 8);
              if ( *((_QWORD *)BaseAddress + v20) != v18 )
              {
                break;
              }
              if ( ++v20 >= 0x81u )
              {
                goto LABEL_70;
              }
            }
            if ( NtCurrentPeb()->Ldr )
            {
              DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink, 129LL);
            }
            else
            {
              DbgPrint("HEAP: ", 1LL, 129LL);
            }
            DbgPrint(
              "Pseudo Tag %04x size incorrect (%Ix != %Ix) %p\n",
              v20,
              *(_QWORD *)(v19 + 8),
              *((_QWORD *)BaseAddress + v20),
              (char *)BaseAddress + 8 * v20);
          }
          else
          {
LABEL_70:
            v21 = *(_QWORD *)(a1 + 232);
            if ( !v21 || (v18 = *(unsigned __int16 *)(a1 + 224), v22 = 1, (unsigned __int16)v18 <= 1u) )
            {
LABEL_74:
              RegionSize = 0LL;
              RtlpSecMemFreeVirtualMemory(v18, &BaseAddress, &RegionSize, 0x8000u);
              return 1;
            }
            while ( 1 )
            {
              v21 += 72LL;
              v23 = &v4[8 * v22];
              if ( *(_QWORD *)v23 != *(_QWORD *)(v21 + 8) )
              {
                break;
              }
              if ( ++v22 >= (unsigned __int16)v18 )
              {
                goto LABEL_74;
              }
            }
            if ( NtCurrentPeb()->Ldr )
            {
              DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
            }
            else
            {
              DbgPrint("HEAP: ", 1LL);
            }
            DbgPrint(
              "Tag %04x (%ws) size incorrect (%Ix != %Ix) %p\n",
              v22,
              v21 + 20,
              *(_QWORD *)(v21 + 8),
              *(_QWORD *)v23,
              &v4[8 * v22]);
          }
        }
        else
        {
          if ( NtCurrentPeb()->Ldr )
          {
            DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
          }
          else
          {
            DbgPrint("HEAP: ", v10);
          }
          DbgPrint(
            "Total size of free blocks in arena (%Id) does not match number total in heap header (%Id)\n",
            v24,
            *(_QWORD *)(a1 + 192));
        }
      }
      else
      {
        if ( NtCurrentPeb()->Ldr )
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
        }
        else
        {
          DbgPrint("HEAP: ", v10);
        }
        DbgPrint("Number of free blocks in arena (%ld) does not match number in the free lists (%ld)\n", v26, v7);
      }
    }
    else
    {
      while ( RtlpValidateHeapSegment(
                a1,
                (unsigned __int64)(v17 - 3),
                v6,
                &v26,
                &v24,
                (unsigned __int64 *)&v25,
                (__int64)v4,
                (__int64)BaseAddress) )
      {
        v17 = (_QWORD *)*v17;
        if ( v17 == (_QWORD *)(a1 + 288) )
        {
          v16 = v26;
          v18 = v24;
          goto LABEL_55;
        }
      }
    }
LABEL_37:
    RtlpBreakPointHeap();
    if ( BaseAddress )
    {
      RegionSize = 0LL;
      RtlpSecMemFreeVirtualMemory(v14, &BaseAddress, &RegionSize, 0x8000u);
    }
    return 0;
  }
  return 1;
}
