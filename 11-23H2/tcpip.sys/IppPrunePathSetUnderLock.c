/*
 * XREFs of IppPrunePathSetUnderLock
 * Callers:
 *     IppAllocatePathUnderLock
 *     IppCreateForwardPath
 *     IppTimeout
 * Callees:
 *     IppCleanupForwardPathPrimitive
 *     IppCleanupPathPrimitive
 */

__int64 __fastcall IppPrunePathSetUnderLock(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r12
  _DWORD *v5; // rsi
  unsigned __int64 v6; // rdi
  __int64 result; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *v8; // r13
  _RTL_DYNAMIC_HASH_TABLE *v9; // r14
  unsigned int v10; // ebp
  unsigned int v11; // r15d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rsi
  bool v14; // zf
  unsigned int v16; // [rsp+88h] [rbp+10h]
  int v18; // [rsp+98h] [rbp+20h]

  v4 = a1;
  v5 = (_DWORD *)(a2 + 324);
  v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( *(_DWORD *)(a2 + 412) )
  {
    v8 = (_RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *)(a2 + 344);
    v9 = (_RTL_DYNAMIC_HASH_TABLE *)(a2 + 384);
  }
  else
  {
    result = (unsigned int)*v5;
    if ( *(_DWORD *)(a2 + 404) < (unsigned int)result )
    {
      return result;
    }
    *(_DWORD *)(a2 + 340) = 0;
    v8 = (_RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *)(a2 + 344);
    *(_DWORD *)(a2 + 332) = 0;
    v9 = (_RTL_DYNAMIC_HASH_TABLE *)(a2 + 384);
    RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 384), (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 344));
  }
  v10 = 2 * *v5;
  v16 = v10;
  v18 = 0;
  v11 = TcpipIsServerSKU != 0 ? 120 : 20;
  if ( a3 )
  {
    while ( 1 )
    {
      v12 = RtlWeaklyEnumerateEntryHashTable(v9, v8);
      v13 = v12;
      if ( !v12 )
      {
        break;
      }
      if ( a2 == v4 + 1216 )
      {
        if ( HIDWORD(v12[2].Linkage.Blink) == 1 )
        {
          if ( *(_DWORD *)(a2 + 404) > v10 || (int)v6 - HIDWORD(v12[3].Linkage.Blink) > v11 )
          {
            LOBYTE(v12[3].Linkage.Blink) &= ~1u;
            RtlRemoveEntryHashTable(v9, v12, 0LL);
            v14 = HIDWORD(v13[2].Linkage.Blink) == 0;
            HIDWORD(v13[3].Linkage.Blink) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
            if ( v14 )
            {
              goto LABEL_28;
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v13[2].Linkage.Blink + 1, 0xFFFFFFFF) == 1 )
            {
              IppCleanupForwardPathPrimitive(v13);
            }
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
          if ( *(_DWORD *)(a2 + 404) > v16 || (int)v6 - HIDWORD(v12[1].Linkage.Blink) > v11 )
          {
            RtlRemoveEntryHashTable(v9, v12, 0LL);
            v14 = LODWORD(v13[1].Linkage.Blink) == 0;
            HIDWORD(v13[1].Linkage.Blink) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
            if ( v14 )
            {
LABEL_28:
              KeBugCheck(0x1Cu);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v13[1].Linkage.Blink, 0xFFFFFFFF) == 1 )
            {
              IppCleanupPathPrimitive((unsigned int *)&v13[-2]);
            }
            ++*(_DWORD *)(a2 + 332);
          }
          else
          {
            ++*(_DWORD *)(a2 + 340);
          }
          v4 = a1;
        }
        v10 = v16;
      }
      result = (unsigned int)(v18 + 1);
      v18 = result;
      if ( (unsigned int)result >= a3 )
      {
        return result;
      }
    }
  }
  RtlEndWeakEnumerationHashTable(v9, v8);
  result = *(unsigned int *)(a2 + 340);
  *(_QWORD *)(a2 + 336) = (unsigned int)result;
  *(_DWORD *)(a2 + 328) = v6;
  return result;
}
