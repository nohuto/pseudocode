/*
 * XREFs of PciInitializeMemoryOrderingLists
 * Callers:
 *     PciProgramMemoryArbiter
 * Callees:
 *     ArbAddOrdering
 *     ArbCopyOrderingList
 *     ArbInitializeOrderingList
 *     ArbPruneOrdering
 */

__int64 __fastcall PciInitializeMemoryOrderingLists(__int64 a1, _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2, unsigned int a3)
{
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v3; // rdi
  __int64 v4; // rbx
  __int64 v6; // r15
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v7; // r8
  __int64 result; // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  unsigned __int16 *v11; // rbp
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v12; // r15
  ULONGLONG v13; // rax
  ULONGLONG v14; // r12
  unsigned __int64 *v15; // rdi
  unsigned __int64 i; // rax
  unsigned __int64 *v17; // rdi
  unsigned __int64 j; // rax
  ULONGLONG Start; // [rsp+50h] [rbp+8h] BYREF

  Start = 0LL;
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 312);
  v6 = a3;
  if ( *(_DWORD *)v4 )
  {
    if ( *(_DWORD *)v4 == 2 )
    {
      v9 = *(_OWORD *)(v4 + 32);
      *(_BYTE *)(v4 + 24) = 1;
      v10 = *(_OWORD *)(v4 + 48);
      *(_OWORD *)(v4 + 72) = v9;
      *(_QWORD *)&v9 = *(_QWORD *)(v4 + 64);
      *(_OWORD *)(v4 + 88) = v10;
      *(_QWORD *)(v4 + 104) = v9;
    }
  }
  else
  {
    *(_OWORD *)(v4 + 8) = *(_OWORD *)(a1 + 56);
    *(_OWORD *)(a1 + 56) = 0LL;
  }
  *(_OWORD *)(v4 + 32) = 0LL;
  *(_OWORD *)(v4 + 48) = 0LL;
  *(_QWORD *)(v4 + 64) = 0LL;
  if ( a2 )
  {
    v7 = &a2[a3];
    if ( a2 < v7 )
    {
      while ( a2->Type != 3 && a2->Type != 7 || (a2->Flags & 4) == 0 )
      {
        if ( ++a2 >= v7 )
        {
          goto LABEL_8;
        }
      }
      *(_BYTE *)(v4 + 34) = 1;
    }
  }
LABEL_8:
  if ( !*(_BYTE *)(v4 + 34) )
  {
    *(_OWORD *)(a1 + 56) = *(_OWORD *)(v4 + 8);
    return 0LL;
  }
  result = ArbInitializeOrderingList(v4 + 40);
  if ( (int)result >= 0 )
  {
    v11 = (unsigned __int16 *)(v4 + 56);
    result = ArbCopyOrderingList(v4 + 56, (unsigned __int16 *)(v4 + 8));
    if ( (int)result >= 0 )
    {
      result = ArbAddOrdering((unsigned __int16 *)(v4 + 56), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( (int)result >= 0 )
      {
        v12 = &v3[v6];
        while ( v3 < v12 )
        {
          if ( (v3->Type == 3 || v3->Type == 7) && (v3->Flags & 4) != 0 )
          {
            ++*(_WORD *)(v4 + 32);
            v13 = RtlCmDecodeMemIoResource(v3, &Start);
            v14 = v13 + Start;
            result = ArbAddOrdering((unsigned __int16 *)(v4 + 40), Start, v13 + Start - 1);
            if ( (int)result < 0 )
            {
              return result;
            }
            result = ArbPruneOrdering((unsigned __int16 *)(v4 + 56), Start, v14 - 1);
            if ( (int)result < 0 )
            {
              return result;
            }
          }
          ++v3;
        }
        v15 = *(unsigned __int64 **)(a1 + 80);
        for ( i = (unsigned __int64)&v15[2 * *(unsigned __int16 *)(a1 + 72)];
              (unsigned __int64)v15 < i;
              i = *(_QWORD *)(a1 + 80) + 16LL * *(unsigned __int16 *)(a1 + 72) )
        {
          result = ArbPruneOrdering((unsigned __int16 *)(v4 + 40), *v15, v15[1]);
          if ( (int)result < 0 )
          {
            return result;
          }
          v15 += 2;
        }
        v17 = *(unsigned __int64 **)(v4 + 64);
        for ( j = (unsigned __int64)&v17[2 * *v11]; (unsigned __int64)v17 < j; j = *(_QWORD *)(v4 + 64) + 16LL * *v11 )
        {
          result = ArbAddOrdering((unsigned __int16 *)(v4 + 40), *v17, v17[1]);
          if ( (int)result < 0 )
          {
            return result;
          }
          v17 += 2;
        }
        return 0LL;
      }
    }
  }
  return result;
}
