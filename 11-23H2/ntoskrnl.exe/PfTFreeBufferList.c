/*
 * XREFs of PfTFreeBufferList
 * Callers:
 *     PfTCreateTraceDump
 * Callees:
 *     memset
 *     PfTLbInitialize
 */

__int64 __fastcall PfTFreeBufferList(unsigned int *a1)
{
  unsigned int *v1; // rsi
  unsigned int v2; // ebp
  unsigned int **v4; // rbx
  unsigned int **v5; // rax
  __int64 result; // rax

  v1 = a1 + 6;
  v2 = *a1 >> 4;
  while ( 1 )
  {
    v4 = (unsigned int **)*((_QWORD *)v1 + 1);
    if ( *(unsigned int ***)v1 == v4 )
    {
      break;
    }
    if ( *v4 != v1 || (v5 = (unsigned int **)v4[1], *v5 != (unsigned int *)v4) )
    {
      __fastfail(3u);
    }
    *((_QWORD *)v1 + 1) = v5;
    *v5 = v1;
    if ( (*a1 & 0xF) != 0 )
    {
      memset(v4, 0, v2);
      v4[1] = (unsigned int *)v4;
      *v4 = (unsigned int *)v4;
      *((_DWORD *)v4 + 8) = 2048;
    }
    else
    {
      PfTLbInitialize(v4, v2, 1);
    }
    *v4 = (unsigned int *)*((_QWORD *)a1 + 2);
    ++*((_WORD *)a1 + 5);
    *((_QWORD *)a1 + 2) = v4;
  }
  result = *a1;
  if ( (result & 0xF) == 0 )
  {
    return PfTLbInitialize(*(_QWORD **)v1, v2, 1);
  }
  return result;
}
