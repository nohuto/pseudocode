/*
 * XREFs of RaTrimString
 * Callers:
 *     ATAShimGetMsftId
 *     RaGetUnitPerfCounterIdString
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaTrimString(ULONG a1, unsigned __int16 *a2, STRING *a3)
{
  unsigned int v3; // ebx
  int v7; // ebp
  __int64 v8; // rdi
  __int64 v9; // rdi
  int i; // esi
  int v11; // esi
  SIZE_T v12; // rdi
  const char *Pool; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  char *v16; // rdx
  __int64 v17; // r9
  char v18; // al
  char *v19; // rcx

  v3 = 0;
  if ( *a2 )
  {
    v7 = 0;
    v8 = 0LL;
    do
    {
      if ( !isspace(*(char *)(v8 + *((_QWORD *)a2 + 1))) )
      {
        break;
      }
      ++v7;
      ++v8;
    }
    while ( v7 < *a2 );
    v9 = *a2;
    for ( i = *a2 - 1; --v9 >= 0 && isspace(*(char *)(v9 + *((_QWORD *)a2 + 1))); --i )
    {
      ;
    }
    if ( v7 <= i )
    {
      v11 = i - v7;
      v12 = v11 + 2;
      Pool = (const char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v12, a1, 0LL);
      if ( Pool )
      {
        if ( v12 - 1 <= 0x7FFFFFFE )
        {
          v14 = v11 + 1LL;
          if ( v14 <= 0x7FFFFFFE )
          {
            v15 = v14 - v12;
            v16 = (char *)Pool;
            v17 = *((_QWORD *)a2 + 1) + v7 - (_QWORD)Pool;
            do
            {
              if ( !(v15 + v12) )
              {
                break;
              }
              v18 = v16[v17];
              if ( !v18 )
              {
                break;
              }
              *v16++ = v18;
              --v12;
            }
            while ( v12 );
            v19 = v16 - 1;
            if ( v12 )
            {
              v19 = v16;
            }
            *v19 = 0;
          }
          else
          {
            *Pool = 0;
          }
        }
        RtlInitAnsiString(a3, Pool);
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return v3;
}
