/*
 * XREFs of PciBridgeProcessStartResources @ 0x1C005DEBC
 * Callers:
 *     PciBridgeStart @ 0x1C005DDEC (PciBridgeStart.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C0066F30 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciIoArbiter_ReinitializeArbiter @ 0x1C0067870 (PciIoArbiter_ReinitializeArbiter.c)
 * Callees:
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciIsVgaResource @ 0x1C0052CBC (PciIsVgaResource.c)
 */

__int64 __fastcall PciBridgeProcessStartResources(__int64 a1, unsigned __int64 a2, unsigned int a3, _OWORD *a4)
{
  unsigned int v5; // r12d
  __int64 v6; // r15
  int v9; // edx
  unsigned __int64 v10; // rdx
  char v11; // cl
  __int16 v12; // ax
  __int128 v13; // xmm0
  __int64 v15; // rsi
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // rdx
  __int64 Pool2; // r8
  __int64 v19; // r9
  unsigned __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx

  v5 = 0;
  v6 = a3;
  v9 = *(_DWORD *)(*(_QWORD *)a1 + 1200LL);
  if ( (v9 & 1) != 0 && (v9 & 2) == 0 )
  {
    v15 = 0LL;
    v16 = a2 + 20LL * a3;
    v17 = a2;
    if ( a2 < v16 )
    {
      do
      {
        if ( ((*(_BYTE *)v17 - 3) & 0xFB) != 0 && *(_DWORD *)(v17 + 12) )
          v15 = (unsigned int)(v15 + 1);
        v17 += 20LL;
      }
      while ( v17 < v16 );
      if ( (_DWORD)v15 )
      {
        Pool2 = ExAllocatePool2(256LL, 20 * v15, 1114202960LL);
        if ( !Pool2 )
          return 3221225626LL;
        v19 = 0LL;
        v20 = a2;
        do
        {
          if ( ((*(_BYTE *)v20 - 3) & 0xFB) != 0 && *(_DWORD *)(v20 + 12) )
          {
            v21 = 5 * v19;
            v19 = (unsigned int)(v19 + 1);
            *(_OWORD *)(Pool2 + 4 * v21) = *(_OWORD *)v20;
            *(_DWORD *)(Pool2 + 4 * v21 + 16) = *(_DWORD *)(v20 + 16);
          }
          v20 += 20LL;
        }
        while ( v20 < v16 );
        *(_QWORD *)(*(_QWORD *)a1 + 1064LL) = Pool2;
        *(_DWORD *)(*(_QWORD *)a1 + 1072LL) = v15;
      }
    }
  }
  memset(a4, 0, 0x78uLL);
  v10 = a2 + 20 * v6;
  while ( a2 < v10 )
  {
    v11 = *(_BYTE *)a2;
    if ( ((*(_BYTE *)a2 - 1) & 0xF9) == 0 && v11 != 5 && *(_DWORD *)(a2 + 12) )
    {
      if ( ((v11 - 3) & 0xFB) != 0 || (v12 = *(_WORD *)(a2 + 2), (v12 & 0x40) == 0) )
      {
        if ( v11 == 1 && *(char *)(a2 + 2) < 0 )
        {
          *(_OWORD *)((char *)a4 + 40) = *(_OWORD *)a2;
          *((_DWORD *)a4 + 14) = *(_DWORD *)(a2 + 16);
        }
        else if ( PciIsVgaResource(a2) && v5 < 3 )
        {
          v22 = v5++ + 3LL;
          v23 = 5 * v22;
          *(_OWORD *)((char *)a4 + 4 * v23) = *(_OWORD *)a2;
          *((_DWORD *)a4 + v23 + 4) = *(_DWORD *)(a2 + 16);
        }
      }
      else
      {
        v13 = *(_OWORD *)a2;
        if ( (v12 & 4) != 0 )
        {
          *(_OWORD *)((char *)a4 + 20) = v13;
          *((_DWORD *)a4 + 9) = *(_DWORD *)(a2 + 16);
        }
        else
        {
          *a4 = v13;
          *((_DWORD *)a4 + 4) = *(_DWORD *)(a2 + 16);
        }
      }
    }
    a2 += 20LL;
  }
  return 0LL;
}
