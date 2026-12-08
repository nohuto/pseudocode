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
  _BYTE *v18; // r12
  char *v19; // r15
  signed __int16 Flags; // si
  PVOID v21; // r15
  __int64 v22; // rsi
  int HeapProtection; // esi
  SIZE_T v24; // rax
  char *v25; // r14
  unsigned __int64 v26; // rsi
  char *v27; // rcx
  unsigned __int64 v28; // rax
  PVOID v29; // rax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  PVOID v32; // r14
  __int64 OverheadBytes; // rax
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
  _BYTE *v45; // [rsp+50h] [rbp-B0h] BYREF
  char *v46; // [rsp+58h] [rbp-A8h] BYREF
  _RTL_HEAP_WALK_ENTRY v47; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+90h] [rbp-70h]
  PVOID v49; // [rsp+98h] [rbp-68h]
  int v50; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-58h]
  unsigned __int64 DataAddress; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v53; // [rsp+B8h] [rbp-48h]
  SIZE_T CommittedSize; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v55[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v56; // [rsp+D8h] [rbp-28h]
  __int64 v57; // [rsp+E0h] [rbp-20h]
  int v58; // [rsp+E8h] [rbp-18h]
  __int64 v59; // [rsp+F0h] [rbp-10h]
  __int64 v60; // [rsp+F8h] [rbp-8h]
  int v61; // [rsp+100h] [rbp+0h]
  int v62; // [rsp+104h] [rbp+4h]
  int v63; // [rsp+108h] [rbp+8h]
  int v64; // [rsp+10Ch] [rbp+Ch]
  int v65; // [rsp+110h] [rbp+10h]
  __int64 v66; // [rsp+118h] [rbp+18h]
  int v67[4]; // [rsp+150h] [rbp+50h] BYREF
  int v68; // [rsp+160h] [rbp+60h] BYREF
  __int64 v69; // [rsp+168h] [rbp+68h]
  PVOID v70; // [rsp+170h] [rbp+70h]
  int v71; // [rsp+178h] [rbp+78h]
  SIZE_T DataSize; // [rsp+180h] [rbp+80h]
  __int64 v73; // [rsp+188h] [rbp+88h]
  int v74; // [rsp+19Ch] [rbp+9Ch]
  __int64 v75; // [rsp+1A0h] [rbp+A0h]
  SIZE_T Settable; // [rsp+1A8h] [rbp+A8h]
  int FirstEntry; // [rsp+1B0h] [rbp+B0h]

  v2 = 0;
  v3 = *(_DWORD *)(a1 + 16) == -571548178;
  v5 = *(_QWORD *)(a2 + 16);
  v6 = *(_DWORD *)a2;
  v42 = *(__int64 (__fastcall **)(int *, __int64))(a2 + 8);
  v43 = v6;
  v44 = v5;
  v49 = 0LL;
  if ( v3 )
  {
    v7 = 1;
    v39 = 1;
    v8 = (_QWORD *)a1;
    v48 = a1;
  }
  else
  {
    v3 = (*(_DWORD *)(a1 + 116) & 0x1000000) == 0;
    v7 = 0;
    v39 = 0;
    v8 = 0LL;
    v48 = 0LL;
    if ( !v3 )
    {
      return 3221225474LL;
    }
  }
  memset_thunk_772440563353939046(&v50, 0, 0xB0uLL);
  if ( v6 == 0x80000000 )
  {
    v50 = v6;
    v51 = 176LL;
    if ( v7 )
    {
      RtlpHpHeapReportCounters((__int64)v8, (__int64)&v50);
    }
    else
    {
      LODWORD(v53) = *(unsigned __int16 *)(a1 + 208);
      HIDWORD(DataAddress) = 1;
      CommittedSize = a1;
      NumberOfHeaps = NtCurrentPeb()->NumberOfHeaps;
      v55[0] = *(_QWORD *)(a1 + 568);
      v11 = *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 664);
      HIDWORD(v53) = NumberOfHeaps - 1;
      v55[1] = v11;
      v59 = RtlpEstimateAllocatedSize(a1);
      v60 = 16LL * *(_QWORD *)(a1 + 192);
      v58 = *(_DWORD *)(a1 + 604);
      v63 = *(_DWORD *)(a1 + 592);
      v57 = *(_QWORD *)(a1 + 584);
      v56 = *(_DWORD *)(a1 + 600);
      v64 = *(_DWORD *)(a1 + 608);
      v65 = v64;
      v12 = *(_DWORD **)(a1 + 312);
      v66 = 0LL;
      if ( v12 )
      {
        v13 = v12[4];
        v61 = v13;
        if ( *(_QWORD *)v12 )
        {
          v61 = *(_DWORD *)(*(_QWORD *)v12 + 16LL) + v13;
        }
      }
      v14 = *(__int64 **)(a1 + 352);
      v15 = *(_DWORD *)(a1 + 620);
      v62 = v15;
      if ( v14 )
      {
        v16 = *v14;
        if ( v16 != -1 )
        {
          v2 = *(_DWORD *)(v16 + 36);
        }
        v62 = v2 + v15;
      }
    }
    return v42(&v50, v5);
  }
  v50 = 2;
  v51 = 64LL;
  DataAddress = a1;
  if ( v7 )
  {
    CommittedSize = v8[16] << 12;
    CommittedSize += v8[11] << 12;
    v55[0] = v8[17] << 12;
    v55[0] += v8[12] << 12;
    LODWORD(v53) = 0;
  }
  else
  {
    LODWORD(v53) = *(unsigned __int8 *)(a1 + 418);
    result = RtlpQueryMemoryUsageHeap(a1, &CommittedSize, v55);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  result = v42(&v50, v5);
  if ( (int)result >= 0 && v6 >= 3 )
  {
    memset(&v47, 0, sizeof(v47));
    v17 = v43 > 3;
    v45 = 0LL;
    v40 = v43 > 3;
    v18 = 0LL;
    v19 = 0LL;
    v46 = 0LL;
    while ( 1 )
    {
      result = RtlpWalkHeapInternal(a1, &v47, v17);
      if ( (_DWORD)result == -2147483622 )
      {
        return 0LL;
      }
      if ( (int)result < 0 )
      {
        return result;
      }
      Flags = v47.Flags;
      if ( (v47.Flags & 2) != 0 )
      {
        break;
      }
      if ( (v47.Flags & 0x4000) != 0 )
      {
        memset_thunk_772440563353939046(&v50, 0, 0xB0uLL);
        v25 = 0LL;
        v50 = 3;
        v26 = 0LL;
        v51 = 56LL;
        if ( v39 )
        {
          DataAddress = (unsigned __int64)v47.DataAddress;
          v26 = *(_QWORD *)(v48 + 72);
          if ( (*(_BYTE *)(v48 + 80) & 1) != 0 )
          {
            if ( v26 )
            {
              v26 ^= v48 + 72;
            }
            else
            {
              v26 = 0LL;
            }
          }
          while ( v26 )
          {
            v29 = (PVOID)(*(_QWORD *)(v26 + 24) & 0xFFFFFFFFFFFF0000uLL);
            if ( v47.DataAddress >= v29 )
            {
              if ( v47.DataAddress <= v29 )
              {
                break;
              }
              v30 = *(_QWORD *)(v26 + 8);
            }
            else
            {
              v30 = *(_QWORD *)v26;
            }
            if ( (*(_BYTE *)(v48 + 80) & 1) != 0 && v30 )
            {
              v26 ^= v30;
            }
            else
            {
              v26 = v30;
            }
          }
          v53 = (*(_QWORD *)(v26 + 32) & 0xFFFFFFFFFFFFF000uLL) + 4096;
          v28 = *(_QWORD *)(v26 + 32) & 0xFFFFFFFFFFFFF000uLL;
        }
        else
        {
          v27 = (char *)v47.DataAddress - 16;
          _m_prefetchw((char *)v47.DataAddress - 16);
          if ( v27[15] == 5 )
          {
            v27 -= 16 * (unsigned __int8)v27[14];
          }
          v25 = v27 - 48;
          DataAddress = (unsigned __int64)(v27 - 48) & 0xFFFFFFFFFFFF0000uLL;
          v53 = *((_QWORD *)v27 - 1);
          v28 = *((_QWORD *)v27 - 2);
        }
        CommittedSize = v28;
        result = v42(&v50, v44);
        if ( (int)result < 0 )
        {
          return result;
        }
        memset_thunk_772440563353939046(&v50, 0, 0xB0uLL);
        v50 = 4;
        v51 = 56LL;
        if ( v39 )
        {
          DataAddress = (unsigned __int64)v47.DataAddress;
          v31 = *(_QWORD *)(v26 + 32) & 0xFFFFFFFFFFFFF000uLL;
          LODWORD(CommittedSize) = 1;
          v53 = v31;
          HIDWORD(CommittedSize) = (*(_DWORD *)(v48 + 20) & 0x40000000) != 0 ? 64 : 4;
        }
        else
        {
          DataAddress = (unsigned __int64)v25;
          v53 = *((_QWORD *)v25 + 4);
          LODWORD(CommittedSize) = 1;
          HIDWORD(CommittedSize) = RtlpGetHeapProtection((_DWORD *)a1, 0);
        }
        result = v42(&v50, v44);
        if ( (int)result < 0 )
        {
          return result;
        }
        Flags = v47.Flags;
        v32 = v47.DataAddress;
LABEL_80:
        if ( (Flags & 0xF0) != 0 )
        {
          memset_thunk_772440563353939046(&v68, 0, 0x58uLL);
          DataSize = v47.DataSize;
          OverheadBytes = *(__int64 *)((char *)&v47.Segment.FirstEntry + 4);
          v68 = 5;
          v69 = 88LL;
          v70 = v32;
          if ( (Flags & 2) != 0 )
          {
            OverheadBytes = v47.OverheadBytes;
          }
          v73 = OverheadBytes;
          v34 = 2;
          if ( (Flags & 0x4000) != 0 )
          {
            v34 = 6;
          }
          v71 = v34;
          if ( (Flags & 1) != 0 )
          {
            v71 = v34 | 1;
          }
          Settable = v47.Block.Settable;
          FirstEntry = (int)v47.Segment.FirstEntry;
          v74 = 1;
          v75 = 32LL;
          v35 = &v68;
LABEL_98:
          result = v42(v35, v44);
          if ( (int)result < 0 )
          {
            return result;
          }
          goto LABEL_99;
        }
        memset_thunk_772440563353939046(&v50, 0, 0xB0uLL);
        CommittedSize = v47.DataSize;
        v36 = *(__int64 *)((char *)&v47.Segment.FirstEntry + 4);
        v50 = 5;
        v51 = 56LL;
        DataAddress = (unsigned __int64)v32;
        if ( (Flags & 2) != 0 )
        {
          v36 = v47.OverheadBytes;
        }
        v55[0] = v36;
        v37 = v53;
        if ( (Flags & 1) != 0 )
        {
          v37 = 1;
        }
        LODWORD(v53) = v37;
        if ( (Flags & 0x4000) != 0 )
        {
          v38 = v37 | 4;
          goto LABEL_96;
        }
        if ( Flags < 0 )
        {
          v38 = v37 | 8;
LABEL_96:
          LODWORD(v53) = v38;
        }
        v35 = &v50;
        goto LABEL_98;
      }
      if ( (v47.Flags & 0x1000) != 0 )
      {
        v17 = v40;
        if ( v43 >= 4 )
        {
          memset_thunk_772440563353939046(&v50, 0, 0xB0uLL);
          v24 = v47.DataSize;
          DataAddress = (unsigned __int64)v47.DataAddress;
          CommittedSize = 0x100000002LL;
LABEL_70:
          v53 = v24;
          v51 = 56LL;
          v50 = 4;
          result = v42(&v50, v44);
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
        v32 = v47.DataAddress;
        if ( v3 && (v47.DataAddress < v18 || v47.DataAddress > v19) )
        {
          RtlpGetContainingRange(
            (unsigned __int64)v49,
            (unsigned __int64)v47.DataAddress,
            (unsigned __int64 *)&v45,
            (unsigned __int64 *)&v46,
            v67,
            &v41);
          if ( v43 < 4 )
          {
            v18 = v45;
            v19 = v46;
LABEL_99:
            v7 = v39;
            goto LABEL_100;
          }
          memset_thunk_772440563353939046(&v50, 0, 0xB0uLL);
          v18 = v45;
          v19 = v46;
          v50 = 4;
          v51 = 56LL;
          v53 = v46 - v45;
          HIDWORD(CommittedSize) = v41;
          DataAddress = (unsigned __int64)v45;
          LODWORD(CommittedSize) = 1;
          result = v42(&v50, v44);
          if ( (int)result < 0 )
          {
            return result;
          }
          Flags = v47.Flags;
          v32 = v47.DataAddress;
        }
        v17 = v40;
        if ( v43 >= 4 )
        {
          goto LABEL_80;
        }
        v7 = v39;
      }
    }
    if ( v7 || (v47.Flags & 0x8000) != 0 )
    {
      v21 = v49;
      v22 = (__int64)v47.DataAddress;
    }
    else
    {
      v21 = v47.DataAddress;
      v22 = (__int64)v47.DataAddress;
      v49 = v47.DataAddress;
      if ( (char *)v47.DataAddress + 24 == *(PVOID *)(a1 + 288) )
      {
        v22 = a1;
      }
    }
    memset_thunk_772440563353939046(&v50, 0, 0xB0uLL);
    v50 = 3;
    v53 = v47.Segment.CommittedSize + (unsigned __int64)v47.Segment.UnCommittedSize;
    v51 = 56LL;
    DataAddress = v22;
    CommittedSize = v47.Segment.CommittedSize;
    result = v42(&v50, v44);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( v7 )
    {
      v18 = v47.DataAddress;
      v19 = (char *)v47.DataAddress + v47.Segment.CommittedSize;
      v45 = v47.DataAddress;
      v46 = v19;
      HeapProtection = (*(_DWORD *)(v48 + 20) & 0x40000000) != 0 ? 64 : 4;
      v41 = HeapProtection;
    }
    else if ( (v47.Flags & 0x8000) != 0 )
    {
      v18 = v47.DataAddress;
      v19 = (char *)v47.DataAddress + v47.Segment.CommittedSize;
      v45 = v47.DataAddress;
      v46 = v19;
      HeapProtection = RtlpGetHeapProtection((_DWORD *)a1, 0);
      v41 = HeapProtection;
    }
    else
    {
      RtlpGetContainingRange(
        (unsigned __int64)v21,
        (unsigned __int64)v21,
        (unsigned __int64 *)&v45,
        (unsigned __int64 *)&v46,
        v67,
        &v41);
      v18 = v45;
      v19 = v46;
      HeapProtection = v41;
    }
    memset_thunk_772440563353939046(&v50, 0, 0xB0uLL);
    DataAddress = (unsigned __int64)v18;
    v24 = v19 - v18;
    LODWORD(CommittedSize) = 1;
    HIDWORD(CommittedSize) = HeapProtection;
    goto LABEL_70;
  }
  return result;
}
