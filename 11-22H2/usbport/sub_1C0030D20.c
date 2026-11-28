/*
 * XREFs of sub_1C0030D20 @ 0x1C0030D20
 * Callers:
 *     sub_1C0007B80 @ 0x1C0007B80 (sub_1C0007B80.c)
 *     sub_1C0030C00 @ 0x1C0030C00 (sub_1C0030C00.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

__int64 __fastcall sub_1C0030D20(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  _DWORD *v8; // rdi
  __int64 v9; // rcx
  ULONG_PTR v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned int v14; // r11d
  unsigned int v15; // r10d
  unsigned int v16; // eax
  __int64 v17; // r14
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned int v23; // r9d
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 result; // rax

  sub_1C00117B0(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  v8 = (_DWORD *)(a3 + 16);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v9 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v9 = 1767141475;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = (unsigned int)*v8;
    *(_QWORD *)(v9 + 24) = a3;
  }
  v10 = a3 - 352;
  sub_1C00117B0(v10, *(_DWORD *)(v10 + 48), 0x43787254u);
  v11 = *(_QWORD *)(a1 + 64);
  v12 = *(_QWORD *)(v10 + 232);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v13 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v13 = 1767207011;
    *(_QWORD *)(v13 + 8) = 0LL;
    *(_QWORD *)(v13 + 16) = v10;
    *(_QWORD *)(v13 + 24) = v12;
  }
  v14 = 0;
  *(_DWORD *)(v10 + 192) = *v8;
  v15 = 0;
  *(_DWORD *)(v12 + 136) = 0;
  v16 = *(_DWORD *)(a4 + 4);
  if ( v16 )
  {
    do
    {
      v17 = 56LL * v15;
      v14 += *(_DWORD *)(v17 + a4 + 20);
      v18 = *(_DWORD *)(v17 + a4 + 32);
      *(_DWORD *)(v12 + 12LL * v15 + 148) = v18;
      if ( v18 == -1073741815 )
      {
        *(_DWORD *)(v12 + 12LL * v15 + 148) = 0;
        v18 = 0;
        v19 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v19 + 40) )
        {
          v20 = *(_QWORD *)(v19 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
          *(_DWORD *)v20 = 1380280169;
          *(_QWORD *)(v20 + 8) = *(int *)(v12 + 12LL * v15 + 148);
          *(_QWORD *)(v20 + 16) = v10;
          *(_QWORD *)(v20 + 24) = v12;
          v18 = *(_DWORD *)(v12 + 12LL * v15 + 148);
        }
      }
      if ( v18 )
        ++*(_DWORD *)(v12 + 136);
      if ( *(_DWORD *)(v10 + 128) == 1 )
        *(_DWORD *)(v12 + 12LL * v15 + 144) = *(_DWORD *)(v17 + a4 + 20);
      v21 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v21 + 40) )
      {
        v22 = *(_QWORD *)(v21 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
        *(_DWORD *)v22 = 1349481321;
        *(_QWORD *)(v22 + 8) = *(unsigned int *)(v12 + 12LL * v15 + 144);
        *(_QWORD *)(v22 + 16) = *(int *)(v12 + 12LL * v15 + 148);
        *(_QWORD *)(v22 + 24) = v14;
      }
      v16 = *(_DWORD *)(a4 + 4);
      ++v15;
    }
    while ( v15 < v16 );
  }
  v23 = -1073739008;
  v24 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v12 + 136) != v16 )
    v23 = 0;
  if ( *(_QWORD *)(v24 + 40) )
  {
    v25 = *(_QWORD *)(v24 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
    *(_DWORD *)v25 = 1148154729;
    *(_QWORD *)(v25 + 8) = 0LL;
    *(_QWORD *)(v25 + 16) = v14;
    *(_QWORD *)(v25 + 24) = *(unsigned int *)(v12 + 136);
  }
  result = v23;
  *(_DWORD *)(v10 + 196) = v14;
  return result;
}
