/*
 * XREFs of sub_1800A93A4 @ 0x1800A93A4
 * Callers:
 *     sub_1800A90E0 @ 0x1800A90E0 (sub_1800A90E0.c)
 *     sub_1800A9328 @ 0x1800A9328 (sub_1800A9328.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_1800869B8 @ 0x1800869B8 (sub_1800869B8.c)
 *     sub_1800A951C @ 0x1800A951C (sub_1800A951C.c)
 *     sub_180151AB4 @ 0x180151AB4 (sub_180151AB4.c)
 */

__int64 __fastcall sub_1800A93A4(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  int v5; // ebx
  __int64 v6; // rbp
  _WORD *Heap; // rbx
  char *v8; // rdx
  int v9; // esi
  __int64 v10; // r8
  __int64 v11; // rcx
  _WORD *v12; // rax
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rcx
  signed __int64 v16; // r9
  __int16 v17; // ax
  char *v18; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  int v21; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v21 = 0;
  v5 = sub_1800A951C(a1, 0LL, &v21);
  if ( v5 == -2147024774 )
  {
    v6 = (unsigned int)(v21 + 13);
    v21 += 13;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v6);
    if ( !Heap )
    {
      v4 = -2147024882;
      sub_180015A00(
        (int)retaddr,
        219,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        -2147024882,
        "RtlAllocateHeap %u",
        v21);
      goto LABEL_20;
    }
    v9 = sub_1800A951C(a1, Heap, &v21);
    if ( v9 >= 0 )
    {
      v10 = (unsigned int)v6;
      if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
      {
        v13 = 3221225485LL;
      }
      else
      {
        v11 = (unsigned int)v6;
        v12 = Heap;
        do
        {
          if ( !*v12 )
            break;
          ++v12;
          --v11;
        }
        while ( v11 );
        v13 = v11 == 0 ? 0xC000000D : 0;
        if ( v11 )
          v14 = (unsigned int)v6 - v11;
        else
          v14 = 0LL;
        if ( v11 )
        {
          v8 = (char *)&Heap[v14];
          v15 = (unsigned int)v6 - v14;
          if ( (unsigned int)v6 != v14 )
          {
            v10 = 2147483646LL;
            v16 = (char *)L"\\roaming.lock" - v8;
            do
            {
              if ( !v10 )
                break;
              v17 = *(_WORD *)&v8[v16];
              if ( !v17 )
                break;
              *(_WORD *)v8 = v17;
              --v10;
              v8 += 2;
              --v15;
            }
            while ( v15 );
          }
          v18 = v8 - 2;
          if ( v15 )
            v18 = v8;
          *(_WORD *)v18 = 0;
          v13 = v15 != 0 ? 0 : 0x80000005;
          if ( v15 )
            goto LABEL_19;
        }
      }
      sub_180151AB4(retaddr, v8, v10, v13);
LABEL_19:
      *a2 = Heap;
LABEL_20:
      sub_1800869B8(0LL);
      return v4;
    }
    sub_180015A00(
      (int)retaddr,
      222,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      v9,
      "GetStateSettingsFolder");
    sub_1800869B8(Heap);
    return (unsigned int)v9;
  }
  else
  {
    if ( v5 < 0 )
      sub_180015A00(
        (int)retaddr,
        214,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        v5,
        "GetStateSettingsFolder");
    return (unsigned int)v5;
  }
}
