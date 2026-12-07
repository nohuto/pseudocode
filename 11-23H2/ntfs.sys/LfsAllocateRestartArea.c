/*
 * XREFs of LfsAllocateRestartArea
 * Callers:
 *     LfsAllocateLbcb
 *     LfsRestartLogFile
 * Callees:
 *     memset
 */

void *__fastcall LfsAllocateRestartArea(__int64 a1, unsigned int a2, char a3)
{
  size_t v4; // rbp
  PVOID PoolWithTag; // rax
  int v7; // edx
  void *v8; // rbx
  unsigned int v10; // r8d
  int v11; // r9d
  int v12; // eax
  unsigned int v13; // edx

  v4 = a2;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, a2, ' sfL');
  v7 = 0;
  v8 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( !a3 )
    {
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    v10 = *(_DWORD *)(a1 + 248);
    if ( v10 )
    {
      v11 = *(_DWORD *)(a1 + 252);
      while ( 1 )
      {
        v12 = 1 << v7;
        if ( ((1 << v7) & v11) == 0 )
        {
          break;
        }
        if ( ++v7 >= v10 )
        {
          goto LABEL_2;
        }
      }
      v13 = *(_DWORD *)(a1 + 236) * v7;
      *(_DWORD *)(a1 + 252) = v11 | v12;
      v8 = (void *)(*(_QWORD *)(a1 + 240) + v13);
    }
  }
LABEL_2:
  memset(v8, 0, v4);
  return v8;
}
