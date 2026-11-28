/*
 * XREFs of sub_18016BDE0 @ 0x18016BDE0
 * Callers:
 *     sub_1800EBEA0 @ 0x1800EBEA0 (sub_1800EBEA0.c)
 *     sub_18016BBE0 @ 0x18016BBE0 (sub_18016BBE0.c)
 * Callees:
 *     sub_180013238 @ 0x180013238 (sub_180013238.c)
 *     sub_1800132B8 @ 0x1800132B8 (sub_1800132B8.c)
 *     sub_1800132E4 @ 0x1800132E4 (sub_1800132E4.c)
 *     sub_180013310 @ 0x180013310 (sub_180013310.c)
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_18008A1A8 @ 0x18008A1A8 (sub_18008A1A8.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

void *__fastcall sub_18016BDE0(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // rsi
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // rsi
  unsigned __int64 v13; // rsi
  _QWORD *v14; // rbx
  _DWORD *v15; // rax
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *Heap; // rax
  volatile signed __int32 *v18; // rdi
  void *result; // rax
  char *v20; // rcx
  char *v21; // rbx
  char *v22; // rax
  char *v23; // rax
  char *v24; // rax
  char *v25; // rax
  char *v26; // rax
  char *v27; // rax
  char *v28; // rax
  char *v29; // rax
  char *v30; // rax
  char *v31; // rax

  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(a1 + 112) = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(a1 + 128) = *(_OWORD *)(a2 + 128);
  *(_QWORD *)(a1 + 144) = *(_QWORD *)(a2 + 144);
  v4 = sub_1800132E4(*(_QWORD *)(a2 + 120));
  v5 = sub_1800132E4(*(_QWORD *)(a2 + 96)) + v4;
  v6 = sub_1800132E4(*(_QWORD *)(a2 + 24)) + v5;
  v7 = sub_1800132B8(*(_QWORD *)(a2 + 112)) + v6;
  v8 = sub_1800132B8(*(_QWORD *)(a2 + 88)) + v7;
  v9 = sub_1800132B8(*(_QWORD *)(a2 + 72)) + v8;
  v10 = sub_1800132B8(*(_QWORD *)(a2 + 56)) + v9;
  v11 = sub_1800132B8(*(_QWORD *)(a2 + 48)) + v10;
  v12 = sub_1800132B8(*(_QWORD *)(a2 + 40)) + v11;
  v13 = sub_1800132B8(*(_QWORD *)(a2 + 128)) + v12;
  v14 = (_QWORD *)(a1 + 152);
  v15 = *(_DWORD **)(a1 + 152);
  if ( !v15 || *v15 != 1 || *(_QWORD *)(a1 + 160) < v13 )
  {
    sub_18008A1A8(a1 + 152);
    if ( v13 )
    {
      ProcessHeap = GetProcessHeap();
      Heap = (volatile signed __int32 *)RtlAllocateHeap(ProcessHeap, 0, v13 + 4);
      v18 = Heap;
      if ( Heap )
      {
        *Heap = 0;
        sub_18008A1A8(a1 + 152);
        *v14 = v18;
        *(_QWORD *)(a1 + 160) = v13;
        _InterlockedIncrement(v18);
      }
    }
    else
    {
      sub_18008A1A8(a1 + 152);
    }
  }
  result = (void *)-*v14;
  v20 = (char *)((*v14 + 4LL) & -(__int64)(*v14 != 0LL));
  if ( v20 )
  {
    v21 = &v20[*(_QWORD *)(a1 + 160)];
    v22 = sub_180013310(v20, v21, *(_WORD **)(a2 + 24), (_QWORD *)(a1 + 24));
    v23 = sub_180013238(v22, v21, *(_BYTE **)(a2 + 40), (_QWORD *)(a1 + 40));
    v24 = sub_180013238(v23, v21, *(_BYTE **)(a2 + 48), (_QWORD *)(a1 + 48));
    v25 = sub_180013238(v24, v21, *(_BYTE **)(a2 + 56), (_QWORD *)(a1 + 56));
    v26 = sub_180013238(v25, v21, *(_BYTE **)(a2 + 72), (_QWORD *)(a1 + 72));
    v27 = sub_180013238(v26, v21, *(_BYTE **)(a2 + 128), (_QWORD *)(a1 + 128));
    v28 = sub_180013238(v27, v21, *(_BYTE **)(a2 + 112), (_QWORD *)(a1 + 112));
    v29 = sub_180013310(v28, v21, *(_WORD **)(a2 + 120), (_QWORD *)(a1 + 120));
    v30 = sub_180013238(v29, v21, *(_BYTE **)(a2 + 88), (_QWORD *)(a1 + 88));
    v31 = sub_180013310(v30, v21, *(_WORD **)(a2 + 96), (_QWORD *)(a1 + 96));
    return memset(v31, 0, v21 - v31);
  }
  return result;
}
