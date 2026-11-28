/*
 * XREFs of EnumStateSetLimits @ 0x18017C41C
 * Callers:
 *     EnumStateGetNextEnum @ 0x18017C33C (EnumStateGetNextEnum.c)
 * Callees:
 *     EnumStateInit @ 0x18005DAE8 (EnumStateInit.c)
 *     ClassKeyCountSubKeys @ 0x1800F80E8 (ClassKeyCountSubKeys.c)
 */

__int64 __fastcall EnumStateSetLimits(__int64 a1, unsigned int a2, unsigned int *a3, _DWORD *a4, int *a5)
{
  unsigned int v6; // esi
  int v7; // ebx
  int v11; // r12d
  int v12; // ecx
  int v13; // eax
  int v14; // r8d
  __int64 result; // rax
  int v16; // ecx
  unsigned int v17; // edx

  v6 = 0;
  v7 = 1;
  v11 = 0;
  v12 = 2 * (*(_DWORD *)(a1 + 24) & 1) - 1;
  *a5 = v12;
  if ( a2 > *(_DWORD *)(a1 + 56) )
  {
    v13 = 1;
LABEL_5:
    if ( v13 != v12 )
    {
      v14 = a2;
      if ( v13 != -1 )
        v14 = 0;
      result = EnumStateInit((_QWORD *)a1, *(HANDLE *)(a1 + 32), v14, v13 != -1, 0LL);
      if ( (int)result < 0 )
        return result;
    }
    goto LABEL_11;
  }
  if ( a2 < *(_DWORD *)(a1 + 56) )
  {
    v13 = -1;
    goto LABEL_5;
  }
  v11 = 1;
LABEL_11:
  v16 = *(_DWORD *)(a1 + 24);
  v17 = *(_DWORD *)(a1 + 56);
  *a3 = v17;
  if ( (v16 & 6) == 6 )
  {
    if ( (v16 & 1) == 0 )
    {
      result = ClassKeyCountSubKeys(*(void **)(a1 + 32), *(void **)(a1 + 40), *(void **)(a1 + 48), (__int64)a4, a3);
      if ( (int)result < 0 )
        return result;
      if ( a2 >= *a3 )
        return 2147483674LL;
      --*a3;
      v7 = -1;
    }
    *a5 = v7;
  }
  else
  {
    if ( v11 )
    {
      result = EnumStateInit((_QWORD *)a1, *(HANDLE *)(a1 + 32), 0, 1, 0LL);
      if ( (int)result < 0 )
        return result;
      *(_DWORD *)(a1 + 24) |= 1u;
      *a5 = 1;
    }
    else
    {
      v7 = *a5;
      v6 = *a5 + v17;
    }
    *a3 = v6;
  }
  *a4 = v7 + a2;
  return 0LL;
}
