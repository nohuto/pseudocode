/*
 * XREFs of ConvertToInteger
 * Callers:
 *     Concat
 *     ToInteger
 *     ValidateArgTypes
 * Callees:
 *     _strtoui64_0
 *     FreeDataBuffs
 *     memmove
 */

__int64 __fastcall ConvertToInteger(__int64 a1, __int64 a2)
{
  int v2; // r8d
  unsigned int v3; // ebx
  unsigned __int64 v6; // r8
  int v7; // r8d
  unsigned int v8; // ecx
  unsigned int v9; // eax
  unsigned __int64 v10; // rax
  __int128 v11; // xmm1
  __int64 v12; // xmm0_8
  __int128 v14; // [rsp+20h] [rbp-38h]
  __int128 v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-18h]

  v2 = *(unsigned __int16 *)(a1 + 2);
  v3 = 0;
  v14 = 0LL;
  v16 = 0LL;
  WORD1(v14) = 1;
  v15 = 0LL;
  v6 = (unsigned int)(v2 - 1);
  if ( !(_DWORD)v6 )
  {
    goto LABEL_10;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v10 = strtoui64_0(*(const char **)(a1 + 32), 0LL, 0);
LABEL_11:
    *(_QWORD *)&v15 = v10;
LABEL_12:
    FreeDataBuffs(a2, 1LL, (void *)v6);
    v11 = v15;
    *(_OWORD *)a2 = v14;
    v12 = v16;
    *(_OWORD *)(a2 + 16) = v11;
    *(_QWORD *)(a2 + 32) = v12;
    return v3;
  }
  v6 = (unsigned int)(v7 - 1);
  if ( !(_DWORD)v6 )
  {
    v8 = *(_DWORD *)(a1 + 24);
    v9 = 8;
    if ( v8 <= 8 )
    {
      v9 = v8;
    }
    memmove(&v15, *(const void **)(a1 + 32), v9);
    goto LABEL_12;
  }
  if ( (_DWORD)v6 == 12 )
  {
LABEL_10:
    v10 = *(_QWORD *)(a1 + 16);
    goto LABEL_11;
  }
  return (unsigned int)-1072431095;
}
