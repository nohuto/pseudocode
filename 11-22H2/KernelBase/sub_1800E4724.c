/*
 * XREFs of sub_1800E4724 @ 0x1800E4724
 * Callers:
 *     sub_1800D757C @ 0x1800D757C (sub_1800D757C.c)
 * Callees:
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

char __fastcall sub_1800E4724(__int64 *a1, char a2)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx

  v3 = *a1;
  v4 = *(_QWORD *)(v3 + 2080) - *(_QWORD *)(v3 + 2072);
  if ( !a2 )
  {
    if ( v4 >= 5 || (unsigned __int8)sub_1800E6ACC(v3, 5LL) )
    {
      v10 = *a1;
      **(_BYTE **)(*a1 + 2072) = 102;
      ++*(_QWORD *)(v10 + 2072);
      v11 = *a1;
      **(_BYTE **)(*a1 + 2072) = 97;
      ++*(_QWORD *)(v11 + 2072);
      v12 = *a1;
      **(_BYTE **)(*a1 + 2072) = 108;
      ++*(_QWORD *)(v12 + 2072);
      v13 = *a1;
      **(_BYTE **)(*a1 + 2072) = 115;
      ++*(_QWORD *)(v13 + 2072);
      v14 = *a1;
      **(_BYTE **)(*a1 + 2072) = 101;
      ++*(_QWORD *)(v14 + 2072);
      return 1;
    }
LABEL_9:
    sub_18013A374(v5);
  }
  if ( v4 < 4 && !(unsigned __int8)sub_1800E6ACC(v3, 4LL) )
    goto LABEL_9;
  v6 = *a1;
  **(_BYTE **)(*a1 + 2072) = 116;
  ++*(_QWORD *)(v6 + 2072);
  v7 = *a1;
  **(_BYTE **)(*a1 + 2072) = 114;
  ++*(_QWORD *)(v7 + 2072);
  v8 = *a1;
  **(_BYTE **)(*a1 + 2072) = 117;
  ++*(_QWORD *)(v8 + 2072);
  v9 = *a1;
  **(_BYTE **)(*a1 + 2072) = 101;
  ++*(_QWORD *)(v9 + 2072);
  return 1;
}
