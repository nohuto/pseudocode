/*
 * XREFs of sub_180014540 @ 0x180014540
 * Callers:
 *     GetPackageInfo @ 0x180013F50 (GetPackageInfo.c)
 *     GetPackageInfo3 @ 0x1800140C0 (GetPackageInfo3.c)
 *     sub_1800B6E30 @ 0x1800B6E30 (sub_1800B6E30.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180014730 @ 0x180014730 (sub_180014730.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_1801565B8 @ 0x1801565B8 (sub_1801565B8.c)
 */

__int64 __fastcall sub_180014540(__int64 a1, int a2, _DWORD *a3, __int64 a4, int a5, unsigned int a6, _DWORD *hMem)
{
  _DWORD *v7; // r12
  _DWORD *v8; // r14
  unsigned int v9; // esi
  __int64 v10; // rdi
  int v12; // ebp
  int v13; // r13d
  int v14; // edx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  int v20; // ecx
  int v21; // edx
  int v23; // ecx
  int v24; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v26; // [rsp+60h] [rbp+8h] BYREF

  v7 = hMem;
  v8 = (_DWORD *)(a4 + 16);
  v9 = a6;
  v10 = a1 + 16;
  *a3 = 0;
  *v7 = 0;
  if ( !a4 )
    v8 = 0LL;
  if ( !v9 )
    v9 = *(_DWORD *)(a1 + 12);
  v12 = 0;
  if ( !v9 )
    return 0LL;
  v13 = a2 & 0x2600F0;
  while ( 1 )
  {
    v14 = v13;
    if ( !v13 )
      v14 = 48;
    v15 = *(_DWORD *)(v10 + 12);
    if ( (v15 & 1) != 0 )
    {
      v16 = 32;
    }
    else if ( (v15 & 2) != 0 )
    {
      v16 = 64;
    }
    else if ( (v15 & 4) != 0 )
    {
      v16 = 128;
    }
    else
    {
      v16 = 16;
      if ( (v15 & 8) != 0 )
        v16 = 0x20000;
    }
    if ( (v15 & 0x40000) != 0 )
      v16 |= 0x40000u;
    if ( (v15 & 0x80000) != 0 )
      v16 |= 0x80000u;
    if ( (v15 & 0x200000) != 0 )
      v16 |= 0x200000u;
    if ( (v16 & v14) == 0 )
      goto LABEL_25;
    v26 = 0LL;
    a6 = 0;
    hMem = 0LL;
    v17 = sub_180014730(v10, (_DWORD)v8, a5, (unsigned int)&a6, (__int64)&v26, (__int64)&hMem);
    v18 = v17;
    if ( v17 < 0 )
      break;
    v19 = a6
        + *(_DWORD *)(v10 + 32)
        + *(unsigned __int16 *)(v10 + 36)
        + *(unsigned __int16 *)(v10 + 38)
        + 2 * (*(unsigned __int16 *)(v10 + 28) + *(unsigned __int16 *)(v10 + 30) + 40);
    if ( hMem )
      LocalFree(hMem);
    *v7 += v19;
    ++*a3;
LABEL_25:
    v20 = 0;
    v21 = *(_DWORD *)v10 & 3;
    if ( v21 )
      v20 = 4 - v21;
    v10 += (unsigned int)(*(_DWORD *)v10 + v20);
    if ( v8 )
    {
      v23 = 0;
      v24 = *v8 & 3;
      if ( v24 )
        v23 = 4 - v24;
      v8 = (_DWORD *)((char *)v8 + (unsigned int)(*v8 + v23));
    }
    if ( ++v12 >= v9 )
      return 0LL;
  }
  sub_180013598((int)retaddr, 1019, (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl", v17);
  sub_1801565B8(&hMem);
  sub_180013598((int)retaddr, 1266, (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl", v18);
  return v18;
}
