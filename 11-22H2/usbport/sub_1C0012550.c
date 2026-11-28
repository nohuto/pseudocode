/*
 * XREFs of sub_1C0012550 @ 0x1C0012550
 * Callers:
 *     sub_1C0010D3C @ 0x1C0010D3C (sub_1C0010D3C.c)
 *     sub_1C0012008 @ 0x1C0012008 (sub_1C0012008.c)
 *     sub_1C00120EC @ 0x1C00120EC (sub_1C00120EC.c)
 *     sub_1C0012484 @ 0x1C0012484 (sub_1C0012484.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0012550(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, int a5)
{
  _DWORD *v7; // r8
  unsigned int v10; // esi
  _DWORD *Pool2; // rax
  _DWORD *v12; // rdx
  ULONG_PTR v13; // r10
  int v14; // r8d
  __int64 v15; // r8
  __int64 v16; // rdx
  _QWORD *v17; // rdx
  __int64 v19; // rdx

  v7 = *(_DWORD **)(a1 + 64);
  if ( *v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v7, 0x4F444648uLL, 0LL);
  if ( !a3 )
    return 3221225485LL;
  v10 = 0;
  *a3 = 0LL;
  if ( !a2 )
    return 3221225485LL;
  Pool2 = (_DWORD *)ExAllocatePool2(64LL, 56LL, 1885500277LL);
  v12 = (_DWORD *)(a2 + 640);
  if ( !Pool2 )
    Pool2 = (_DWORD *)(a2 + 640);
  v13 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v13 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x4F444648uLL, 0LL);
  v14 = *(_DWORD *)(a2 + 96);
  if ( ((v14 - 2) & 0xFFFFFFFA) != 0 || v14 == 6 )
  {
    if ( Pool2 == v12 )
    {
      if ( *(_QWORD *)(v13 + 40) )
      {
        v19 = *(_QWORD *)(v13 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
        *(_DWORD *)v19 = 726823013;
        *(_QWORD *)(v19 + 8) = a2;
        *(_QWORD *)(v19 + 16) = 0LL;
        *(_QWORD *)(v19 + 24) = a4;
      }
      ++*(_DWORD *)(a2 + 552);
    }
    else
    {
      Pool2[10] = a5;
      *((_QWORD *)Pool2 + 3) = a2;
      Pool2[4] = 1718767685;
      *((_QWORD *)Pool2 + 4) = a4;
      *((_QWORD *)Pool2 + 6) = KeGetCurrentThread();
      v15 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 728920165;
        *(_QWORD *)(v16 + 8) = a2;
        *(_QWORD *)(v16 + 16) = Pool2;
        *(_QWORD *)(v16 + 24) = a4;
      }
      v17 = *(_QWORD **)(a2 + 520);
      if ( *v17 != a2 + 512 )
        __fastfail(3u);
      *(_QWORD *)Pool2 = a2 + 512;
      *((_QWORD *)Pool2 + 1) = v17;
      *v17 = Pool2;
      *(_QWORD *)(a2 + 520) = Pool2;
    }
    *a3 = Pool2;
  }
  else
  {
    v10 = -1073741810;
    if ( Pool2 != v12 )
      ExFreePoolWithTag(Pool2, 0x70627375u);
  }
  return v10;
}
