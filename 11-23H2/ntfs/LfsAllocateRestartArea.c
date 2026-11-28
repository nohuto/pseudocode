/*
 * XREFs of LfsAllocateRestartArea @ 0x1C00D3720
 * Callers:
 *     LfsAllocateLbcb @ 0x1C00D3338 (LfsAllocateLbcb.c)
 *     LfsRestartLogFile @ 0x1C0195D5C (LfsRestartLogFile.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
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
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, a2, 0x2073664Cu);
  v7 = 0;
  v8 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( !a3 )
      ExRaiseStatus(-1073741670);
    v10 = *(_DWORD *)(a1 + 248);
    if ( v10 )
    {
      v11 = *(_DWORD *)(a1 + 252);
      while ( 1 )
      {
        v12 = 1 << v7;
        if ( ((1 << v7) & v11) == 0 )
          break;
        if ( ++v7 >= v10 )
          goto LABEL_2;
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
