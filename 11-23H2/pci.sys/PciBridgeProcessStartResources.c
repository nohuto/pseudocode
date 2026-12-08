/*
 * XREFs of PciBridgeProcessStartResources
 * Callers:
 *     PciBridgeStart
 *     PciIoArbiter_ReinitializeArbiter
 *     PciMemoryArbiter_ReinitializeArbiter
 * Callees:
 *     memset
 *     PciIsVgaResource
 */

__int64 __fastcall PciBridgeProcessStartResources(
        __int64 a1,
        _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2,
        unsigned int a3,
        _OWORD *a4)
{
  unsigned int v5; // r12d
  __int64 v6; // r15
  int v9; // edx
  __int64 v10; // rsi
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v11; // rbp
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v12; // rdx
  _DWORD *Pool2; // r8
  __int64 v15; // r9
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v16; // rdx
  __int64 v17; // rcx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v18; // r8
  unsigned __int8 Type; // cl
  unsigned __int16 Flags; // ax
  __int128 v21; // xmm0
  __int64 v22; // rax
  __int64 v23; // rcx

  v5 = 0;
  v6 = a3;
  v9 = *(_DWORD *)(*(_QWORD *)a1 + 1200LL);
  if ( (v9 & 1) != 0 && (v9 & 2) == 0 )
  {
    v10 = 0LL;
    v11 = &a2[a3];
    v12 = a2;
    if ( a2 < v11 )
    {
      do
      {
        if ( ((v12->Type - 3) & 0xFB) != 0 && v12->u.Generic.Length )
        {
          v10 = (unsigned int)(v10 + 1);
        }
        ++v12;
      }
      while ( v12 < v11 );
      if ( (_DWORD)v10 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 20 * v10, 'BicP');
        if ( !Pool2 )
        {
          return 3221225626LL;
        }
        v15 = 0LL;
        v16 = a2;
        do
        {
          if ( ((v16->Type - 3) & 0xFB) != 0 && v16->u.Generic.Length )
          {
            v17 = 5 * v15;
            v15 = (unsigned int)(v15 + 1);
            *(_OWORD *)&Pool2[v17] = *(_OWORD *)&v16->Type;
            Pool2[v17 + 4] = *((_DWORD *)&v16->u.Memory48 + 3);
          }
          ++v16;
        }
        while ( v16 < v11 );
        *(_QWORD *)(*(_QWORD *)a1 + 1064LL) = Pool2;
        *(_DWORD *)(*(_QWORD *)a1 + 1072LL) = v10;
      }
    }
  }
  memset(a4, 0, 0x78uLL);
  v18 = &a2[v6];
  while ( a2 < v18 )
  {
    Type = a2->Type;
    if ( ((a2->Type - 1) & 0xF9) == 0 && Type != 5 && a2->u.Generic.Length )
    {
      if ( ((Type - 3) & 0xFB) != 0 || (Flags = a2->Flags, (Flags & 0x40) == 0) )
      {
        if ( Type == 1 && SLOBYTE(a2->Flags) < 0 )
        {
          *(_OWORD *)((char *)a4 + 40) = *(_OWORD *)&a2->Type;
          *((_DWORD *)a4 + 14) = *((_DWORD *)&a2->u.Memory48 + 3);
        }
        else if ( PciIsVgaResource((char *)a2) && v5 < 3 )
        {
          v22 = v5++ + 3LL;
          v23 = 5 * v22;
          *(_OWORD *)((char *)a4 + 4 * v23) = *(_OWORD *)&a2->Type;
          *((_DWORD *)a4 + v23 + 4) = *((_DWORD *)&a2->u.Memory48 + 3);
        }
      }
      else
      {
        v21 = *(_OWORD *)&a2->Type;
        if ( (Flags & 4) != 0 )
        {
          *(_OWORD *)((char *)a4 + 20) = v21;
          *((_DWORD *)a4 + 9) = *((_DWORD *)&a2->u.Memory48 + 3);
        }
        else
        {
          *a4 = v21;
          *((_DWORD *)a4 + 4) = *((_DWORD *)&a2->u.Memory48 + 3);
        }
      }
    }
    ++a2;
  }
  return 0LL;
}
