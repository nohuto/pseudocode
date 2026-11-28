/*
 * XREFs of NtfsCheckMappingPairs @ 0x1C000E3C0
 * Callers:
 *     NtfsCheckAttributeRecord @ 0x1C00FF870 (NtfsCheckAttributeRecord.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 */

char NtfsCheckMappingPairs(__int64 a1, __int64 a2, _DWORD *a3, ...)
{
  __int64 v3; // rsi
  __int64 v5; // rbp
  char *v6; // rdx
  _DWORD *v7; // r9
  char v9; // al
  char *v10; // rdx
  __int64 v11; // r15
  int v12; // ebx
  unsigned int v13; // eax
  __int64 v14; // rbx
  size_t v15; // r8
  __int64 v16; // rax
  unsigned int v17; // r14d
  char *v18; // rdi
  __int64 v19; // rax
  char *v20; // rbx
  __int64 v23; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v23 = va_arg(va1, _QWORD);
  v3 = *(_QWORD *)(a2 + 16);
  v5 = 0LL;
  v6 = (char *)(a2 + *(unsigned __int16 *)(a2 + 32));
  v7 = a3;
  v9 = *v6;
  if ( *v6 )
  {
    while ( 1 )
    {
      v10 = v6 + 1;
      v11 = v3;
      v12 = v9 >> 4;
      v13 = v9 & 0xF;
      v14 = v12 & 0xF;
      if ( v13 > 8 || (unsigned int)v14 > 8 )
        break;
      v15 = v13;
      v16 = *(unsigned int *)(a2 + 4);
      v23 = 0LL;
      v17 = v14;
      if ( (unsigned __int64)&v10[v15 + 1 + v14] > a2 + v16 || (v18 = &v10[v15], v10[v15 - 1] < 0) )
      {
        *a3 = *(_DWORD *)a2 + 7;
        return 0;
      }
      memmove(va, v10, v15);
      v3 += v23;
      v6 = v18;
      if ( (_DWORD)v14 )
      {
        v19 = 0LL;
        v20 = &v18[v14];
        if ( *(v20 - 1) < 0 )
          v19 = -1LL;
        v23 = v19;
        memmove(va, v18, v17);
        v5 += v23;
        v6 = v20;
        if ( v5 != -1 && v3 + v5 - v11 - 1 >= *(_QWORD *)(a1 + 296) )
        {
          *a3 = *(_DWORD *)a2 + 8;
          return 0;
        }
      }
      v9 = *v6;
      if ( !*v6 )
      {
        v7 = a3;
        goto LABEL_13;
      }
    }
    *a3 = *(_DWORD *)a2 + 6;
    return 0;
  }
  else
  {
LABEL_13:
    if ( v3 == *(_QWORD *)(a2 + 24) + 1LL )
    {
      return 1;
    }
    else
    {
      *v7 = *(_DWORD *)a2 + 9;
      return 0;
    }
  }
}
