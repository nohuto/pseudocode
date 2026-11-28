/*
 * XREFs of IpGetAllGlobalParameters @ 0x1C0080230
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall IpGetAllGlobalParameters(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  int v3; // eax
  _OWORD *v4; // r14
  int v5; // edi
  unsigned int v6; // eax
  int v7; // eax
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  int v11; // eax
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  bool v23; // zf
  char v24; // al
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  KIRQL CurrentIrql; // al
  KIRQL v33; // r14
  unsigned int v34; // ecx
  int LockArray_high; // edi
  unsigned int v36; // r12d
  unsigned int v37; // r13d
  int v38; // esi
  int v39; // edx
  int v40; // r8d
  __int64 v41; // r15
  __int64 v42; // rcx
  int v43; // eax
  ULONG ActiveProcessorCount; // eax
  void *v45; // rcx
  size_t v46; // r8
  _OWORD Src[13]; // [rsp+28h] [rbp-99h] BYREF
  __int64 v49; // [rsp+128h] [rbp+67h] BYREF

  v49 = a1;
  v1 = a1;
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v3 = *(_DWORD *)(a1 + 32);
  if ( v3 < 0 )
    return 3221225485LL;
  if ( v3 > 1 )
  {
    if ( v3 == 2 )
      return 2147483674LL;
    return 3221225485LL;
  }
  v4 = *(_OWORD **)(a1 + 40);
  v5 = -1;
  if ( v4 )
  {
    memset(Src, 0, 0x90uLL);
    LODWORD(Src[0]) = *(_DWORD *)(v2 + 19784);
    v6 = *(_DWORD *)(v2 + 19804);
    if ( v6 == -1 )
      v7 = -1;
    else
      v7 = v6 >> 1;
    DWORD1(Src[0]) = v7;
    v8 = *(_DWORD *)(v2 + 19788);
    if ( v8 == -1 )
      v9 = -1;
    else
      v9 = v8 >> 1;
    DWORD2(Src[0]) = v9;
    v10 = *(_DWORD *)(v2 + 19792) + *(_DWORD *)(v2 + 19808);
    if ( v10 == -1 )
      v11 = -1;
    else
      v11 = v10 >> 1;
    HIDWORD(Src[0]) = v11;
    LODWORD(Src[1]) = *(_DWORD *)(v2 + 19796);
    v12 = *(_DWORD *)(v2 + 19800);
    if ( v12 == -1 )
      v13 = -1;
    else
      v13 = v12 >> 1;
    DWORD1(Src[1]) = v13;
    DWORD2(Src[1]) = *(unsigned __int8 *)(v2 + 19672);
    HIDWORD(Src[1]) = *(_DWORD *)(v2 + 19676);
    DWORD1(Src[2]) = *(_DWORD *)(v2 + 22428);
    WORD5(Src[8]) = *(_WORD *)(v2 + 22440);
    LODWORD(Src[2]) = *(_DWORD *)(v2 + 19680);
    WORD6(Src[7]) = *(_WORD *)(v2 + 19740);
    BYTE14(Src[7]) = *(_BYTE *)(v2 + 19742);
    HIDWORD(Src[3]) = *(unsigned __int8 *)(v2 + 19743);
    v14 = *(_DWORD *)(v2 + 19744);
    if ( v14 == -1 )
      v15 = -1;
    else
      v15 = v14 >> 1;
    LODWORD(Src[3]) = v15;
    v16 = *(_DWORD *)(v2 + 19748);
    if ( v16 == -1 )
      v17 = -1;
    else
      v17 = v16 >> 1;
    DWORD1(Src[3]) = v17;
    v18 = *(_DWORD *)(v2 + 19752);
    if ( v18 == -1 )
      v19 = -1;
    else
      v19 = v18 >> 1;
    v20 = *(_DWORD *)(v2 + 19700);
    DWORD2(Src[3]) = v19;
    LODWORD(Src[4]) = *(_DWORD *)(v2 + 19756);
    *((_QWORD *)&Src[5] + 1) = *(_QWORD *)(v2 + 19692);
    v21 = v20 - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        if ( v22 == 1 )
          LODWORD(Src[6]) = 4;
      }
      else
      {
        LODWORD(Src[6]) = 3;
      }
    }
    else
    {
      LODWORD(Src[6]) = 2;
    }
    v23 = *(_DWORD *)(v2 + 19708) == 0;
    DWORD1(Src[6]) = *(_DWORD *)(v2 + 19704);
    v24 = *(_BYTE *)(v2 + 19712);
    BYTE8(Src[6]) = v23;
    BYTE9(Src[6]) = v24;
    *(_DWORD *)((char *)&Src[6] + 10) = *(_DWORD *)(v2 + 19713);
    HIWORD(Src[6]) = *(_WORD *)(v2 + 19717);
    LOWORD(Src[7]) = *(_WORD *)(v2 + 19719);
    DWORD2(Src[7]) = *(unsigned __int16 *)(v2 + 19684);
    LOBYTE(Src[8]) = *(_BYTE *)(v2 + 19723);
    BYTE8(Src[8]) = *(_BYTE *)(v2 + 19725);
    *(_WORD *)((char *)&Src[8] + 1) = *(_WORD *)(v2 + 19728);
    DWORD1(Src[8]) = *(_DWORD *)(v2 + 19732);
    BYTE12(Src[8]) = *(_BYTE *)(v2 + 19726);
    v25 = Src[1];
    *v4 = Src[0];
    v26 = Src[2];
    v4[1] = v25;
    v27 = Src[3];
    v4[2] = v26;
    v28 = Src[4];
    v4[3] = v27;
    v29 = Src[5];
    v4[4] = v28;
    v30 = Src[6];
    v4[5] = v29;
    v31 = Src[8];
    v4[6] = v30;
    v4[7] = Src[7];
    v4[8] = v31;
  }
  if ( *(_QWORD *)(v1 + 56) )
  {
    memset(Src, 0, sizeof(Src));
    CurrentIrql = KeGetCurrentIrql();
    v33 = CurrentIrql;
    LODWORD(Src[0]) = *(_DWORD *)(v2 + 19832);
    DWORD1(Src[0]) = *(_DWORD *)(v2 + 496);
    DWORD2(Src[0]) = *(_DWORD *)(v2 + 19416);
    HIDWORD(Src[0]) = *(_DWORD *)(v2 + 19896);
    v34 = *(_DWORD *)(v2 + 19808);
    if ( v34 != -1 )
      v5 = v34 >> 1;
    LODWORD(Src[12]) = v5;
    if ( CurrentIrql == 2 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
LABEL_29:
      v36 = DWORD1(Src[11]);
      v37 = Src[11];
      v38 = DWORD2(Src[12]);
      v39 = DWORD2(Src[10]);
      v40 = Src[10];
      v41 = LockArray_high;
      while ( 1 )
      {
        v42 = *(_QWORD *)(v2 + 20232) + 192 * v41;
        *(_QWORD *)&Src[1] += *(_QWORD *)v42;
        *((_QWORD *)&Src[1] + 1) += *(_QWORD *)(v42 + 8);
        *(_QWORD *)&Src[2] += *(_QWORD *)(v42 + 16);
        *((_QWORD *)&Src[2] + 1) += *(_QWORD *)(v42 + 24);
        *(_QWORD *)&Src[3] += *(_QWORD *)(v42 + 32);
        *((_QWORD *)&Src[3] + 1) += *(_QWORD *)(v42 + 40);
        *(_QWORD *)&Src[4] += *(_QWORD *)(v42 + 48);
        *((_QWORD *)&Src[4] + 1) += *(_QWORD *)(v42 + 56);
        *(_QWORD *)&Src[5] += *(_QWORD *)(v42 + 64);
        v37 += *(_DWORD *)(v42 + 156);
        v36 += *(_DWORD *)(v42 + 160);
        *((_QWORD *)&Src[5] + 1) += *(_QWORD *)(v42 + 72);
        *(_QWORD *)&Src[6] += *(_QWORD *)(v42 + 80);
        *((_QWORD *)&Src[6] + 1) += *(_QWORD *)(v42 + 88);
        *(_QWORD *)&Src[7] += *(_QWORD *)(v42 + 96);
        *((_QWORD *)&Src[7] + 1) += *(_QWORD *)(v42 + 104);
        LODWORD(Src[8]) += *(_DWORD *)(v42 + 112);
        DWORD2(Src[8]) += *(_DWORD *)(v42 + 120);
        HIDWORD(Src[8]) += *(_DWORD *)(v42 + 124);
        LODWORD(Src[9]) += *(_DWORD *)(v42 + 128);
        DWORD1(Src[9]) += *(_DWORD *)(v42 + 132);
        DWORD2(Src[9]) += *(_DWORD *)(v42 + 136);
        HIDWORD(Src[9]) += *(_DWORD *)(v42 + 140);
        v40 += *(_DWORD *)(v42 + 144) + *(_DWORD *)(v42 + 176);
        DWORD1(Src[10]) += *(_DWORD *)(v42 + 148);
        v39 += *(_DWORD *)(v42 + 152) + *(_DWORD *)(v42 + 172);
        LODWORD(Src[10]) = v40;
        v43 = *(_DWORD *)(v42 + 164) + DWORD2(Src[11]);
        DWORD2(Src[10]) = v39;
        v38 += *(_DWORD *)(v42 + 188);
        DWORD2(Src[11]) = v43;
        HIDWORD(Src[11]) += *(_DWORD *)(v42 + 168);
        DWORD1(Src[12]) += *(_DWORD *)(v42 + 184);
        if ( v33 )
          break;
        if ( v41 == -1 )
        {
          LockArray_high = 0;
          v41 = 0LL;
        }
        else
        {
          ++LockArray_high;
          ++v41;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          v39 = DWORD2(Src[10]);
          v40 = Src[10];
          if ( LockArray_high == ActiveProcessorCount )
            break;
        }
      }
      DWORD2(Src[12]) = v38;
      v1 = v49;
      *(_QWORD *)&Src[11] = __PAIR64__(v36, v37);
      HIDWORD(Src[10]) = v36 + v37;
      memmove(*(void **)(v49 + 56), Src, *(unsigned int *)(v49 + 64));
      goto LABEL_34;
    }
    if ( !CurrentIrql )
    {
      LockArray_high = 0;
      goto LABEL_29;
    }
    return 3221225485LL;
  }
LABEL_34:
  v45 = *(void **)(v1 + 72);
  if ( v45 )
  {
    v46 = *(unsigned int *)(v1 + 80);
    LODWORD(v49) = 60;
    memmove(v45, &v49, v46);
  }
  return 0LL;
}
