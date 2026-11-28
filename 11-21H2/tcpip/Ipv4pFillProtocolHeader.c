/*
 * XREFs of Ipv4pFillProtocolHeader @ 0x1C007EAB0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x1C00B4C2C (IppGetSegmentationOffloadPacketCount.c)
 *     IppGenerateMultipleFragmentIds @ 0x1C00B4CF4 (IppGenerateMultipleFragmentIds.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C01A5BFC (Ipv4ShiftRoutingHeader.c)
 */

__int64 __fastcall Ipv4pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  int v5; // ebp
  char v6; // r15
  __int16 v11; // r11
  char v12; // dl
  char v13; // cl
  char v14; // al
  __int64 v15; // r10
  __int64 v16; // rax
  volatile signed __int32 *v17; // rcx
  __int16 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 result; // rax
  _BYTE *v22; // r10
  int v23; // r12d
  char *v24; // r13
  char v25; // al
  size_t v26; // rcx
  int SegmentationOffloadPacketCount; // eax
  int v28; // r9d
  int v29; // r8d
  __int16 MultipleFragmentIds; // ax
  __int64 v31; // r10
  int v32; // edx
  int v33; // eax
  unsigned int v34; // eax
  __int64 v35; // r10
  __int64 v36; // rcx
  volatile signed __int32 *v37; // rcx
  size_t Sizea; // [rsp+78h] [rbp+10h]
  unsigned int Size; // [rsp+78h] [rbp+10h]
  _BYTE *v40; // [rsp+80h] [rbp+18h]
  unsigned __int8 v41; // [rsp+88h] [rbp+20h]

  v5 = *(_DWORD *)(a3 + 24);
  v6 = 0;
  *(_BYTE *)a2 = 69;
  if ( a4 != 20 )
  {
    v22 = (_BYTE *)(a2 + 20);
    *(_BYTE *)a2 = (a4 >> 2) & 0xF | 0x40;
    v23 = *(unsigned __int16 *)(a1 + 48);
    v24 = *(char **)(a1 + 72);
    Size = a4 - *(unsigned __int16 *)(a1 + 50) - v23 - 20;
    while ( 1 )
    {
      v40 = v22;
      if ( !v23 )
        break;
      v25 = *v24;
      if ( (unsigned __int8)*v24 <= 1u )
      {
        *v22 = v25;
        ++v24;
        ++v22;
        --v23;
      }
      else
      {
        v26 = (unsigned __int8)v24[1];
        v41 = v24[1];
        if ( v25 == -119 || v25 == -125 )
        {
          Ipv4ShiftRoutingHeader(v24, v22, a1 + 224, a1 + 240);
          v6 = 1;
        }
        else
        {
          if ( v25 == 7 )
            *(_BYTE *)(a1 + 178) |= 1u;
          memmove(v22, v24, v26);
        }
        v24 += v41;
        v22 = &v40[v41];
        v23 -= v41;
      }
    }
    if ( !v6 && *(_QWORD *)(a1 + 80) )
    {
      if ( *(unsigned __int16 *)(a1 + 50) + (unsigned __int64)*(unsigned __int16 *)(a1 + 48) > 0x28 )
        return 3221225485LL;
      Ipv4ShiftRoutingHeader(*(_QWORD *)(a1 + 80), v22, a1 + 224, a1 + 240);
      v22 = &v40[*(unsigned __int16 *)(a1 + 50)];
    }
    if ( Size )
      memmove(v22, &Zero, Size);
  }
  v11 = 0;
  v12 = *(_BYTE *)(a2 + 1) & 3 | (4 * *(_BYTE *)(a1 + 40));
  *(_BYTE *)(a2 + 1) = v12;
  v13 = *(_DWORD *)(a3 + 92) & 3;
  v14 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 411LL) >> 5) & 3;
  if ( v14 )
  {
    if ( v14 != 3 && !v13 )
    {
      v13 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 411LL) >> 5) & 3;
      if ( (*(_DWORD *)(a3 + 92) & 0x10) != 0 )
        v13 = 0;
    }
  }
  else
  {
    v13 = 0;
  }
  *(_WORD *)(a2 + 2) = __ROR2__(v5, 8);
  *(_BYTE *)(a2 + 1) = v13 | v12 & 0xFC;
  v15 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v15 + 160) )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(*(_QWORD *)(a1 + 8));
    LOBYTE(v28) = 1;
    MultipleFragmentIds = IppGenerateMultipleFragmentIds(
                            *(_QWORD *)(a1 + 200),
                            *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
                            v29,
                            v28,
                            SegmentationOffloadPacketCount);
    v32 = *(_DWORD *)(v31 + 160);
    v18 = __ROR2__(MultipleFragmentIds, 8);
    v33 = a4 << 20;
    if ( (v32 & 0x40000000) == 0
      || (*(_DWORD *)(v31 + 160) = v32 ^ (v32 ^ (v32 + v33)) & 0x3FF00000,
          *(_WORD *)(a2 + 2) = v11,
          v32 = *(_DWORD *)(v31 + 160),
          (v32 & 0x40000000) == 0) )
    {
      *(_DWORD *)(v31 + 160) = v32 ^ (v32 ^ (v32 + v33)) & 0x3FF00000;
    }
  }
  else if ( *(_QWORD *)(v15 + 320) )
  {
    v34 = IppGetSegmentationOffloadPacketCount(*(_QWORD *)(a1 + 8));
    v36 = *(_QWORD *)(a1 + 200);
    if ( v36 )
      v37 = (volatile signed __int32 *)(v36 + 100);
    else
      v37 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 1008LL);
    v18 = __ROR2__(_InterlockedExchangeAdd(v37, v34), 8);
    *(_DWORD *)(v35 + 320) ^= (*(_DWORD *)(v35 + 320) ^ (*(_DWORD *)(v35 + 320) + (a4 << 20))) & 0x3FF00000;
    *(_WORD *)(a2 + 2) = v11;
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 200);
    if ( v16 )
      v17 = (volatile signed __int32 *)(v16 + 100);
    else
      v17 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 1008LL);
    v18 = __ROR2__(_InterlockedExchangeAdd(v17, 1u), 8);
  }
  v19 = *(_QWORD *)(a1 + 8);
  v20 = *(_QWORD *)(v19 + 144);
  if ( (v20 & 4) != 0 && *(_QWORD *)(v19 + 8) == a3 )
  {
    LODWORD(Sizea) = v20 ^ (v20 ^ ((a4 + *(_DWORD *)(a1 + 56)) << 16)) & 0x3FF0000;
    HIDWORD(Sizea) = HIDWORD(*(_QWORD *)(v19 + 144));
    *(_QWORD *)(v19 + 144) = Sizea;
  }
  *(_WORD *)(a2 + 4) = v18;
  *(_WORD *)(a2 + 6) = v11;
  if ( (*(_BYTE *)(a1 + 88) & 4) != 0 )
    *(_WORD *)(a2 + 6) = 64;
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(a1 + 36);
  *(_BYTE *)(a2 + 9) = a5;
  *(_WORD *)(a2 + 10) = v11;
  *(_DWORD *)(a2 + 12) = ***(_DWORD ***)(*(_QWORD *)(a1 + 216) + 16LL);
  result = 0LL;
  *(_DWORD *)(a2 + 16) = **(_DWORD **)(a1 + 240);
  *(_QWORD *)(a1 + 272) = a2;
  *(_QWORD *)(a1 + 256) = a2 + 12;
  *(_QWORD *)(a1 + 240) = a2 + 16;
  return result;
}
