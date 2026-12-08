/*
 * XREFs of MiAllocateFastLargePagesForMdl
 * Callers:
 *     MiFindPagesForMdl
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiAllocateLargeZeroPages
 *     MiEndDpcGang
 *     MiFreeLargeZeroPages
 *     MiInitializeDpcGang
 *     MiInitializeLargePfnList
 *     MiInsertDpcGang
 *     MiStartDpcGang
 *     MiTimeToWriteMemory
 */

__int64 __fastcall MiAllocateFastLargePagesForMdl(__int64 *a1, unsigned int a2, char a3)
{
  int v6; // eax
  __int64 v7; // rsi
  int v8; // ecx
  int v9; // eax
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // r12
  bool v12; // zf
  unsigned __int64 v13; // rax
  __int64 v14; // r15
  __int64 result; // rax
  unsigned __int64 v16; // r14
  __int64 v17; // r8
  unsigned int v18; // r11d
  __int64 v19; // r11
  unsigned __int64 *v20; // rdi
  unsigned __int64 v21; // r12
  __int64 v22; // r15
  __int64 **v23; // rbx
  __int64 *v24; // rdx
  __int64 *v25; // rax
  unsigned __int64 i; // rcx
  unsigned __int64 v27; // rax
  _QWORD v28[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v29; // [rsp+50h] [rbp-B0h]
  int v30; // [rsp+54h] [rbp-ACh]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  __int128 v32; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v33; // [rsp+70h] [rbp-90h]
  _QWORD *v34; // [rsp+78h] [rbp-88h]
  __int64 v35[46]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v36[12]; // [rsp+1F0h] [rbp+F0h] BYREF

  memset(v35, 0, 0x168uLL);
  memset(v36, 0, sizeof(v36));
  v6 = *((_DWORD *)a1 + 20);
  v7 = a1[8];
  v28[0] = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( v6 )
  {
    if ( v6 == 2 )
    {
      v8 = 28;
    }
    else
    {
      v8 = 4;
      if ( v6 == 3 )
      {
        v8 = 0;
      }
    }
  }
  else
  {
    v8 = 12;
  }
  v9 = 16;
  v10 = a1[6];
  v11 = (unsigned __int64)*(unsigned int *)(v7 + 40) >> 12;
  if ( (a3 & 1) != 0 )
  {
    v9 = 24;
  }
  v12 = a1[1] == 0x100000;
  LODWORD(v28[0]) = v9;
  if ( v12 )
  {
    LODWORD(v28[0]) = v9 | 1;
  }
  v28[1] = *a1;
  v13 = a1[4] - v11 * v10;
  v29 = a2;
  v31 = -1LL;
  v28[2] = v13;
  v28[3] = a1[3];
  v34 = v36;
  v30 = v8;
  while ( 1 )
  {
    v14 = qword_140C66C70;
    result = *a1;
    if ( (unsigned __int64)a1[2] < *(_QWORD *)(*a1 + 17032) )
    {
      break;
    }
    MiInitializeLargePfnList(v36);
    result = MiAllocateLargeZeroPages(v28);
    v16 = v33;
    if ( !v33 )
    {
      break;
    }
    if ( v14 == qword_140C66C70 )
    {
      if ( MiTimeToWriteMemory(a2, 3, 1, 0, 48 * (v33 / v10)) < 0x1388
        || KeGetCurrentIrql() >= 2u
        || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
      {
        v18 = 6;
      }
      MiInitializeDpcGang(v35, a2, v17, v18);
      LODWORD(v35[23]) |= 0x40u;
      v35[0] = (__int64)a1;
      v19 = 0LL;
      v20 = (unsigned __int64 *)(v7 + 48 + 8 * v11);
      do
      {
        v21 = MiLargePageSizes[v19];
        v22 = 3 * v19;
        v23 = (__int64 **)&v36[3 * v19];
        while ( 1 )
        {
          v24 = *v23;
          if ( *v23 == (__int64 *)v23 )
          {
            break;
          }
          if ( (__int64 **)v24[1] != v23 || (v25 = (__int64 *)*v24, *(__int64 **)(*v24 + 8) != v24) )
          {
            __fastfail(3u);
          }
          *v23 = v25;
          v25[1] = (__int64)v23;
          --v36[v22 + 2];
          for ( i = 0LL; i < v21; ++v20 )
          {
            v27 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v24 + 0x44000000000LL) >> 4) + i;
            i += v10;
            *v20 = v27;
          }
          MiInsertDpcGang((__int64)v35, v24);
        }
        v19 = (unsigned int)(v19 + 1);
      }
      while ( (unsigned int)v19 < 4 );
      *(_DWORD *)(v7 + 40) += (v16 << 12) / v10;
      MiStartDpcGang((__int64)v35);
      MiEndDpcGang((__int64)v35);
      *(_QWORD *)(v7 + 16) = 0LL;
      result = 2LL;
      *(_WORD *)(v7 + 10) |= 2u;
      return result;
    }
    MiFreeLargeZeroPages(*a1, (__int64)v36, (LODWORD(v28[0]) >> 3) & 1);
    v33 = 0LL;
  }
  return result;
}
