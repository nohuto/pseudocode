/*
 * XREFs of IppPrunePathSetUnderLock @ 0x1C0177A98
 * Callers:
 *     IppTimeout @ 0x1C006AC60 (IppTimeout.c)
 *     IppAllocatePathUnderLock @ 0x1C00850BC (IppAllocatePathUnderLock.c)
 *     IppCreateForwardPath @ 0x1C0175158 (IppCreateForwardPath.c)
 * Callees:
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppCleanupForwardPathPrimitive @ 0x1C0174D78 (IppCleanupForwardPathPrimitive.c)
 */

__int64 __fastcall IppPrunePathSetUnderLock(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rbp
  unsigned __int64 v6; // rdi
  __int64 result; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *v8; // r12
  _RTL_DYNAMIC_HASH_TABLE *v9; // r15
  unsigned int v10; // r13d
  unsigned int v11; // r14d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rsi
  bool v14; // zf
  int v16; // [rsp+78h] [rbp+10h]

  v5 = a1;
  v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( *(_DWORD *)(a2 + 412) )
  {
    v8 = (_RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *)(a2 + 344);
    v9 = (_RTL_DYNAMIC_HASH_TABLE *)(a2 + 384);
  }
  else
  {
    result = *(unsigned int *)(a2 + 324);
    if ( *(_DWORD *)(a2 + 404) < (unsigned int)result )
      return result;
    *(_DWORD *)(a2 + 340) = 0;
    v8 = (_RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *)(a2 + 344);
    *(_DWORD *)(a2 + 332) = 0;
    v9 = (_RTL_DYNAMIC_HASH_TABLE *)(a2 + 384);
    RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 384), (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 344));
  }
  v10 = 2 * *(_DWORD *)(a2 + 324);
  v16 = 0;
  v11 = TcpipIsServerSKU != 0 ? 120 : 20;
  if ( a3 )
  {
    while ( 1 )
    {
      v12 = RtlWeaklyEnumerateEntryHashTable(v9, v8);
      v13 = v12;
      if ( !v12 )
        break;
      if ( a2 == v5 + 1216 )
      {
        if ( LODWORD(v12[2].Linkage.Blink) == 1 )
        {
          if ( *(_DWORD *)(a2 + 404) > v10 || (int)v6 - HIDWORD(v12[3].Linkage.Flink) > v11 )
          {
            LOBYTE(v12[3].Linkage.Flink) &= ~1u;
            RtlRemoveEntryHashTable(v9, v12, 0LL);
            v14 = LODWORD(v13[2].Linkage.Blink) == 0;
            HIDWORD(v13[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( v14 )
              goto LABEL_27;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v13[2].Linkage.Blink, 0xFFFFFFFF) == 1 )
              IppCleanupForwardPathPrimitive((PSLIST_ENTRY)v13);
            ++*(_DWORD *)(a2 + 332);
          }
          else
          {
            ++*(_DWORD *)(a2 + 340);
          }
        }
      }
      else
      {
        if ( LODWORD(v12[1].Linkage.Blink) == 1 )
        {
          if ( *(_DWORD *)(a2 + 404) > v10 || (int)v6 - HIDWORD(v12[1].Linkage.Blink) > v11 )
          {
            RtlRemoveEntryHashTable(v9, v12, 0LL);
            v14 = LODWORD(v13[1].Linkage.Blink) == 0;
            HIDWORD(v13[1].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( v14 )
LABEL_27:
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v13[1].Linkage.Blink, 0xFFFFFFFF) == 1 )
              IppCleanupPathPrimitive((PSLIST_ENTRY)&v13[-2]);
            ++*(_DWORD *)(a2 + 332);
          }
          else
          {
            ++*(_DWORD *)(a2 + 340);
          }
        }
        v5 = a1;
      }
      result = (unsigned int)(v16 + 1);
      v16 = result;
      if ( (unsigned int)result >= a3 )
        return result;
    }
  }
  RtlEndWeakEnumerationHashTable(v9, v8);
  result = *(unsigned int *)(a2 + 340);
  *(_QWORD *)(a2 + 336) = (unsigned int)result;
  *(_DWORD *)(a2 + 328) = v6;
  return result;
}
