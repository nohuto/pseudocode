/*
 * XREFs of EnumStateSetLimits @ 0x18004884C
 * Callers:
 *     EnumStateGetNextEnum @ 0x1800485F8 (EnumStateGetNextEnum.c)
 * Callees:
 *     ClassKeyCountSubKeys @ 0x180001910 (ClassKeyCountSubKeys.c)
 *     EnumStateInit @ 0x18006F410 (EnumStateInit.c)
 */

__int64 __fastcall EnumStateSetLimits(__int64 a1, unsigned int a2, unsigned int *a3, _DWORD *a4, int *a5)
{
  int v6; // ebx
  unsigned int v7; // edi
  int v11; // ecx
  int v12; // eax
  int v13; // edx
  int v14; // ecx
  unsigned int v15; // r8d
  __int64 result; // rax
  unsigned int v17; // eax
  unsigned int v18; // r8d

  v6 = 1;
  v7 = 0;
  v11 = 2 * (*(_DWORD *)(a1 + 24) & 1) - 1;
  *a5 = v11;
  if ( a2 <= *(_DWORD *)(a1 + 56) )
  {
    if ( a2 >= *(_DWORD *)(a1 + 56) )
    {
      v13 = 1;
      goto LABEL_4;
    }
    v12 = -1;
  }
  else
  {
    v12 = 1;
  }
  v13 = 0;
  if ( v12 != v11 )
  {
    v18 = a2;
    if ( v12 != -1 )
      v18 = 0;
    result = EnumStateInit(a1, *(_QWORD *)(a1 + 32), v18, v12 != -1, 0LL);
    if ( (int)result < 0 )
      return result;
    v13 = 0;
  }
LABEL_4:
  v14 = *(_DWORD *)(a1 + 24);
  v15 = *(_DWORD *)(a1 + 56);
  *a3 = v15;
  if ( (v14 & 6) == 6 )
  {
    if ( (v14 & 1) != 0 )
    {
      *a5 = 1;
      goto LABEL_8;
    }
    result = ClassKeyCountSubKeys(*(void **)(a1 + 32), *(void **)(a1 + 40), *(void **)(a1 + 48), (__int64)a4, a3);
    if ( (int)result >= 0 )
    {
      v17 = *a3;
      if ( a2 >= *a3 )
        return 2147483674LL;
      *a5 = -1;
      *a3 = v17 - 1;
      v6 = -1;
      goto LABEL_8;
    }
  }
  else
  {
    if ( !v13 )
    {
      v6 = *a5;
      v7 = *a5 + v15;
LABEL_7:
      *a3 = v7;
LABEL_8:
      *a4 = v6 + a2;
      return 0LL;
    }
    result = EnumStateInit(a1, *(_QWORD *)(a1 + 32), 0, 1, 0LL);
    if ( (int)result >= 0 )
    {
      *(_DWORD *)(a1 + 24) |= 1u;
      *a5 = 1;
      goto LABEL_7;
    }
  }
  return result;
}
