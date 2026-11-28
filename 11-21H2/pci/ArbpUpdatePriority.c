/*
 * XREFs of ArbpUpdatePriority @ 0x1C004B180
 * Callers:
 *     ArbGetNextAllocationRange @ 0x1C004AFF0 (ArbGetNextAllocationRange.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ArbpUpdatePriority(__int64 a1, __int64 *a2)
{
  int v3; // edx
  unsigned __int64 result; // rax
  char v5; // di
  _QWORD *v6; // rbx
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r8
  bool v10; // cf
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  int v13; // edx

  v3 = *((_DWORD *)a2 + 8);
  result = (unsigned int)(v3 - 2147483645);
  if ( (unsigned int)result <= 1 )
    goto LABEL_28;
  v5 = *(_BYTE *)a2[5] & 1;
  if ( v3 )
  {
    result = *((unsigned int *)a2 + 9);
    if ( (result & 2) == 0 )
    {
      if ( v3 > 0 )
        v13 = v3 - 1;
      else
        v13 = ~v3;
      v6 = *(_QWORD **)(a1 + 64);
      result = (unsigned __int64)&v6[2 * (unsigned int)(v13 + 1)];
      goto LABEL_4;
    }
LABEL_28:
    *((_DWORD *)a2 + 8) = 0x7FFFFFFF;
    return result;
  }
  v6 = *(_QWORD **)(a1 + 64);
  result = (unsigned __int64)v6;
LABEL_4:
  v7 = (unsigned __int64)&v6[2 * *(unsigned __int16 *)(a1 + 56)];
  if ( result >= v7 )
  {
LABEL_9:
    if ( v5 )
      *((_DWORD *)a2 + 8) = 2147483645;
    else
      *((_DWORD *)a2 + 8) = 2147483646;
    return result;
  }
  v8 = *a2;
  while ( 1 )
  {
    v9 = *(_QWORD *)result;
    v10 = *(_QWORD *)result < v8;
    if ( *(_QWORD *)result <= v8 )
      break;
    if ( a2[1] >= v9 )
    {
      v10 = v9 < v8;
      break;
    }
LABEL_8:
    result += 16LL;
    if ( result >= v7 )
      goto LABEL_9;
  }
  if ( v10 && *(_QWORD *)(result + 8) < v8 )
    goto LABEL_8;
  v11 = a2[1];
  if ( v11 >= *(_QWORD *)(result + 8) )
    v11 = *(_QWORD *)(result + 8);
  v12 = *a2;
  if ( v8 <= v9 )
    v12 = *(_QWORD *)result;
  if ( v11 - v12 + 1 < a2[2] )
    goto LABEL_8;
  *((_DWORD *)a2 + 8) = ((__int64)(result - (_QWORD)v6) >> 4) + 1;
  result = (unsigned int)((__int64)(result - (_QWORD)v6) >> 4) + 1;
  if ( v5 )
  {
    result = (unsigned int)-(int)result;
    *((_DWORD *)a2 + 8) = result;
  }
  return result;
}
