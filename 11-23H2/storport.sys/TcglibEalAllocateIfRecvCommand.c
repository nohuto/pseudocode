/*
 * XREFs of TcglibEalAllocateIfRecvCommand
 * Callers:
 *     TcglibpAllocateRequestResources
 *     TcglibpGetCapabilities
 *     TcglibpGetProtocolList
 * Callees:
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     IsUniqueTaggingEnabled
 *     RaidAllocatePool
 *     RaidAllocateSrb
 */

__int64 __fastcall TcglibEalAllocateIfRecvCommand(__int64 a1, char a2, __int16 a3, int a4, _QWORD *a5)
{
  unsigned int v5; // edi
  __int64 v6; // r14
  __int64 v7; // rsi
  unsigned int v8; // ebp
  void **v9; // rbx
  void *v10; // r9
  PVOID Pool; // r12
  void **v12; // r9
  PVOID v13; // r13
  _BYTE *Srb; // rbx
  char v15; // al
  unsigned int LockArray_high; // eax
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  char v20; // al
  _BYTE *v21; // rax
  _BYTE *v22; // rcx
  char v23; // al
  int v24; // eax
  unsigned int v25; // ebp
  char v27; // [rsp+60h] [rbp+8h]
  char v29; // [rsp+71h] [rbp+19h]

  v29 = HIBYTE(a3);
  v5 = 0;
  v27 = a3;
  v6 = a1;
  v7 = 0LL;
  if ( *(_DWORD *)a1 == 1431193940 )
  {
    v6 = *(_QWORD *)(a1 + 24);
    v7 = a1;
  }
  else if ( *(_DWORD *)a1 != 1094997074 )
  {
    return (unsigned int)-1073741637;
  }
  v8 = (a4 + 511) & 0xFFFFFE00;
  v9 = (void **)(v6 + 8);
  if ( v7 )
  {
    v10 = *(void **)(v7 + 8);
  }
  else
  {
    v10 = *v9;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v8, 0x43546152u, v10);
  if ( !Pool )
  {
    return (unsigned int)-1073741801;
  }
  v12 = (void **)(v7 + 8);
  if ( !v7 )
  {
    v12 = (void **)(v6 + 8);
  }
  v13 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xFFuLL, 0x4E536152u, *v12);
  if ( !v13 )
  {
    v5 = -1073741801;
LABEL_17:
    ExFreePoolWithTag(Pool, 'CTaR');
    return v5;
  }
  if ( v7 )
  {
    v9 = (void **)(v7 + 8);
  }
  Srb = RaidAllocateSrb(*v9, 0, *(_BYTE *)(v6 + 442), 1);
  if ( !Srb )
  {
    v5 = -1073741801;
    ExFreePoolWithTag(v13, 'NSaR');
    goto LABEL_17;
  }
  v15 = *(_BYTE *)(v6 + 442);
  Srb[3] = 0;
  if ( v15 == 1 )
  {
    *((_DWORD *)Srb + 5) = 0;
    *((_DWORD *)Srb + 6) = 320;
    if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage() && IsUniqueTaggingEnabled(v6) )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(v6 + 6080) + 8LL * LockArray_high));
      v17 = **(_QWORD **)(*(_QWORD *)(v6 + 6080) + 8LL * LockArray_high);
      *((_DWORD *)Srb + 11) = HIDWORD(v17);
    }
    else
    {
      LODWORD(v17) = -1;
    }
    *((_DWORD *)Srb + 8) = v17;
    *((_QWORD *)Srb + 8) = Pool;
    *((_DWORD *)Srb + 15) = v8;
    *((_QWORD *)Srb + 10) = 0LL;
    if ( v7 )
    {
      v18 = *(_DWORD *)(v7 + 1320);
    }
    else
    {
      v18 = *(_DWORD *)(v6 + 4060);
    }
    v19 = *((unsigned int *)Srb + 13);
    *((_DWORD *)Srb + 10) = v18;
    if ( v7 )
    {
      Srb[v19 + 8] = *(_BYTE *)(v7 + 96);
      Srb[v19 + 9] = *(_BYTE *)(v7 + 97);
      v20 = *(_BYTE *)(v7 + 98);
    }
    else
    {
      *(_WORD *)&Srb[v19 + 8] = 0;
      v20 = 0;
    }
    Srb[v19 + 10] = v20;
    v21 = &Srb[*((unsigned int *)Srb + 30)];
    *(_DWORD *)v21 = 64;
    v22 = v21 + 24;
    *((_DWORD *)v21 + 1) = 32;
    *((_WORD *)v21 + 4) = -256;
    *((_QWORD *)v21 + 2) = v13;
    v21[10] = 12;
  }
  else
  {
    Srb[2] = 0;
    *(_WORD *)Srb = 88;
    *((_DWORD *)Srb + 3) = 320;
    if ( v7 )
    {
      Srb[5] = *(_BYTE *)(v7 + 96);
      Srb[6] = *(_BYTE *)(v7 + 97);
      v23 = *(_BYTE *)(v7 + 98);
    }
    else
    {
      *(_WORD *)(Srb + 5) = 0;
      v23 = 0;
    }
    Srb[7] = v23;
    Srb[8] = -1;
    *((_QWORD *)Srb + 3) = Pool;
    *((_DWORD *)Srb + 4) = v8;
    *((_QWORD *)Srb + 6) = 0LL;
    if ( v7 )
    {
      v24 = *(_DWORD *)(v7 + 1320);
    }
    else
    {
      v24 = *(_DWORD *)(v6 + 4060);
    }
    *((_DWORD *)Srb + 5) = v24;
    v22 = Srb + 72;
    *((_WORD *)Srb + 5) = -244;
    *((_QWORD *)Srb + 4) = v13;
  }
  v22[4] |= 0x80u;
  v22[1] = a2;
  v22[3] = v27;
  v22[2] = v29;
  v25 = v8 >> 9;
  v22[9] = v25;
  v22[8] = BYTE1(v25);
  v22[7] = BYTE2(v25);
  *v22 = -94;
  v22[6] = HIBYTE(v25);
  *a5 = Srb;
  return v5;
}
