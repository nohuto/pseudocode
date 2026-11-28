/*
 * XREFs of FindLargestMoveableAttributes @ 0x1C013DD30
 * Callers:
 *     MakeRoomForAttribute @ 0x1C013DA70 (MakeRoomForAttribute.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall FindLargestMoveableAttributes(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int *v5; // r10
  _DWORD *result; // rax
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // r8d
  __int64 v12; // rcx
  __int64 v13; // rax
  char v14; // cl
  _DWORD **v15; // r10
  __int64 v16; // rdx
  _DWORD **v17; // r9
  __int64 v18; // rbx
  _QWORD *v19; // r8
  _DWORD *v20; // rcx

  v5 = (unsigned int *)(a2 + *(unsigned __int16 *)(a2 + 20));
  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  result = (_DWORD *)*v5;
  if ( (_DWORD)result != -1 )
  {
    v8 = *(_QWORD *)(a1 + 4704);
    do
    {
      if ( (*(_DWORD *)(160LL * (((unsigned int)result >> 4) - 1) + v8 + 140) & 0x40) == 0 )
      {
        v9 = 0LL;
        v10 = a4;
        while ( *(_QWORD *)v10 )
        {
          if ( *(_DWORD *)(*(_QWORD *)v10 + 4LL) < v5[1] )
          {
            v11 = 2;
            if ( (_DWORD)v9 != 2 )
            {
              do
              {
                v12 = v11;
                v13 = *(_QWORD *)(a4 + 8LL * --v11);
                *(_QWORD *)(a4 + 8 * v12) = v13;
              }
              while ( v11 != (_DWORD)v9 );
            }
            break;
          }
          v9 = (unsigned int)(v9 + 1);
          v10 += 8LL;
          if ( (unsigned int)v9 >= 3 )
            goto LABEL_4;
        }
        *(_QWORD *)(a4 + 8 * v9) = v5;
      }
LABEL_4:
      v5 = (unsigned int *)((char *)v5 + v5[1]);
      result = (_DWORD *)*v5;
    }
    while ( (_DWORD)result != -1 );
  }
  if ( !*(_DWORD *)(a2 + 44) || *(_WORD *)(a2 + 38) == 1 && !*(_DWORD *)(a2 + 32) )
  {
    v14 = 0;
    v15 = (_DWORD **)a4;
    v16 = 0LL;
    do
    {
      if ( v14 )
        break;
      result = *v15;
      if ( *v15 && *result == 128 )
      {
        if ( (unsigned int)v16 < 2 )
        {
          v17 = (_DWORD **)(a4 + 8LL * (unsigned int)(v16 + 1));
          v18 = (unsigned int)(2 - v16);
          v19 = (_QWORD *)(a4 + 8 * v16);
          do
          {
            v20 = (_DWORD *)*v19;
            result = *v17;
            *v19++ = *v17;
            *v17++ = v20;
            --v18;
          }
          while ( v18 );
        }
        v14 = 1;
      }
      v16 = (unsigned int)(v16 + 1);
      ++v15;
    }
    while ( (unsigned int)v16 < 3 );
  }
  return result;
}
