/*
 * XREFs of Ipv4pFillProtocolHeader
 * Callers:
 *     <none>
 * Callees:
 *     IppGetSegmentationOffloadPacketCount
 *     Ipv4ShiftRoutingHeader
 *     memmove
 */

__int64 __fastcall Ipv4pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  int v5; // esi
  char v6; // r15
  __int16 v11; // r11
  char v12; // dl
  char v13; // cl
  char v14; // al
  __int64 v15; // r9
  __int64 v16; // rax
  volatile signed __int32 *v17; // rcx
  __int16 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 result; // rax
  unsigned int SegmentationOffloadPacketCount; // eax
  __int64 v23; // r9
  __int64 v24; // rcx
  volatile signed __int32 *v25; // rcx
  int v26; // r8d
  int v27; // ecx
  int v28; // edx
  int v29; // ecx
  _BYTE *v30; // r10
  int v31; // eax
  int v32; // ecx
  char *v33; // r12
  char v34; // al
  size_t v35; // r13
  unsigned int v36; // eax
  __int64 v37; // r9
  __int64 v38; // rcx
  volatile signed __int32 *v39; // rcx
  _BYTE *v40; // [rsp+20h] [rbp-48h]
  __int64 v41; // [rsp+78h] [rbp+10h]
  int v42; // [rsp+78h] [rbp+10h]
  unsigned int Size; // [rsp+80h] [rbp+18h]
  unsigned __int8 v44; // [rsp+88h] [rbp+20h]

  v5 = *(_DWORD *)(a3 + 24);
  v6 = 0;
  *(_BYTE *)a2 = 69;
  if ( a4 != 20 )
  {
    v30 = (_BYTE *)(a2 + 20);
    *(_BYTE *)a2 = (a4 >> 2) & 0xF | 0x40;
    v31 = *(unsigned __int16 *)(a1 + 50);
    v32 = *(unsigned __int16 *)(a1 + 48);
    v33 = *(char **)(a1 + 72);
    Size = a4 - v31 - v32 - 20;
    while ( 1 )
    {
      v42 = v32;
      v40 = v30;
      if ( !v32 )
      {
        break;
      }
      v34 = *v33;
      if ( (unsigned __int8)*v33 <= 1u )
      {
        *v30 = v34;
        ++v33;
        ++v30;
        --v32;
      }
      else
      {
        v35 = (unsigned __int8)v33[1];
        v44 = v33[1];
        if ( v34 == -119 || v34 == -125 )
        {
          Ipv4ShiftRoutingHeader(v33, v30, (int *)(a1 + 224), (_QWORD *)(a1 + 240));
          v6 = 1;
        }
        else
        {
          if ( v34 == 7 )
          {
            *(_BYTE *)(a1 + 178) |= 1u;
          }
          memmove(v30, v33, v35);
        }
        v33 += v35;
        v30 = &v40[v35];
        v32 = v42 - v44;
      }
    }
    if ( !v6 && *(_QWORD *)(a1 + 80) )
    {
      if ( *(unsigned __int16 *)(a1 + 48) + (unsigned __int64)*(unsigned __int16 *)(a1 + 50) > 0x28 )
      {
        return 3221225485LL;
      }
      Ipv4ShiftRoutingHeader(*(_BYTE **)(a1 + 80), v30, (int *)(a1 + 224), (_QWORD *)(a1 + 240));
      v30 = &v40[*(unsigned __int16 *)(a1 + 50)];
    }
    if ( Size )
    {
      memmove(v30, &Zero, Size);
    }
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
      {
        v13 = 0;
      }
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
    v24 = *(_QWORD *)(a1 + 200);
    if ( v24 )
    {
      v25 = (volatile signed __int32 *)(v24 + 100);
    }
    else
    {
      v25 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 1016LL);
    }
    do
    {
      v26 = (unsigned __int16)_InterlockedExchangeAdd(v25, SegmentationOffloadPacketCount);
    }
    while ( v26 + SegmentationOffloadPacketCount - 1 > 0xFFFF );
    v27 = *(_DWORD *)(v23 + 160);
    v28 = a4 << 20;
    v18 = __ROR2__(v26, 8);
    if ( (v27 & 0x40000000) != 0 )
    {
      *(_DWORD *)(v23 + 160) = v27 ^ (v27 ^ (v27 + v28)) & 0x3FF00000;
      *(_WORD *)(a2 + 2) = v11;
    }
    v29 = *(_DWORD *)(v23 + 160);
    if ( (v29 & 0x40000000) == 0 )
    {
      *(_DWORD *)(v23 + 160) = v29 ^ (v29 ^ (v29 + v28)) & 0x3FF00000;
    }
  }
  else if ( *(_QWORD *)(v15 + 320) )
  {
    v36 = IppGetSegmentationOffloadPacketCount(*(_QWORD *)(a1 + 8));
    v38 = *(_QWORD *)(a1 + 200);
    if ( v38 )
    {
      v39 = (volatile signed __int32 *)(v38 + 100);
    }
    else
    {
      v39 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 1016LL);
    }
    v18 = __ROR2__(_InterlockedExchangeAdd(v39, v36), 8);
    *(_DWORD *)(v37 + 320) ^= (*(_DWORD *)(v37 + 320) ^ (*(_DWORD *)(v37 + 320) + (a4 << 20))) & 0x3FF00000;
    *(_WORD *)(a2 + 2) = v11;
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 200);
    if ( v16 )
    {
      v17 = (volatile signed __int32 *)(v16 + 100);
    }
    else
    {
      v17 = (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL) + 1016LL);
    }
    v18 = __ROR2__(_InterlockedExchangeAdd(v17, 1u), 8);
  }
  v19 = *(_QWORD *)(a1 + 8);
  v20 = *(_QWORD *)(v19 + 144);
  if ( (v20 & 4) != 0 && *(_QWORD *)(v19 + 8) == a3 )
  {
    LODWORD(v41) = v20 ^ (v20 ^ ((a4 + *(_DWORD *)(a1 + 56)) << 16)) & 0x3FF0000;
    HIDWORD(v41) = HIDWORD(*(_QWORD *)(v19 + 144));
    *(_QWORD *)(v19 + 144) = v41;
  }
  *(_WORD *)(a2 + 4) = v18;
  *(_WORD *)(a2 + 6) = v11;
  if ( (*(_BYTE *)(a1 + 88) & 4) != 0 )
  {
    *(_WORD *)(a2 + 6) = 64;
  }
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
