/*
 * XREFs of GenSetTableColumnParams
 * Callers:
 *     <none>
 * Callees:
 *     GenDataBytes
 *     GenNamedValueListBegin
 *     GenNamedValueListEnd
 *     GenRawBytes
 *     GenShortInteger
 *     GenTinyInteger
 *     memmove
 */

__int64 __fastcall GenSetTableColumnParams(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  unsigned int i; // esi
  __int64 v8; // rcx
  __int64 v9; // rdi
  unsigned __int64 v10; // rdx
  unsigned int v11; // r8d
  char *v12; // rdx
  int v13; // ecx
  unsigned int v14; // eax
  const void *v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17[3]; // [rsp+20h] [rbp-18h] BYREF

  result = GenNamedValueListBegin(a3, 1uLL);
  if ( (int)result >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)(a4 + 16) )
      {
        return GenNamedValueListEnd(a3);
      }
      v8 = *(unsigned int *)(a3 + 12);
      v9 = *(_QWORD *)(a4 + 8) + 32LL * i;
      if ( (unsigned int)(v8 + 1) > *(_DWORD *)(a3 + 8) )
      {
        return 3221225507LL;
      }
      *(_BYTE *)(v8 + *(_QWORD *)a3) = -14;
      ++*(_DWORD *)(a3 + 12);
      if ( (unsigned int)(*(_DWORD *)(v9 + 12) - 7) > 7 || *(_DWORD *)(v9 + 8) > 8u )
      {
        v11 = *(_DWORD *)(v9 + 8);
        v12 = (char *)v9;
        if ( v11 > 8 )
        {
          v12 = *(char **)v9;
        }
        result = GenDataBytes(a3, v12, v11);
      }
      else
      {
        v10 = *(_QWORD *)v9;
        if ( *(_QWORD *)v9 >= 0x40uLL )
        {
          result = GenShortInteger(a3, v10);
        }
        else
        {
          result = GenTinyInteger(a3, v10);
        }
      }
      if ( (int)result < 0 )
      {
        return result;
      }
      v13 = *(_DWORD *)(v9 + 28);
      if ( (unsigned int)(v13 - 7) > 7 || (v14 = *(_DWORD *)(v9 + 24), v14 > 8) )
      {
        if ( (unsigned int)(v13 - 15) > 2 )
        {
          if ( v13 != 1 )
          {
            goto LABEL_24;
          }
          result = GenRawBytes(a3, *(const void **)(v9 + 16), *(_DWORD *)(v9 + 24));
        }
        else
        {
          result = GenDataBytes(a3, *(char **)(v9 + 16), *(_DWORD *)(v9 + 24));
        }
      }
      else
      {
        v15 = *(const void **)(v9 + 16);
        v17[0] = 0LL;
        memmove(v17, v15, v14);
        if ( v17[0] >= 0x40 )
        {
          result = GenShortInteger(a3, v17[0]);
        }
        else
        {
          result = GenTinyInteger(a3, v17[0]);
        }
      }
      if ( (int)result < 0 )
      {
        return result;
      }
LABEL_24:
      v16 = *(unsigned int *)(a3 + 12);
      if ( (unsigned int)(v16 + 1) > *(_DWORD *)(a3 + 8) )
      {
        return 3221225507LL;
      }
      *(_BYTE *)(v16 + *(_QWORD *)a3) = -13;
      ++*(_DWORD *)(a3 + 12);
    }
  }
  return result;
}
