/*
 * XREFs of sub_1800B6E30 @ 0x1800B6E30
 * Callers:
 *     GetCurrentPackageInfo3 @ 0x180012ED0 (GetCurrentPackageInfo3.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180014240 @ 0x180014240 (sub_180014240.c)
 *     sub_180014540 @ 0x180014540 (sub_180014540.c)
 *     sub_180014DB0 @ 0x180014DB0 (sub_180014DB0.c)
 */

__int64 __fastcall sub_1800B6E30(__int64 a1, char a2)
{
  __int64 v3; // rdi
  int v4; // ebp
  int v6; // r8d
  int v7; // r10d
  __int64 v8; // r14
  int v9; // r15d
  unsigned int v10; // eax
  int v11; // esi
  int v13; // edx
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]
  int v15; // [rsp+90h] [rbp+8h] BYREF
  int hMem; // [rsp+A0h] [rbp+18h] BYREF
  unsigned int v17; // [rsp+A8h] [rbp+20h] BYREF

  v17 = 0;
  v3 = qword_180383710;
  v4 = 0;
  while ( 1 )
  {
    if ( !sub_180014DB0(**(_DWORD **)a1, (*(_DWORD *)(v3 + 16) & 8) != 0) )
    {
      if ( v6 )
        **(_BYTE **)(a1 + 56) = 1;
      goto LABEL_13;
    }
    if ( v6 )
    {
      v8 = 0LL;
      v9 = 0;
    }
    else
    {
      v8 = **(_QWORD **)(a1 + 8);
      v9 = **(_DWORD **)(a1 + 16);
    }
    v10 = *(_DWORD *)(v3 + 24);
    v15 = 0;
    hMem = 0;
    v11 = sub_180014540(*(_QWORD *)(v3 + 96), v7, &v15, v8, v9, v10, &hMem);
    if ( v11 < 0 )
      break;
    if ( a2 )
    {
      v11 = sub_180014240(
              *(_QWORD *)(v3 + 96),
              **(_DWORD **)a1,
              v15,
              **(_DWORD **)(a1 + 24),
              v4,
              v8,
              v9,
              ***(_DWORD ***)(a1 + 32),
              **(_DWORD ***)(a1 + 40),
              &v17);
      if ( v11 < 0 )
      {
        v13 = 327;
        goto LABEL_17;
      }
      v4 += v15;
    }
    else
    {
      **(_DWORD **)(a1 + 48) += hMem;
      **(_DWORD **)(a1 + 24) += v15;
    }
LABEL_13:
    v3 = *(_QWORD *)(v3 + 8);
    if ( !v3 )
      return 0LL;
  }
  v13 = 323;
LABEL_17:
  sub_180013598((int)retaddr, v13, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v11);
  return (unsigned int)v11;
}
