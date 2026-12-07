/*
 * XREFs of ArbGetNextAllocationRange
 * Callers:
 *     PciIoArbiter_GetNextAllocationRange
 *     PciMemoryArbiter_GetNextAllocationRange
 * Callees:
 *     ArbpUpdatePriority
 */

char __fastcall ArbGetNextAllocationRange(__int64 a1, __int64 a2)
{
  __int64 *v4; // rdx
  unsigned __int64 v5; // r8
  unsigned int v6; // ecx
  unsigned __int64 i; // rbx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r9
  int v10; // ecx
  unsigned int v11; // ecx
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r11
  unsigned __int64 *v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // r10
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r11
  unsigned __int64 v24; // rdx
  char result; // al

  while ( 1 )
  {
    v4 = *(__int64 **)(a2 + 40);
    if ( v4 )
    {
      ArbpUpdatePriority(a1, v4);
      v5 = *(_QWORD *)(a2 + 56);
      v6 = *(_DWORD *)(a2 + 48);
    }
    else
    {
      v5 = *(_QWORD *)(a2 + 56);
      v6 = *(_DWORD *)(a2 + 48);
      for ( i = v5; i < v5 + ((unsigned __int64)v6 << 6); v5 = *(_QWORD *)(a2 + 56) )
      {
        *(_DWORD *)(i + 32) = 0;
        ArbpUpdatePriority(a1, (__int64 *)i);
        v6 = *(_DWORD *)(a2 + 48);
        i += 64LL;
      }
    }
    v8 = v5 + 64;
    v9 = v5 + ((v6 - 1 + 1LL) << 6);
    if ( v5 + 64 < v9 )
    {
      do
      {
        if ( *(_DWORD *)(v8 + 32) < *(_DWORD *)(v5 + 32) )
        {
          v5 = v8;
        }
        v8 += 64LL;
      }
      while ( v8 < v9 );
    }
    v10 = *(_DWORD *)(v5 + 32);
    if ( v10 == 0x7FFFFFFF )
    {
      return 0;
    }
    if ( (unsigned int)(v10 - 2147483645) <= 1 )
    {
      v12 = *(_QWORD *)v5;
      v13 = *(_QWORD *)(v5 + 8);
      v18 = *(_QWORD *)v5;
      v14 = v13;
    }
    else
    {
      if ( v10 > 0 )
      {
        v11 = v10 - 1;
      }
      else
      {
        v11 = ~v10;
      }
      v12 = *(_QWORD *)v5;
      v13 = *(_QWORD *)(v5 + 8);
      v14 = v13;
      v15 = (unsigned __int64 *)(*(_QWORD *)(a1 + 64) + 16LL * v11);
      v16 = v15[1];
      v17 = *v15;
      v18 = *(_QWORD *)v5;
      if ( *(_QWORD *)v5 <= v17 )
      {
        v18 = v17;
      }
      if ( v13 >= v16 )
      {
        v14 = v16;
      }
    }
    v19 = *(_QWORD *)(v5 + 16);
    if ( !v19 )
    {
      goto LABEL_20;
    }
    v20 = *(_QWORD *)(v5 + 24);
    v21 = v18 + v20 - 1;
    if ( v20 == 1 )
    {
      v22 = 0LL;
    }
    else
    {
      v22 = v21 % v20;
    }
    v12 = v21 - v22;
    if ( v19 - 1 > v14 - v12 )
    {
      *(_QWORD *)(a2 + 40) = v5;
    }
    else
    {
      v23 = 1 - v19 + v14;
      if ( v20 == 1 )
      {
        v24 = 0LL;
      }
      else
      {
        v24 = v23 % v20;
      }
      v13 = v23 + v19 - v24 - 1;
LABEL_20:
      if ( v12 != *(_QWORD *)(a2 + 16) || v13 != *(_QWORD *)(a2 + 24) || *(_QWORD *)(a2 + 40) != v5 )
      {
        *(_QWORD *)(a2 + 16) = v12;
        result = 1;
        *(_QWORD *)(a2 + 24) = v13;
        *(_QWORD *)(a2 + 40) = v5;
        return result;
      }
    }
  }
}
