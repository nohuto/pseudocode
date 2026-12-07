/*
 * XREFs of PopPlInitComponent
 * Callers:
 *     PopPlInitComponents
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall PopPlInitComponent(__int64 a1, __int128 *a2, __int64 a3, unsigned __int64 a4, char **a5)
{
  unsigned int v5; // ebx
  __int64 v7; // rdx
  char *v9; // r10
  char *v10; // rdi
  char *Pool2; // rax
  __int128 v12; // xmm0
  unsigned __int64 v13; // rdx
  __int64 v14; // rax
  signed __int64 v15; // rax
  __int64 result; // rax

  v5 = 0;
  v7 = *((unsigned int *)a2 + 4);
  v9 = 0LL;
  if ( (_DWORD)v7 )
  {
    v10 = (char *)(a3 + *((unsigned int *)a2 + 5));
    if ( (unsigned __int64)&v10[8 * v7] <= a4 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * (int)v7 + 32, 'lPoP');
      v9 = Pool2;
      if ( Pool2 )
      {
        v12 = *a2;
        *((_QWORD *)Pool2 + 2) = a1;
        v13 = 0LL;
        *(_OWORD *)Pool2 = v12;
        v14 = *((unsigned int *)a2 + 4);
        *((_QWORD *)v9 + 3) = v14;
        if ( v14 )
        {
          v15 = v9 - v10;
          do
          {
            ++v13;
            *(_QWORD *)&v10[v15 + 32] = *(_QWORD *)v10;
            v10 += 8;
          }
          while ( v13 < *((_QWORD *)v9 + 3) );
        }
      }
      else
      {
        v5 = -1073741670;
      }
    }
    else
    {
      v5 = -1073741306;
    }
  }
  result = v5;
  *a5 = v9;
  return result;
}
