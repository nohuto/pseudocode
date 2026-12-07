/*
 * XREFs of RaidAdapterMapBuffers
 * Callers:
 *     StorUnitExecuteNvmeSrb
 * Callees:
 *     GetSrbScsiData
 *     IsReadWriteRequest
 *     RaidGetSystemAddressForMdl
 *     RaidSrbExGetBidirectionalData
 */

__int64 __fastcall RaidAdapterMapBuffers(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  char v5; // r12
  __int64 v6; // rbx
  char v7; // al
  _QWORD *v8; // rsi
  unsigned int v9; // edi
  int v10; // r15d
  __int64 v11; // r14
  char *SrbScsiData; // rax
  int v13; // eax
  char v14; // al
  __int64 BidirectionalData; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // ebp
  unsigned int v20; // ebp
  int SystemAddressForMdl; // edi
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0LL;
  v5 = 0;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  v7 = *(_BYTE *)(v6 + 2);
  v8 = v7 == 40 ? *(_QWORD **)(v6 + 96) : *(_QWORD **)(v6 + 48);
  if ( v7 == 40 )
  {
    v9 = *(_DWORD *)(v6 + 20);
    v10 = *(_DWORD *)(v6 + 24);
    v11 = *(_QWORD *)(v6 + 64);
    if ( !v9 )
    {
      SrbScsiData = (char *)GetSrbScsiData(v6, 0LL, 0LL, 0LL, 0LL, 0LL);
      v2 = 0LL;
      if ( SrbScsiData )
      {
        v5 = *SrbScsiData;
      }
    }
  }
  else
  {
    v10 = *(_DWORD *)(v6 + 12);
    v9 = *(unsigned __int8 *)(v6 + 2);
    v11 = *(_QWORD *)(v6 + 24);
    if ( !v7 )
    {
      v5 = *(_BYTE *)(v6 + 72);
    }
  }
  if ( (v10 & 0xC0) == 0 || !v11 && !v8[13] )
  {
    return 0LL;
  }
  if ( v9 > 0x17 || (v13 = 8389124, !_bittest(&v13, v9)) )
  {
    v14 = *(_BYTE *)(a1 + 433);
    if ( v14 != 3 && ((unsigned __int8)(v14 - 1) > 1u || (unsigned int)IsReadWriteRequest(v9, v5)) )
    {
      if ( *(_BYTE *)(a1 + 4306) != (_BYTE)v2 )
      {
        if ( *(_BYTE *)(v6 + 2) == 40 )
        {
          BidirectionalData = RaidSrbExGetBidirectionalData(v6);
          *(_QWORD *)(v6 + 64) = 0LL;
          if ( BidirectionalData )
          {
            *(_QWORD *)(BidirectionalData + 16) = 0LL;
          }
        }
        else
        {
          *(_QWORD *)(v6 + 24) = v2;
        }
      }
      return 0LL;
    }
  }
  v17 = v8[23];
  v18 = v8[13];
  v19 = -(*(_BYTE *)(a2 + 64) != 0);
  v24 = v2;
  v20 = v19 & 0xFFFFFFF0;
  SystemAddressForMdl = RaidGetSystemAddressForMdl(v18, v17, v20 + 32, &v24);
  if ( SystemAddressForMdl >= 0 )
  {
    if ( *(_BYTE *)(v6 + 2) == 40 )
    {
      *(_QWORD *)(v6 + 64) = v24;
    }
    else
    {
      *(_QWORD *)(v6 + 24) = v24;
    }
    v22 = v8[17];
    if ( v22 )
    {
      SystemAddressForMdl = RaidGetSystemAddressForMdl(v22, v8[24], v20 + 32, &v24);
      if ( SystemAddressForMdl >= 0 )
      {
        v23 = RaidSrbExGetBidirectionalData(v6);
        *(_QWORD *)(v23 + 16) = v24;
      }
    }
  }
  return (unsigned int)SystemAddressForMdl;
}
