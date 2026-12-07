/*
 * XREFs of RtlpQueryExtendedInformationHeap
 * Callers:
 *     RtlpQueryExtendedHeapInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset$thunk$772440563353939046
 *     RtlpEstimateAllocatedSize
 *     RtlpGetContainingRange
 *     RtlpGetHeapProtection
 *     RtlpHpHeapReportCounters
 *     RtlpQueryMemoryUsageHeap
 *     RtlpWalkHeapInternal
 */

__int64 __fastcall RtlpQueryExtendedInformationHeap(__int64 a1, __int64 a2)
{
  int v2; // ebx
  bool v3; // zf
  __int64 v5; // r12
  unsigned int v6; // r15d
  char v7; // r14
  _QWORD *v8; // rsi
  __int64 result; // rax
  unsigned int NumberOfHeaps; // ecx
  __int64 v11; // rax
  _DWORD *v12; // rax
  int v13; // ecx
  __int64 *v14; // rax
  int v15; // ecx
  __int64 v16; // rax
  char v17; // al
  unsigned __int64 v18; // r12
  unsigned __int64 v19; // r15
  __int16 v20; // si
  unsigned __int64 v21; // r15
  unsigned __int64 v22; // rsi
  int HeapProtection; // esi
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r14
  unsigned __int64 v26; // rsi
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // r14
  __int64 v33; // rax
  int v34; // eax
  int *v35; // rcx
  __int64 v36; // rax
  int v37; // eax
  int v38; // eax
  char v39; // [rsp+30h] [rbp-D0h]
  bool v40; // [rsp+31h] [rbp-CFh]
  int v41; // [rsp+34h] [rbp-CCh] BYREF
  __int64 (__fastcall *v42)(int *, __int64); // [rsp+38h] [rbp-C8h]
  unsigned int v43; // [rsp+40h] [rbp-C0h]
  __int64 v44; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v45; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v46; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v47; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v48; // [rsp+70h] [rbp-90h]
  __int128 v49; // [rsp+80h] [rbp-80h]
  __int64 v50; // [rsp+90h] [rbp-70h]
  unsigned __int64 v51; // [rsp+98h] [rbp-68h]
  int v52; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v54; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v55; // [rsp+B8h] [rbp-48h]
  __int64 v56; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v57[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v58; // [rsp+D8h] [rbp-28h]
  __int64 v59; // [rsp+E0h] [rbp-20h]
  int v60; // [rsp+E8h] [rbp-18h]
  __int64 v61; // [rsp+F0h] [rbp-10h]
  __int64 v62; // [rsp+F8h] [rbp-8h]
  int v63; // [rsp+100h] [rbp+0h]
  int v64; // [rsp+104h] [rbp+4h]
  int v65; // [rsp+108h] [rbp+8h]
  int v66; // [rsp+10Ch] [rbp+Ch]
  int v67; // [rsp+110h] [rbp+10h]
  __int64 v68; // [rsp+118h] [rbp+18h]
  int v69[4]; // [rsp+150h] [rbp+50h] BYREF
  int v70; // [rsp+160h] [rbp+60h] BYREF
  __int64 v71; // [rsp+168h] [rbp+68h]
  unsigned __int64 v72; // [rsp+170h] [rbp+70h]
  int v73; // [rsp+178h] [rbp+78h]
  __int64 v74; // [rsp+180h] [rbp+80h]
  __int64 v75; // [rsp+188h] [rbp+88h]
  int v76; // [rsp+19Ch] [rbp+9Ch]
  __int64 v77; // [rsp+1A0h] [rbp+A0h]
  __int64 v78; // [rsp+1A8h] [rbp+A8h]
  int v79; // [rsp+1B0h] [rbp+B0h]

  v2 = 0;
  v3 = *(_DWORD *)(a1 + 16) == -571548178;
  v5 = *(_QWORD *)(a2 + 16);
  v6 = *(_DWORD *)a2;
  v42 = *(__int64 (__fastcall **)(int *, __int64))(a2 + 8);
  v43 = v6;
  v44 = v5;
  v51 = 0LL;
  if ( v3 )
  {
    v7 = 1;
    v39 = 1;
    v8 = (_QWORD *)a1;
    v50 = a1;
  }
  else
  {
    v3 = (*(_DWORD *)(a1 + 116) & 0x1000000) == 0;
    v7 = 0;
    v39 = 0;
    v8 = 0LL;
    v50 = 0LL;
    if ( !v3 )
    {
      return 3221225474LL;
    }
  }
  memset_thunk_772440563353939046(&v52, 0, 0xB0uLL);
  if ( v6 == 0x80000000 )
  {
    v52 = v6;
    v53 = 176LL;
    if ( v7 )
    {
      RtlpHpHeapReportCounters((__int64)v8, (__int64)&v52);
    }
    else
    {
      LODWORD(v55) = *(unsigned __int16 *)(a1 + 208);
      HIDWORD(v54) = 1;
      v56 = a1;
      NumberOfHeaps = NtCurrentPeb()->NumberOfHeaps;
      v57[0] = *(_QWORD *)(a1 + 568);
      v11 = *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 664);
      HIDWORD(v55) = NumberOfHeaps - 1;
      v57[1] = v11;
      v61 = RtlpEstimateAllocatedSize(a1);
      v62 = 16LL * *(_QWORD *)(a1 + 192);
      v60 = *(_DWORD *)(a1 + 604);
      v65 = *(_DWORD *)(a1 + 592);
      v59 = *(_QWORD *)(a1 + 584);
      v58 = *(_DWORD *)(a1 + 600);
      v66 = *(_DWORD *)(a1 + 608);
      v67 = v66;
      v12 = *(_DWORD **)(a1 + 312);
      v68 = 0LL;
      if ( v12 )
      {
        v13 = v12[4];
        v63 = v13;
        if ( *(_QWORD *)v12 )
        {
          v63 = *(_DWORD *)(*(_QWORD *)v12 + 16LL) + v13;
        }
      }
      v14 = *(__int64 **)(a1 + 352);
      v15 = *(_DWORD *)(a1 + 620);
      v64 = v15;
      if ( v14 )
      {
        v16 = *v14;
        if ( v16 != -1 )
        {
          v2 = *(_DWORD *)(v16 + 36);
        }
        v64 = v2 + v15;
      }
    }
    return v42(&v52, v5);
  }
  v52 = 2;
  v53 = 64LL;
  v54 = a1;
  if ( v7 )
  {
    v56 = v8[16] << 12;
    v56 += v8[11] << 12;
    v57[0] = v8[17] << 12;
    v57[0] += v8[12] << 12;
    LODWORD(v55) = 0;
  }
  else
  {
    LODWORD(v55) = *(unsigned __int8 *)(a1 + 418);
    result = RtlpQueryMemoryUsageHeap(a1, &v56, v57);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  result = v42(&v52, v5);
  if ( (int)result >= 0 && v6 >= 3 )
  {
    v47 = 0LL;
    v17 = v43 > 3;
    v45 = 0LL;
    v40 = v43 > 3;
    v18 = 0LL;
    v48 = 0LL;
    v19 = 0LL;
    v46 = 0LL;
    v49 = 0LL;
    while ( 1 )
    {
      result = RtlpWalkHeapInternal(a1, (__int64)&v47, v17);
      if ( (_DWORD)result == -2147483622 )
      {
        return 0LL;
      }
      if ( (int)result < 0 )
      {
        return result;
      }
      v20 = WORD1(v48);
      if ( (BYTE2(v48) & 2) != 0 )
      {
        break;
      }
      if ( (WORD1(v48) & 0x4000) != 0 )
      {
        memset_thunk_772440563353939046(&v52, 0, 0xB0uLL);
        v25 = 0LL;
        v52 = 3;
        v26 = 0LL;
        v53 = 56LL;
        if ( v39 )
        {
          v54 = v47;
          v26 = *(_QWORD *)(v50 + 72);
          if ( (*(_BYTE *)(v50 + 80) & 1) != 0 )
          {
            if ( v26 )
            {
              v26 ^= v50 + 72;
            }
            else
            {
              v26 = 0LL;
            }
          }
          while ( v26 )
          {
            v29 = *(_QWORD *)(v26 + 24) & 0xFFFFFFFFFFFF0000uLL;
            if ( (unsigned __int64)v47 >= v29 )
            {
              if ( (unsigned __int64)v47 <= v29 )
              {
                break;
              }
              v30 = *(_QWORD *)(v26 + 8);
            }
            else
            {
              v30 = *(_QWORD *)v26;
            }
            if ( (*(_BYTE *)(v50 + 80) & 1) != 0 && v30 )
            {
              v26 ^= v30;
            }
            else
            {
              v26 = v30;
            }
          }
          v55 = (*(_QWORD *)(v26 + 32) & 0xFFFFFFFFFFFFF000uLL) + 4096;
          v28 = *(_QWORD *)(v26 + 32) & 0xFFFFFFFFFFFFF000uLL;
        }
        else
        {
          v27 = v47 - 16;
          _m_prefetchw((const void *)(v47 - 16));
          if ( *(_BYTE *)(v27 + 15) == 5 )
          {
            v27 -= 16LL * *(unsigned __int8 *)(v27 + 14);
          }
          v25 = v27 - 48;
          v54 = (v27 - 48) & 0xFFFFFFFFFFFF0000uLL;
          v55 = *(_QWORD *)(v27 - 48 + 40);
          v28 = *(_QWORD *)(v27 - 48 + 32);
        }
        v56 = v28;
        result = v42(&v52, v44);
        if ( (int)result < 0 )
        {
          return result;
        }
        memset_thunk_772440563353939046(&v52, 0, 0xB0uLL);
        v52 = 4;
        v53 = 56LL;
        if ( v39 )
        {
          v54 = v47;
          v31 = *(_QWORD *)(v26 + 32) & 0xFFFFFFFFFFFFF000uLL;
          LODWORD(v56) = 1;
          v55 = v31;
          HIDWORD(v56) = (*(_DWORD *)(v50 + 20) & 0x40000000) != 0 ? 64 : 4;
        }
        else
        {
          v54 = v25;
          v55 = *(_QWORD *)(v25 + 32);
          LODWORD(v56) = 1;
          HIDWORD(v56) = RtlpGetHeapProtection((_DWORD *)a1, 0);
        }
        result = v42(&v52, v44);
        if ( (int)result < 0 )
        {
          return result;
        }
        v20 = WORD1(v48);
        v32 = v47;
LABEL_80:
        if ( (v20 & 0xF0) != 0 )
        {
          memset_thunk_772440563353939046(&v70, 0, 0x58uLL);
          v74 = *((_QWORD *)&v47 + 1);
          v33 = *(_QWORD *)((char *)&v49 + 4);
          v70 = 5;
          v71 = 88LL;
          v72 = v32;
          if ( (v20 & 2) != 0 )
          {
            v33 = (unsigned __int8)v48;
          }
          v75 = v33;
          v34 = 2;
          if ( (v20 & 0x4000) != 0 )
          {
            v34 = 6;
          }
          v73 = v34;
          if ( (v20 & 1) != 0 )
          {
            v73 = v34 | 1;
          }
          v78 = *((_QWORD *)&v48 + 1);
          v79 = v49;
          v76 = 1;
          v77 = 32LL;
          v35 = &v70;
LABEL_98:
          result = v42(v35, v44);
          if ( (int)result < 0 )
          {
            return result;
          }
          goto LABEL_99;
        }
        memset_thunk_772440563353939046(&v52, 0, 0xB0uLL);
        v56 = *((_QWORD *)&v47 + 1);
        v36 = *(_QWORD *)((char *)&v49 + 4);
        v52 = 5;
        v53 = 56LL;
        v54 = v32;
        if ( (v20 & 2) != 0 )
        {
          v36 = (unsigned __int8)v48;
        }
        v57[0] = v36;
        v37 = v55;
        if ( (v20 & 1) != 0 )
        {
          v37 = 1;
        }
        LODWORD(v55) = v37;
        if ( (v20 & 0x4000) != 0 )
        {
          v38 = v37 | 4;
          goto LABEL_96;
        }
        if ( v20 < 0 )
        {
          v38 = v37 | 8;
LABEL_96:
          LODWORD(v55) = v38;
        }
        v35 = &v52;
        goto LABEL_98;
      }
      if ( (WORD1(v48) & 0x1000) != 0 )
      {
        v17 = v40;
        if ( v43 >= 4 )
        {
          memset_thunk_772440563353939046(&v52, 0, 0xB0uLL);
          v24 = *((_QWORD *)&v47 + 1);
          v54 = v47;
          v56 = 0x100000002LL;
LABEL_70:
          v55 = v24;
          v53 = 56LL;
          v52 = 4;
          result = v42(&v52, v44);
          if ( (int)result < 0 )
          {
            return result;
          }
LABEL_100:
          v17 = v40;
        }
      }
      else
      {
        v3 = v7 == 0;
        v32 = v47;
        if ( v3 && ((unsigned __int64)v47 < v18 || (unsigned __int64)v47 > v19) )
        {
          RtlpGetContainingRange(v51, v47, &v45, &v46, v69, &v41);
          if ( v43 < 4 )
          {
            v18 = v45;
            v19 = v46;
LABEL_99:
            v7 = v39;
            goto LABEL_100;
          }
          memset_thunk_772440563353939046(&v52, 0, 0xB0uLL);
          v18 = v45;
          v19 = v46;
          v52 = 4;
          v53 = 56LL;
          v55 = v46 - v45;
          HIDWORD(v56) = v41;
          v54 = v45;
          LODWORD(v56) = 1;
          result = v42(&v52, v44);
          if ( (int)result < 0 )
          {
            return result;
          }
          v20 = WORD1(v48);
          v32 = v47;
        }
        v17 = v40;
        if ( v43 >= 4 )
        {
          goto LABEL_80;
        }
        v7 = v39;
      }
    }
    if ( v7 || (WORD1(v48) & 0x8000) != 0 )
    {
      v21 = v51;
      v22 = v47;
    }
    else
    {
      v21 = v47;
      v22 = v47;
      v51 = v47;
      if ( (_QWORD)v47 + 24LL == *(_QWORD *)(a1 + 288) )
      {
        v22 = a1;
      }
    }
    memset_thunk_772440563353939046(&v52, 0, 0xB0uLL);
    v52 = 3;
    v55 = DWORD2(v48) + (unsigned __int64)HIDWORD(v48);
    v53 = 56LL;
    v54 = v22;
    v56 = DWORD2(v48);
    result = v42(&v52, v44);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( v7 )
    {
      v18 = v47;
      v19 = v47 + DWORD2(v48);
      v45 = v47;
      v46 = v19;
      HeapProtection = (*(_DWORD *)(v50 + 20) & 0x40000000) != 0 ? 64 : 4;
      v41 = HeapProtection;
    }
    else if ( (WORD1(v48) & 0x8000) != 0 )
    {
      v18 = v47;
      v19 = v47 + DWORD2(v48);
      v45 = v47;
      v46 = v19;
      HeapProtection = RtlpGetHeapProtection((_DWORD *)a1, 0);
      v41 = HeapProtection;
    }
    else
    {
      RtlpGetContainingRange(v21, v21, &v45, &v46, v69, &v41);
      v18 = v45;
      v19 = v46;
      HeapProtection = v41;
    }
    memset_thunk_772440563353939046(&v52, 0, 0xB0uLL);
    v54 = v18;
    v24 = v19 - v18;
    LODWORD(v56) = 1;
    HIDWORD(v56) = HeapProtection;
    goto LABEL_70;
  }
  return result;
}
