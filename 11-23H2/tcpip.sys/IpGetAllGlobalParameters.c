/*
 * XREFs of IpGetAllGlobalParameters
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     memset
 */

__int64 __fastcall IpGetAllGlobalParameters(__int64 *a1)
{
  __int64 v1; // rax
  __int64 *v2; // rsi
  int v3; // ecx
  __int64 v4; // rbx
  _OWORD *v5; // r14
  int v6; // edi
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v9; // eax
  int v10; // eax
  unsigned int v11; // eax
  int v12; // eax
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v15; // eax
  int v16; // eax
  unsigned int v17; // eax
  int v18; // eax
  unsigned int v19; // eax
  int v20; // eax
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  bool v24; // zf
  char v25; // al
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  KIRQL CurrentIrql; // al
  KIRQL v34; // r14
  unsigned int v35; // ecx
  int LockArray_high; // edi
  unsigned int v37; // r12d
  unsigned int v38; // r13d
  int v39; // esi
  int v40; // edx
  int v41; // r8d
  __int64 v42; // r15
  __int64 v43; // rcx
  int v44; // eax
  ULONG ActiveProcessorCount; // eax
  void *v46; // rcx
  size_t v47; // r8
  int v49; // ecx
  _OWORD Src[13]; // [rsp+28h] [rbp-99h] BYREF
  __int64 *v51; // [rsp+128h] [rbp+67h] BYREF

  v51 = a1;
  v1 = *a1;
  v2 = a1;
  v3 = *((_DWORD *)a1 + 8);
  v4 = *(_QWORD *)(v1 + 32);
  if ( v3 )
  {
    v49 = v3 - 1;
    if ( v49 )
    {
      if ( v49 == 1 )
      {
        return 2147483674LL;
      }
      return 3221225485LL;
    }
  }
  v5 = (_OWORD *)v2[5];
  v6 = -1;
  if ( v5 )
  {
    memset(Src, 0, 0x90uLL);
    LODWORD(Src[0]) = *(_DWORD *)(v4 + 19784);
    v7 = *(_DWORD *)(v4 + 19804);
    if ( v7 == -1 )
    {
      v8 = -1;
    }
    else
    {
      v8 = v7 >> 1;
    }
    DWORD1(Src[0]) = v8;
    v9 = *(_DWORD *)(v4 + 19788);
    if ( v9 == -1 )
    {
      v10 = -1;
    }
    else
    {
      v10 = v9 >> 1;
    }
    DWORD2(Src[0]) = v10;
    v11 = *(_DWORD *)(v4 + 19808) + *(_DWORD *)(v4 + 19792);
    if ( v11 == -1 )
    {
      v12 = -1;
    }
    else
    {
      v12 = v11 >> 1;
    }
    HIDWORD(Src[0]) = v12;
    LODWORD(Src[1]) = *(_DWORD *)(v4 + 19796);
    v13 = *(_DWORD *)(v4 + 19800);
    if ( v13 == -1 )
    {
      v14 = -1;
    }
    else
    {
      v14 = v13 >> 1;
    }
    DWORD1(Src[1]) = v14;
    DWORD2(Src[1]) = *(unsigned __int8 *)(v4 + 19672);
    HIDWORD(Src[1]) = *(_DWORD *)(v4 + 19676);
    DWORD1(Src[2]) = *(_DWORD *)(v4 + 22428);
    WORD5(Src[8]) = *(_WORD *)(v4 + 22440);
    LODWORD(Src[2]) = *(_DWORD *)(v4 + 19680);
    WORD6(Src[7]) = *(_WORD *)(v4 + 19740);
    BYTE14(Src[7]) = *(_BYTE *)(v4 + 19742);
    HIDWORD(Src[3]) = *(unsigned __int8 *)(v4 + 19743);
    v15 = *(_DWORD *)(v4 + 19744);
    if ( v15 == -1 )
    {
      v16 = -1;
    }
    else
    {
      v16 = v15 >> 1;
    }
    LODWORD(Src[3]) = v16;
    v17 = *(_DWORD *)(v4 + 19748);
    if ( v17 == -1 )
    {
      v18 = -1;
    }
    else
    {
      v18 = v17 >> 1;
    }
    DWORD1(Src[3]) = v18;
    v19 = *(_DWORD *)(v4 + 19752);
    if ( v19 == -1 )
    {
      v20 = -1;
    }
    else
    {
      v20 = v19 >> 1;
    }
    v21 = *(_DWORD *)(v4 + 19700);
    DWORD2(Src[3]) = v20;
    LODWORD(Src[4]) = *(_DWORD *)(v4 + 19756);
    *((_QWORD *)&Src[5] + 1) = *(_QWORD *)(v4 + 19692);
    v22 = v21 - 1;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        if ( v23 == 1 )
        {
          LODWORD(Src[6]) = 4;
        }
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
    v24 = *(_DWORD *)(v4 + 19708) == 0;
    DWORD1(Src[6]) = *(_DWORD *)(v4 + 19704);
    v25 = *(_BYTE *)(v4 + 19712);
    BYTE8(Src[6]) = v24;
    BYTE9(Src[6]) = v25;
    *(_DWORD *)((char *)&Src[6] + 10) = *(_DWORD *)(v4 + 19713);
    HIWORD(Src[6]) = *(_WORD *)(v4 + 19717);
    LOWORD(Src[7]) = *(_WORD *)(v4 + 19719);
    DWORD2(Src[7]) = *(unsigned __int16 *)(v4 + 19684);
    LOBYTE(Src[8]) = *(_BYTE *)(v4 + 19723);
    BYTE8(Src[8]) = *(_BYTE *)(v4 + 19725);
    *(_WORD *)((char *)&Src[8] + 1) = *(_WORD *)(v4 + 19729);
    DWORD1(Src[8]) = *(_DWORD *)(v4 + 19732);
    WORD6(Src[8]) = *(_WORD *)(v4 + 19726);
    v26 = Src[1];
    *v5 = Src[0];
    v27 = Src[2];
    v5[1] = v26;
    v28 = Src[3];
    v5[2] = v27;
    v29 = Src[4];
    v5[3] = v28;
    v30 = Src[5];
    v5[4] = v29;
    v31 = Src[6];
    v5[5] = v30;
    v32 = Src[8];
    v5[6] = v31;
    v5[7] = Src[7];
    v5[8] = v32;
  }
  if ( v2[7] )
  {
    memset(Src, 0, sizeof(Src));
    CurrentIrql = KeGetCurrentIrql();
    v34 = CurrentIrql;
    LODWORD(Src[0]) = *(_DWORD *)(v4 + 19832);
    DWORD1(Src[0]) = *(_DWORD *)(v4 + 496);
    DWORD2(Src[0]) = *(_DWORD *)(v4 + 19416);
    HIDWORD(Src[0]) = *(_DWORD *)(v4 + 19896);
    v35 = *(_DWORD *)(v4 + 19808);
    if ( v35 != -1 )
    {
      v6 = v35 >> 1;
    }
    LODWORD(Src[12]) = v6;
    if ( CurrentIrql == 2 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    }
    else
    {
      if ( CurrentIrql )
      {
        return 3221225485LL;
      }
      LockArray_high = 0;
    }
    v37 = DWORD1(Src[11]);
    v38 = Src[11];
    v39 = DWORD2(Src[12]);
    v40 = DWORD2(Src[10]);
    v41 = Src[10];
    v42 = LockArray_high;
    while ( 1 )
    {
      v43 = *(_QWORD *)(v4 + 20232) + 192 * v42;
      *(_QWORD *)&Src[1] += *(_QWORD *)v43;
      *((_QWORD *)&Src[1] + 1) += *(_QWORD *)(v43 + 8);
      *(_QWORD *)&Src[2] += *(_QWORD *)(v43 + 16);
      *((_QWORD *)&Src[2] + 1) += *(_QWORD *)(v43 + 24);
      *(_QWORD *)&Src[3] += *(_QWORD *)(v43 + 32);
      *((_QWORD *)&Src[3] + 1) += *(_QWORD *)(v43 + 40);
      *(_QWORD *)&Src[4] += *(_QWORD *)(v43 + 48);
      *((_QWORD *)&Src[4] + 1) += *(_QWORD *)(v43 + 56);
      *(_QWORD *)&Src[5] += *(_QWORD *)(v43 + 64);
      v38 += *(_DWORD *)(v43 + 156);
      v37 += *(_DWORD *)(v43 + 160);
      *((_QWORD *)&Src[5] + 1) += *(_QWORD *)(v43 + 72);
      *(_QWORD *)&Src[6] += *(_QWORD *)(v43 + 80);
      *((_QWORD *)&Src[6] + 1) += *(_QWORD *)(v43 + 88);
      *(_QWORD *)&Src[7] += *(_QWORD *)(v43 + 96);
      *((_QWORD *)&Src[7] + 1) += *(_QWORD *)(v43 + 104);
      LODWORD(Src[8]) += *(_DWORD *)(v43 + 112);
      DWORD2(Src[8]) += *(_DWORD *)(v43 + 120);
      HIDWORD(Src[8]) += *(_DWORD *)(v43 + 124);
      LODWORD(Src[9]) += *(_DWORD *)(v43 + 128);
      DWORD1(Src[9]) += *(_DWORD *)(v43 + 132);
      DWORD2(Src[9]) += *(_DWORD *)(v43 + 136);
      HIDWORD(Src[9]) += *(_DWORD *)(v43 + 140);
      v41 += *(_DWORD *)(v43 + 144) + *(_DWORD *)(v43 + 176);
      DWORD1(Src[10]) += *(_DWORD *)(v43 + 148);
      v40 += *(_DWORD *)(v43 + 152) + *(_DWORD *)(v43 + 172);
      LODWORD(Src[10]) = v41;
      v44 = *(_DWORD *)(v43 + 164) + DWORD2(Src[11]);
      DWORD2(Src[10]) = v40;
      v39 += *(_DWORD *)(v43 + 188);
      DWORD2(Src[11]) = v44;
      HIDWORD(Src[11]) += *(_DWORD *)(v43 + 168);
      DWORD1(Src[12]) += *(_DWORD *)(v43 + 184);
      if ( v34 )
      {
        break;
      }
      if ( v42 == -1 )
      {
        LockArray_high = 0;
        v42 = 0LL;
      }
      else
      {
        ++LockArray_high;
        ++v42;
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        v40 = DWORD2(Src[10]);
        v41 = Src[10];
        if ( LockArray_high == ActiveProcessorCount )
        {
          break;
        }
      }
    }
    DWORD2(Src[12]) = v39;
    v2 = v51;
    *(_QWORD *)&Src[11] = __PAIR64__(v37, v38);
    HIDWORD(Src[10]) = v37 + v38;
    memmove((void *)v51[7], Src, *((unsigned int *)v51 + 16));
  }
  v46 = (void *)v2[9];
  if ( v46 )
  {
    v47 = *((unsigned int *)v2 + 20);
    LODWORD(v51) = 60;
    memmove(v46, &v51, v47);
  }
  return 0LL;
}
