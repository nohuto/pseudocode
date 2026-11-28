/*
 * XREFs of PciInitializeMemoryOrderingLists @ 0x1C00541F8
 * Callers:
 *     PciProgramMemoryArbiter @ 0x1C00540A4 (PciProgramMemoryArbiter.c)
 * Callees:
 *     ArbInitializeOrderingList @ 0x1C0049B34 (ArbInitializeOrderingList.c)
 *     ArbAddOrdering @ 0x1C004A458 (ArbAddOrdering.c)
 *     ArbPruneOrdering @ 0x1C004A4E0 (ArbPruneOrdering.c)
 *     ArbCopyOrderingList @ 0x1C0079444 (ArbCopyOrderingList.c)
 */

__int64 __fastcall PciInitializeMemoryOrderingLists(
        __int64 a1,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2,
        unsigned int a3)
{
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v3; // rdi
  __int64 v4; // rbx
  __int64 v6; // r15
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v7; // r8
  __int64 result; // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  unsigned __int16 *v11; // rbp
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v12; // r12
  ULONGLONG v13; // rax
  ULONGLONG v14; // r15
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
  if ( a2 && (v7 = &a2[a3], a2 < v7) )
  {
    do
    {
      if ( ((a2->Type - 3) & 0xFB) == 0 && (a2->Flags & 4) != 0 )
      {
        *(_BYTE *)(v4 + 34) = 1;
        goto LABEL_15;
      }
      ++a2;
    }
    while ( a2 < v7 );
    if ( !*(_BYTE *)(v4 + 34) )
      goto LABEL_8;
LABEL_15:
    result = ArbInitializeOrderingList(v4 + 40);
    if ( (int)result >= 0 )
    {
      v11 = (unsigned __int16 *)(v4 + 56);
      result = ArbCopyOrderingList(v4 + 56, v4 + 8);
      if ( (int)result >= 0 )
      {
        result = ArbAddOrdering((unsigned __int16 *)(v4 + 56), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        if ( (int)result >= 0 )
        {
          v12 = &v3[v6];
          while ( 1 )
          {
            if ( ((v3->Type - 3) & 0xFB) == 0 && (v3->Flags & 4) != 0 )
            {
              ++*(_WORD *)(v4 + 32);
              v13 = RtlCmDecodeMemIoResource(v3, &Start);
              v14 = v13 + Start;
              result = ArbAddOrdering((unsigned __int16 *)(v4 + 40), Start, v13 + Start - 1);
              if ( (int)result < 0 )
                break;
              result = ArbPruneOrdering((unsigned __int16 *)(v4 + 56), Start, v14 - 1);
              if ( (int)result < 0 )
                break;
            }
            if ( ++v3 >= v12 )
            {
              v15 = *(unsigned __int64 **)(a1 + 80);
              for ( i = (unsigned __int64)&v15[2 * *(unsigned __int16 *)(a1 + 72)];
                    (unsigned __int64)v15 < i;
                    i = *(_QWORD *)(a1 + 80) + 16LL * *(unsigned __int16 *)(a1 + 72) )
              {
                result = ArbPruneOrdering((unsigned __int16 *)(v4 + 40), *v15, v15[1]);
                if ( (int)result < 0 )
                  return result;
                v15 += 2;
              }
              v17 = *(unsigned __int64 **)(v4 + 64);
              for ( j = (unsigned __int64)&v17[2 * *v11]; (unsigned __int64)v17 < j; j = *(_QWORD *)(v4 + 64)
                                                                                       + 16LL * *v11 )
              {
                result = ArbAddOrdering((unsigned __int16 *)(v4 + 40), *v17, v17[1]);
                if ( (int)result < 0 )
                  return result;
                v17 += 2;
              }
              return 0LL;
            }
          }
        }
      }
    }
  }
  else
  {
LABEL_8:
    *(_OWORD *)(a1 + 56) = *(_OWORD *)(v4 + 8);
    return 0LL;
  }
  return result;
}
