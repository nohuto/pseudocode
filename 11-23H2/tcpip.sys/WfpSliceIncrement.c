/*
 * XREFs of WfpSliceIncrement
 * Callers:
 *     WfpHistogramInboundIncrement
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpSliceIncrement(__int64 a1, unsigned int a2, unsigned int a3, unsigned __int64 a4)
{
  int v6; // edx
  __int64 result; // rax
  unsigned int v8; // ecx
  __int64 v9; // rax
  int v10; // ecx
  __int64 v11; // rax
  unsigned int v12; // ecx
  __int64 v13; // rax

  while ( 1 )
  {
    v6 = *(_DWORD *)(a1 + 8);
    if ( !v6 )
    {
      break;
    }
    if ( *(_QWORD *)a1 == a4 )
    {
      result = *(unsigned int *)(a1 + 12);
LABEL_4:
      ++*(_QWORD *)(a1 + 16);
      ++*(_DWORD *)(a1 + 4 * result + 24);
      return result;
    }
    if ( a4 - *(_QWORD *)a1 == a3 )
    {
      if ( v6 == a2 )
      {
        v12 = *(_DWORD *)(a1 + 12) - v6 + a2 + 1;
        v13 = (unsigned int)(*(_DWORD *)(a1 + 12) - v6 + 1);
        if ( v12 < a2 )
        {
          v13 = v12;
        }
        *(_QWORD *)(a1 + 16) -= *(unsigned int *)(a1 + 4 * v13 + 24);
        *(_DWORD *)(a1 + 4LL * (unsigned int)v13 + 24) = 0;
        v6 = *(_DWORD *)(a1 + 8) - 1;
      }
      *(_QWORD *)a1 = a4;
      *(_DWORD *)(a1 + 8) = v6 + 1;
      result = (unsigned int)(*(_DWORD *)(a1 + 12) + 1);
      *(_DWORD *)(a1 + 12) = result;
      if ( (unsigned int)result >= a2 )
      {
        result = (unsigned int)result - a2;
        *(_DWORD *)(a1 + 12) = result;
      }
      goto LABEL_4;
    }
    do
    {
      if ( *(_QWORD *)a1 - (unsigned __int64)(a3 * (v6 - 1)) >= a4 - a3 * (a2 - 1) )
      {
        break;
      }
      v8 = *(_DWORD *)(a1 + 12) - v6 + a2 + 1;
      v9 = (unsigned int)(*(_DWORD *)(a1 + 12) - v6 + 1);
      if ( v8 < a2 )
      {
        v9 = v8;
      }
      *(_QWORD *)(a1 + 16) -= *(unsigned int *)(a1 + 4 * v9 + 24);
      *(_DWORD *)(a1 + 4LL * (unsigned int)v9 + 24) = 0;
      v6 = *(_DWORD *)(a1 + 8) - 1;
      *(_DWORD *)(a1 + 8) = v6;
    }
    while ( v6 );
    if ( *(_DWORD *)(a1 + 8) )
    {
      while ( 1 )
      {
        v10 = *(_DWORD *)(a1 + 8);
        if ( v10 == a2 || *(_QWORD *)a1 >= a4 )
        {
          break;
        }
        *(_QWORD *)a1 += a3;
        *(_DWORD *)(a1 + 8) = v10 + 1;
        v11 = (unsigned int)(*(_DWORD *)(a1 + 12) + 1);
        *(_DWORD *)(a1 + 12) = v11;
        if ( (unsigned int)v11 >= a2 )
        {
          v11 = (unsigned int)v11 - a2;
          *(_DWORD *)(a1 + 12) = v11;
        }
        *(_DWORD *)(a1 + 4 * v11 + 24) = 0;
      }
    }
  }
  *(_DWORD *)(a1 + 12) = 0;
  result = 1LL;
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = a4;
  *(_QWORD *)(a1 + 16) = 1LL;
  *(_DWORD *)(a1 + 24) = 1;
  return result;
}
