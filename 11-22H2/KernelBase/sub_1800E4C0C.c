/*
 * XREFs of sub_1800E4C0C @ 0x1800E4C0C
 * Callers:
 *     sub_1800E2DAC @ 0x1800E2DAC (sub_1800E2DAC.c)
 * Callees:
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

char __fastcall sub_1800E4C0C(__int64 *a1, unsigned __int8 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rdi
  __int64 v5; // rcx
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  char v13; // dl
  _BYTE *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  char result; // al

  v3 = a3;
  v5 = *a1;
  v7 = 6 * a3 + 2;
  if ( *(_QWORD *)(v5 + 2080) - *(_QWORD *)(v5 + 2072) < v7 && !(unsigned __int8)sub_1800E6ACC(v5, v7) )
    sub_18013A374(v8);
  v9 = *a1;
  **(_BYTE **)(*a1 + 2072) = 34;
  ++*(_QWORD *)(v9 + 2072);
  v10 = 0LL;
  while ( v10 < v3 )
  {
    v11 = *a2++;
    v12 = *a1;
    ++v10;
    v13 = aUuuuuuuubtnufr[v11];
    v14 = *(_BYTE **)(*a1 + 2072);
    if ( v13 )
    {
      *v14 = 92;
      ++*(_QWORD *)(v12 + 2072);
      v15 = *a1;
      **(_BYTE **)(*a1 + 2072) = v13;
      ++*(_QWORD *)(v15 + 2072);
      if ( v13 == 117 )
      {
        v16 = *a1;
        **(_BYTE **)(*a1 + 2072) = 48;
        ++*(_QWORD *)(v16 + 2072);
        v17 = *a1;
        **(_BYTE **)(*a1 + 2072) = 48;
        ++*(_QWORD *)(v17 + 2072);
        v18 = *a1;
        **(_BYTE **)(*a1 + 2072) = *((_BYTE *)&qword_1803403D0[20] + ((unsigned __int64)(unsigned int)v11 >> 4));
        ++*(_QWORD *)(v18 + 2072);
        v19 = *a1;
        **(_BYTE **)(*a1 + 2072) = *((_BYTE *)&qword_1803403D0[20] + (v11 & 0xF));
        ++*(_QWORD *)(v19 + 2072);
      }
    }
    else
    {
      *v14 = v11;
      ++*(_QWORD *)(v12 + 2072);
    }
  }
  v20 = *a1;
  result = 1;
  **(_BYTE **)(*a1 + 2072) = 34;
  ++*(_QWORD *)(v20 + 2072);
  return result;
}
