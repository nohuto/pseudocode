/*
 * XREFs of sub_1800EABB4 @ 0x1800EABB4
 * Callers:
 *     sub_1800E7F74 @ 0x1800E7F74 (sub_1800E7F74.c)
 * Callees:
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_1800E5834 @ 0x1800E5834 (sub_1800E5834.c)
 *     sub_1800EB3B8 @ 0x1800EB3B8 (sub_1800EB3B8.c)
 *     sub_1800EB3DC @ 0x1800EB3DC (sub_1800EB3DC.c)
 *     sub_1800EDAB8 @ 0x1800EDAB8 (sub_1800EDAB8.c)
 */

void __fastcall sub_1800EABB4(_QWORD *a1)
{
  void *v2; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int64 *v4; // rsi
  unsigned __int64 v5; // rbp
  __int64 v6; // rbx
  void *v7; // rbx
  HANDLE v8; // rax
  unsigned __int64 v9; // rsi
  __int64 v10; // rbx
  void *v11; // rbx
  HANDLE v12; // rax

  sub_1800EDAB8();
  v2 = (void *)a1[12];
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v2);
    a1[12] = 0LL;
  }
  a1[13] = 0LL;
  v4 = a1 + 8;
  a1[14] = 0LL;
  if ( a1[6] )
  {
    v5 = 0LL;
    if ( *v4 )
    {
      v6 = 0LL;
      do
      {
        sub_1800EB3DC(v6 + a1[6]);
        ++v5;
        v6 += 16LL;
      }
      while ( v5 < *v4 );
    }
    v7 = (void *)a1[6];
    v8 = GetProcessHeap();
    RtlFreeHeap(v8, 0, v7);
    a1[6] = 0LL;
  }
  a1[7] = 0LL;
  *v4 = 0LL;
  sub_1800E5834((__int64)(a1 + 3));
  if ( *a1 )
  {
    v9 = 0LL;
    if ( a1[2] )
    {
      v10 = 0LL;
      do
      {
        sub_1800EB3B8(v10 + *a1);
        ++v9;
        v10 += 16LL;
      }
      while ( v9 < a1[2] );
    }
    v11 = (void *)*a1;
    v12 = GetProcessHeap();
    RtlFreeHeap(v12, 0, v11);
    *a1 = 0LL;
  }
  a1[1] = 0LL;
  a1[2] = 0LL;
}
