/*
 * XREFs of ArbGetNextAllocationRange @ 0x1C0057320
 * Callers:
 *     PciIoArbiter_GetNextAllocationRange @ 0x1C0056A90 (PciIoArbiter_GetNextAllocationRange.c)
 *     PciMemoryArbiter_GetNextAllocationRange @ 0x1C0056DA0 (PciMemoryArbiter_GetNextAllocationRange.c)
 * Callees:
 *     ArbpUpdatePriority @ 0x1C00574E0 (ArbpUpdatePriority.c)
 */

char __fastcall ArbGetNextAllocationRange(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // r8
  unsigned int v5; // ecx
  unsigned __int64 i; // rbx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r9
  int v9; // ecx
  unsigned int v10; // ecx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r11
  unsigned __int64 *v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // r10
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // r11
  unsigned __int64 v23; // rdx
  char result; // al

  while ( 1 )
  {
    if ( *(_QWORD *)(a2 + 40) )
    {
      ArbpUpdatePriority(a1);
      v4 = *(_QWORD *)(a2 + 56);
      v5 = *(_DWORD *)(a2 + 48);
    }
    else
    {
      v4 = *(_QWORD *)(a2 + 56);
      v5 = *(_DWORD *)(a2 + 48);
      for ( i = v4; i < v4 + ((unsigned __int64)v5 << 6); v4 = *(_QWORD *)(a2 + 56) )
      {
        *(_DWORD *)(i + 32) = 0;
        ArbpUpdatePriority(a1);
        v5 = *(_DWORD *)(a2 + 48);
        i += 64LL;
      }
    }
    v7 = v4 + 64;
    v8 = v4 + ((v5 - 1 + 1LL) << 6);
    if ( v4 + 64 < v8 )
    {
      do
      {
        if ( *(_DWORD *)(v7 + 32) < *(_DWORD *)(v4 + 32) )
          v4 = v7;
        v7 += 64LL;
      }
      while ( v7 < v8 );
    }
    v9 = *(_DWORD *)(v4 + 32);
    if ( v9 == 0x7FFFFFFF )
      return 0;
    if ( (unsigned int)(v9 - 2147483645) <= 1 )
    {
      v11 = *(_QWORD *)v4;
      v12 = *(_QWORD *)(v4 + 8);
      v17 = *(_QWORD *)v4;
      v13 = v12;
    }
    else
    {
      if ( v9 > 0 )
        v10 = v9 - 1;
      else
        v10 = ~v9;
      v11 = *(_QWORD *)v4;
      v12 = *(_QWORD *)(v4 + 8);
      v13 = v12;
      v14 = (unsigned __int64 *)(*(_QWORD *)(a1 + 64) + 16LL * v10);
      v15 = v14[1];
      v16 = *v14;
      v17 = *(_QWORD *)v4;
      if ( *(_QWORD *)v4 <= v16 )
        v17 = v16;
      if ( v12 >= v15 )
        v13 = v15;
    }
    v18 = *(_QWORD *)(v4 + 16);
    if ( !v18 )
      goto LABEL_20;
    v19 = *(_QWORD *)(v4 + 24);
    v20 = v17 + v19 - 1;
    if ( v19 == 1 )
      v21 = 0LL;
    else
      v21 = v20 % v19;
    v11 = v20 - v21;
    if ( v18 - 1 > v13 - v11 )
    {
      *(_QWORD *)(a2 + 40) = v4;
    }
    else
    {
      v22 = 1 - v18 + v13;
      if ( v19 == 1 )
        v23 = 0LL;
      else
        v23 = v22 % v19;
      v12 = v22 + v18 - v23 - 1;
LABEL_20:
      if ( v11 != *(_QWORD *)(a2 + 16) || v12 != *(_QWORD *)(a2 + 24) || *(_QWORD *)(a2 + 40) != v4 )
      {
        *(_QWORD *)(a2 + 16) = v11;
        result = 1;
        *(_QWORD *)(a2 + 24) = v12;
        *(_QWORD *)(a2 + 40) = v4;
        return result;
      }
    }
  }
}
