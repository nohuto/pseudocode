/*
 * XREFs of CompareNamesCaseSensitive
 * Callers:
 *     PfxFindPrefix
 *     PfxInsertPrefix
 * Callees:
 *     RtlCompareMemory
 *     RtlpIsUtf8Process
 */

__int64 __fastcall CompareNamesCaseSensitive(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // edi
  bool v5; // r13
  __int64 v6; // r12
  unsigned __int16 *v8; // rdx
  unsigned __int16 *v9; // rcx
  unsigned int v10; // ebp
  __int64 v11; // rsi
  unsigned int v13; // eax
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  __int64 v16; // r15
  unsigned __int8 v17; // r10
  unsigned __int8 v18; // r11
  char v19; // bl
  char v20; // r9
  unsigned __int8 v21; // dl
  unsigned __int8 v22; // al
  unsigned int i; // r9d
  unsigned int j; // r9d
  signed __int32 v25[18]; // [rsp+0h] [rbp-48h] BYREF

  v3 = 0;
  v5 = 0;
  v6 = 0LL;
  if ( !(unsigned __int8)RtlpIsUtf8Process(a1, a2, a3) )
  {
    _InterlockedOr(v25, 0);
    v6 = qword_1801847F0;
    v5 = GlobalRtlNlsState.DBCSCodePage != 0;
  }
  v10 = *v8;
  v11 = *v9;
  if ( (_WORD)v11 == 1 && **((_BYTE **)v9 + 1) == 92 && (unsigned __int16)v10 > 1u && **(_BYTE **)(a2 + 8) == 92 )
  {
    return 1LL;
  }
  v13 = *v9;
  if ( (unsigned __int16)v11 >= (unsigned __int16)v10 )
  {
    v13 = *v8;
  }
  v14 = v13;
  v15 = RtlCompareMemory(*(const void **)(a1 + 8), *(const void **)(a2 + 8), v13);
  if ( v15 < v14 )
  {
    v16 = *(_QWORD *)(a1 + 8);
    v17 = 0;
    v18 = 0;
    v19 = *(_BYTE *)(v15 + *(_QWORD *)(a2 + 8));
    v20 = *(_BYTE *)(v15 + v16);
    if ( v20 != 92 )
    {
      v17 = *(_BYTE *)(v15 + v16);
    }
    v21 = v17;
    if ( v19 != 92 )
    {
      v18 = *(_BYTE *)(v15 + *(_QWORD *)(a2 + 8));
    }
    v22 = v18;
    if ( v5 )
    {
      if ( v20 == 92 )
      {
        for ( i = 0; i < v15; i += (*(_WORD *)(v6 + 2LL * *(unsigned __int8 *)(i + v16)) != 0) + 1 )
        {
          ;
        }
        v21 = v17;
        if ( i != v15 )
        {
          v21 = 92;
        }
      }
      v22 = v18;
      if ( v19 == 92 )
      {
        for ( j = 0; j < v15; j += (*(_WORD *)(v6 + 2LL * *(unsigned __int8 *)(j + *(_QWORD *)(a2 + 8))) != 0) + 1 )
        {
          ;
        }
        v22 = v18;
        if ( j != v15 )
        {
          v22 = 92;
        }
      }
    }
    if ( v21 < v22 )
    {
      return 0LL;
    }
    if ( v21 > v22 )
    {
      return 3LL;
    }
  }
  if ( v10 <= (unsigned int)v11 )
  {
    return (unsigned int)(v10 < (unsigned int)v11) + 2;
  }
  LOBYTE(v3) = *(_BYTE *)(v11 + *(_QWORD *)(a2 + 8)) == 92;
  return v3;
}
