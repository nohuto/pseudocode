/*
 * XREFs of LfsGetActiveLsnRangeInternal @ 0x1C0187990
 * Callers:
 *     LfsWrite @ 0x1C0121960 (LfsWrite.c)
 *     LfsGetActiveLsnRange @ 0x1C0187918 (LfsGetActiveLsnRange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsGetActiveLsnRangeInternal(__int64 a1, _QWORD *a2, unsigned __int64 *a3)
{
  __int64 v4; // r10
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  __int64 result; // rax
  unsigned int v12; // eax
  unsigned int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // r8
  int v17; // ecx
  unsigned __int64 v18; // r8

  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 != a1 + 144 )
  {
    v7 = *(unsigned int *)(v4 + 40);
    v8 = *(_QWORD *)(v4 + 32);
    if ( ((unsigned int)v7 & *(_DWORD *)(a1 + 44)) != 0 )
      v9 = v7 + *(_QWORD *)(v4 + 16);
    else
      v9 = *(_QWORD *)(v4 + 16) + v7 + *(unsigned int *)(a1 + 80);
LABEL_4:
    v10 = (v8 << *(_DWORD *)(a1 + 124)) + (v9 >> 3);
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
  {
    v12 = *(_DWORD *)(a1 + 72);
    v13 = *(_DWORD *)(a1 + 80);
    if ( v13 <= v12 )
      v13 = v12;
    v8 = *(_QWORD *)(a1 + 104);
    v9 = *(_QWORD *)(a1 + 64) + v13;
    goto LABEL_4;
  }
  v14 = *(_QWORD *)(a1 + 64);
  v15 = *(_QWORD *)(a1 + 104);
  v16 = v14 + *(unsigned int *)(a1 + 80);
  v17 = *(_DWORD *)(a1 + 124);
  v18 = v16 >> 3;
  if ( v14 == *(_QWORD *)(a1 + 56) )
    ++v15;
  v10 = v18 + (v15 << v17);
LABEL_5:
  *a3 = v10;
  result = *(_QWORD *)(a1 + 264);
  *a2 = result;
  return result;
}
