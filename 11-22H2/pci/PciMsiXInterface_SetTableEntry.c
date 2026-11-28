/*
 * XREFs of PciMsiXInterface_SetTableEntry @ 0x1C0027710
 * Callers:
 *     <none>
 * Callees:
 *     PciProcessInterruptMessageData @ 0x1C0004114 (PciProcessInterruptMessageData.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 */

__int64 __fastcall PciMsiXInterface_SetTableEntry(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v5; // rbx
  __int64 result; // rax
  __int64 v7; // rax
  unsigned int v8; // edx
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int64 *v11; // rdi
  _DWORD *v12; // r8
  __int64 v13; // rcx
  _DWORD *v14; // rsi
  unsigned __int64 *v15; // rsi
  int v16; // eax
  _DWORD *v17; // rdi
  __int64 v18; // rcx
  unsigned __int64 *v19; // rsi
  _DWORD *v20; // rdi
  __int64 i; // rcx
  signed __int32 v22[8]; // [rsp+0h] [rbp-60h] BYREF
  int v23; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v24; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v25; // [rsp+40h] [rbp-20h] BYREF
  int v26; // [rsp+48h] [rbp-18h]
  unsigned int v27; // [rsp+4Ch] [rbp-14h]

  v24 = 0LL;
  v23 = 0;
  v27 = 0;
  v5 = a2;
  if ( *(_DWORD *)a1 != 1147757392
    || *(_DWORD *)(a1 + 904) != 3
    || a2 >= *(_DWORD *)(a1 + 1044)
    || a3 >= *(_DWORD *)(a1 + 928) )
  {
    return 3221225485LL;
  }
  if ( !*(_QWORD *)(a1 + 920) )
    return 3221225860LL;
  result = PciProcessInterruptMessageData(a1, *(_DWORD **)(a1 + 944), a3, &v24, &v23);
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 936);
    v8 = *(_DWORD *)(v7 + 4 * v5) & 0x80000000;
    *(_DWORD *)(v7 + 4 * v5) = v8 | a3;
    v9 = *(_QWORD *)(a1 + 920);
    v10 = v24;
    v11 = &v25;
    v12 = (_DWORD *)(16 * v5 + v9);
    v13 = 4LL;
    v14 = v12;
    while ( v13 )
    {
      *(_DWORD *)v11 = *v14++;
      v11 = (unsigned __int64 *)((char *)v11 + 4);
      --v13;
    }
    v25 = v10;
    v26 = v23;
    if ( !v8 )
    {
      v15 = &v25;
      v16 = v27 | 1;
      v17 = v12;
      v18 = 4LL;
      v27 |= 1u;
      while ( v18 )
      {
        *v17 = *(_DWORD *)v15;
        v15 = (unsigned __int64 *)((char *)v15 + 4);
        ++v17;
        --v18;
      }
      _InterlockedOr(v22, 0);
      v27 = v16 & 0xFFFFFFFE;
    }
    v19 = &v25;
    v20 = v12;
    for ( i = 4LL; i; --i )
    {
      *v20 = *(_DWORD *)v19;
      v19 = (unsigned __int64 *)((char *)v19 + 4);
      ++v20;
    }
    _InterlockedOr(v22, 0);
    return 0LL;
  }
  return result;
}
