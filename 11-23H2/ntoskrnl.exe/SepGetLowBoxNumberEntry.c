/*
 * XREFs of SepGetLowBoxNumberEntry
 * Callers:
 *     SepSetTokenLowboxNumber
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlClearAllBits
 *     RtlClearBits
 *     RtlCopySid
 *     RtlFindClearBitsAndSet
 *     RtlInsertEntryHashTable
 *     RtlNumberOfSetBits
 *     RtlSetBits
 *     SepFindMatchingLowBoxNumberEntry
 */

__int64 __fastcall SepGetLowBoxNumberEntry(__int64 a1, __int64 a2, _QWORD *a3)
{
  _RTL_DYNAMIC_HASH_TABLE *v3; // r13
  RTL_BITMAP *v4; // r14
  unsigned int v6; // ebx
  unsigned int v8; // edi
  _QWORD *Pool2; // rax
  _QWORD *v10; // rsi
  ULONG ClearBitsAndSet; // ebp
  __int64 v12; // rax
  __int64 v13; // rdx
  ULONG_PTR v14; // r8
  ULONG v16; // ebp
  unsigned int *v17; // r13
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE *v19; // [rsp+78h] [rbp+20h]

  v3 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 24);
  v4 = (RTL_BITMAP *)(a1 + 8);
  v19 = v3;
  v6 = 0;
  v18 = 0LL;
  SepFindMatchingLowBoxNumberEntry(v3, (unsigned int *)a2, &v18);
  if ( v18 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v18 + 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
    *a3 = v18;
    return 0LL;
  }
  else
  {
    v8 = (4 * *(unsigned __int8 *)(a2 + 1) + 67) & 0xFFFFFFFC;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v8, 'sLeS');
    v10 = Pool2;
    if ( Pool2 )
    {
      Pool2[4] = Pool2 + 7;
      RtlCopySid(v8 - 56, Pool2 + 7, (PSID)a2);
      ClearBitsAndSet = RtlFindClearBitsAndSet(v4, 1u, 0);
      if ( ClearBitsAndSet == -1 )
      {
        v16 = 2 * RtlNumberOfSetBits(v4);
        if ( v16 > 0x10000 )
        {
          goto LABEL_19;
        }
        v17 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int64)v16 >> 3, 'sLeS');
        if ( !v17 )
        {
          goto LABEL_19;
        }
        ExFreePoolWithTag(v4->Buffer, 0);
        v4->SizeOfBitMap = v16;
        v4->Buffer = v17;
        RtlClearAllBits(v4);
        RtlSetBits(v4, 0, v16 >> 1);
        ClearBitsAndSet = RtlFindClearBitsAndSet(v4, 1u, 0);
        if ( ClearBitsAndSet == -1 )
        {
          goto LABEL_19;
        }
        v3 = v19;
      }
      if ( ClearBitsAndSet != 0xFFFF )
      {
        v10[6] = 0LL;
        *((_DWORD *)v10 + 10) = ClearBitsAndSet + 1;
        v10[3] = 1LL;
        v12 = (unsigned int)*(unsigned __int8 *)(a2 + 1) - 1;
        v13 = *(unsigned int *)(a2 + 4 * v12 + 8);
        v14 = v13 + 1;
        if ( (_DWORD)v13 )
        {
          v14 = *(unsigned int *)(a2 + 4 * v12 + 8);
        }
        if ( RtlInsertEntryHashTable(v3, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v10, v14, 0LL) )
        {
          *a3 = v10;
          return v6;
        }
        ExFreePoolWithTag(v10, 0);
        RtlClearBits(v4, 1u, ClearBitsAndSet);
        return (unsigned int)-1073741670;
      }
LABEL_19:
      ExFreePoolWithTag(v10, 0);
      return (unsigned int)-1073741670;
    }
    return 3221225626LL;
  }
}
