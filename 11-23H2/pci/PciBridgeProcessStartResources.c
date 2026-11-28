/*
 * XREFs of PciBridgeProcessStartResources @ 0x1C0068F14
 * Callers:
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1C00650D0 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciIoArbiter_ReinitializeArbiter @ 0x1C0065770 (PciIoArbiter_ReinitializeArbiter.c)
 *     PciBridgeStart @ 0x1C00691E0 (PciBridgeStart.c)
 * Callees:
 *     memset @ 0x1C000E580 (memset.c)
 *     PciIsVgaResource @ 0x1C004BA50 (PciIsVgaResource.c)
 */

__int64 __fastcall PciBridgeProcessStartResources(__int64 a1, __int128 *a2, unsigned int a3, _OWORD *a4)
{
  unsigned int v5; // r12d
  __int64 v6; // r15
  int v9; // edx
  __int64 v10; // rsi
  unsigned __int64 v11; // rbp
  __int128 *v12; // rdx
  __int64 Pool2; // r8
  __int64 v15; // r9
  __int128 *v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // r8
  char v19; // cl
  __int16 v20; // ax
  __int128 v21; // xmm0
  __int64 v22; // rax
  __int64 v23; // rcx

  v5 = 0;
  v6 = a3;
  v9 = *(_DWORD *)(*(_QWORD *)a1 + 1200LL);
  if ( (v9 & 1) != 0 && (v9 & 2) == 0 )
  {
    v10 = 0LL;
    v11 = (unsigned __int64)a2 + 20 * a3;
    v12 = a2;
    if ( (unsigned __int64)a2 < v11 )
    {
      do
      {
        if ( ((*(_BYTE *)v12 - 3) & 0xFB) != 0 && *((_DWORD *)v12 + 3) )
          v10 = (unsigned int)(v10 + 1);
        v12 = (__int128 *)((char *)v12 + 20);
      }
      while ( (unsigned __int64)v12 < v11 );
      if ( (_DWORD)v10 )
      {
        Pool2 = ExAllocatePool2(256LL, 20 * v10, 1114202960LL);
        if ( !Pool2 )
          return 3221225626LL;
        v15 = 0LL;
        v16 = a2;
        do
        {
          if ( ((*(_BYTE *)v16 - 3) & 0xFB) != 0 && *((_DWORD *)v16 + 3) )
          {
            v17 = 5 * v15;
            v15 = (unsigned int)(v15 + 1);
            *(_OWORD *)(Pool2 + 4 * v17) = *v16;
            *(_DWORD *)(Pool2 + 4 * v17 + 16) = *((_DWORD *)v16 + 4);
          }
          v16 = (__int128 *)((char *)v16 + 20);
        }
        while ( (unsigned __int64)v16 < v11 );
        *(_QWORD *)(*(_QWORD *)a1 + 1064LL) = Pool2;
        *(_DWORD *)(*(_QWORD *)a1 + 1072LL) = v10;
      }
    }
  }
  memset(a4, 0, 0x78uLL);
  v18 = (unsigned __int64)a2 + 20 * v6;
  while ( (unsigned __int64)a2 < v18 )
  {
    v19 = *(_BYTE *)a2;
    if ( ((*(_BYTE *)a2 - 1) & 0xF9) == 0 && v19 != 5 && *((_DWORD *)a2 + 3) )
    {
      if ( ((v19 - 3) & 0xFB) != 0 || (v20 = *((_WORD *)a2 + 1), (v20 & 0x40) == 0) )
      {
        if ( v19 == 1 && *((char *)a2 + 2) < 0 )
        {
          *(_OWORD *)((char *)a4 + 40) = *a2;
          *((_DWORD *)a4 + 14) = *((_DWORD *)a2 + 4);
        }
        else if ( PciIsVgaResource((char *)a2) && v5 < 3 )
        {
          v22 = v5++ + 3LL;
          v23 = 5 * v22;
          *(_OWORD *)((char *)a4 + 4 * v23) = *a2;
          *((_DWORD *)a4 + v23 + 4) = *((_DWORD *)a2 + 4);
        }
      }
      else
      {
        v21 = *a2;
        if ( (v20 & 4) != 0 )
        {
          *(_OWORD *)((char *)a4 + 20) = v21;
          *((_DWORD *)a4 + 9) = *((_DWORD *)a2 + 4);
        }
        else
        {
          *a4 = v21;
          *((_DWORD *)a4 + 4) = *((_DWORD *)a2 + 4);
        }
      }
    }
    a2 = (__int128 *)((char *)a2 + 20);
  }
  return 0LL;
}
