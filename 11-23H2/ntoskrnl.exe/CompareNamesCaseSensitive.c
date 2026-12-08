/*
 * XREFs of CompareNamesCaseSensitive
 * Callers:
 *     PfxFindPrefix
 *     PfxInsertPrefix
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareMemory
 *     RtlpIsUtf8Process
 */

__int64 __fastcall CompareNamesCaseSensitive(_RTL_SPLAY_LINKS *a1, unsigned __int16 *a2)
{
  unsigned int v3; // edi
  bool v4; // r13
  __int64 v5; // r12
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 Parent_low; // rsi
  unsigned int v9; // ebp
  unsigned int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  _RTL_SPLAY_LINKS *LeftChild; // r15
  unsigned __int8 v15; // r10
  unsigned __int8 v16; // r11
  char v17; // bl
  char v18; // r9
  unsigned __int8 v19; // dl
  unsigned __int8 v20; // al
  unsigned int i; // r9d
  unsigned int j; // r9d
  signed __int32 v23[18]; // [rsp+0h] [rbp-48h] BYREF
  __int64 v24; // [rsp+50h] [rbp+8h]

  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  if ( !RtlpIsUtf8Process(0LL) )
  {
    _InterlockedOr(v23, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v5 = CurrentServerSiloGlobals[151];
    v4 = *((_WORD *)CurrentServerSiloGlobals + 538) != 0;
  }
  Parent_low = LOWORD(a1->Parent);
  v9 = *a2;
  if ( (_WORD)Parent_low == 1
    && a1->LeftChild->Parent == (_RTL_SPLAY_LINKS *)92
    && (unsigned __int16)v9 > 1u
    && **((_BYTE **)a2 + 1) == 92 )
  {
    return 1LL;
  }
  v11 = LOWORD(a1->Parent);
  if ( (unsigned __int16)Parent_low >= (unsigned __int16)v9 )
  {
    v11 = *a2;
  }
  v12 = v11;
  v13 = RtlCompareMemory(a1->LeftChild, *((const void **)a2 + 1), v11);
  if ( v13 < v12 )
  {
    LeftChild = a1->LeftChild;
    v15 = 0;
    v16 = 0;
    v24 = *((_QWORD *)a2 + 1);
    v17 = *(_BYTE *)(v13 + v24);
    v18 = *((_BYTE *)&LeftChild->Parent + v13);
    if ( v18 != 92 )
    {
      v15 = *((_BYTE *)&LeftChild->Parent + v13);
    }
    v19 = v15;
    if ( v17 != 92 )
    {
      v16 = *(_BYTE *)(v13 + v24);
    }
    v20 = v16;
    if ( v4 )
    {
      if ( v18 == 92 )
      {
        for ( i = 0; i < v13; i += (*(_WORD *)(v5 + 2LL * *((unsigned __int8 *)&LeftChild->Parent + i)) != 0) + 1 )
        {
          ;
        }
        v19 = v15;
        if ( i != v13 )
        {
          v19 = 92;
        }
      }
      v20 = v16;
      if ( v17 == 92 )
      {
        for ( j = 0; j < v13; j += (*(_WORD *)(v5 + 2LL * *(unsigned __int8 *)(j + v24)) != 0) + 1 )
        {
          ;
        }
        v20 = v16;
        if ( j != v13 )
        {
          v20 = 92;
        }
      }
    }
    if ( v19 < v20 )
    {
      return 0LL;
    }
    if ( v19 > v20 )
    {
      return 3LL;
    }
  }
  if ( v9 <= (unsigned int)Parent_low )
  {
    return (unsigned int)(v9 < (unsigned int)Parent_low) + 2;
  }
  LOBYTE(v3) = *(_BYTE *)(Parent_low + *((_QWORD *)a2 + 1)) == 92;
  return v3;
}
