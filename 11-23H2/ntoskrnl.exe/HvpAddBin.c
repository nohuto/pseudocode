/*
 * XREFs of HvpAddBin
 * Callers:
 *     HvpDoAllocateCell
 * Callees:
 *     _guard_dispatch_icall
 *     CmpCanGrowHive
 *     CmpClaimGlobalQuota
 *     CmpDoFileSetSizeEx
 *     CmpReleaseGlobalQuota
 *     CmpUpdateSystemHiveHysteresis
 *     HvpAdjustHiveFreeDisplay
 *     HvpAllocateBin
 *     HvpExpandMap
 *     HvpFreeBin
 *     HvpGetCellMap
 *     HvpGrowDirtyVectors
 *     HvpMarkDirty
 *     HvpPointMapEntriesToBuffer
 *     HvpProtectBinPartial
 *     HvpSetRangeProtection
 *     HvpShrinkMap
 *     HvpViewMapCOWAndUnsealRange
 *     HvpViewMapExtendStorage
 *     HvpViewMapPromoteRangeToMapping
 *     HvpViewMapShrinkStorage
 *     KeBugCheckEx
 *     memset
 *     RtlNumberOfSetBits
 */

__int64 __fastcall HvpAddBin(ULONG_PTR BugCheckParameter2, unsigned int a2, signed int a3, int *a4)
{
  unsigned int v5; // edi
  ULONG_PTR v8; // r12
  unsigned int *v9; // rdx
  __int64 *i; // rbx
  unsigned int v11; // r15d
  unsigned int v12; // r15d
  int v13; // r12d
  unsigned int v14; // r13d
  int Bin; // esi
  unsigned int *v16; // rbx
  int v17; // eax
  char v18; // bl
  __int64 v19; // r8
  int v20; // eax
  _DWORD *v21; // rsi
  void *v22; // rcx
  signed int v23; // eax
  char v24; // cl
  unsigned int v26; // ebx
  signed __int64 v27; // rax
  __int64 *v28; // rax
  __int64 **v29; // rcx
  __int64 v30; // r8
  int j; // edi
  __int64 CellMap; // rax
  unsigned int v33; // r8d
  unsigned int v34; // r11d
  _QWORD *v35; // r10
  __int64 v36; // rax
  int v37; // eax
  _DWORD *v38; // rcx
  __int64 v39; // rax
  __int64 *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 *v44; // rax
  int v45; // ebx
  ULONG v46; // eax
  __int64 v47; // rax
  char v48; // [rsp+30h] [rbp-48h]
  char v49; // [rsp+31h] [rbp-47h]
  char v50; // [rsp+32h] [rbp-46h]
  unsigned int Size; // [rsp+34h] [rbp-44h]
  unsigned int *Size_4; // [rsp+38h] [rbp-40h]
  unsigned int v53; // [rsp+40h] [rbp-38h]
  void *v54; // [rsp+48h] [rbp-30h] BYREF
  void *v55; // [rsp+50h] [rbp-28h] BYREF
  __int64 v56; // [rsp+58h] [rbp-20h]
  __int64 *v57; // [rsp+60h] [rbp-18h]
  char v58; // [rsp+C0h] [rbp+48h]
  char v59; // [rsp+C8h] [rbp+50h]
  signed int v61; // [rsp+D0h] [rbp+58h]

  v5 = (a2 + 4127) & 0xFFFFF000;
  Size = 0;
  v50 = 0;
  v54 = 0LL;
  v56 = 0LL;
  v55 = 0LL;
  v58 = 0;
  v53 = 0;
  v59 = 0;
  if ( v5 <= 0x3000 && v5 - (unsigned __int64)a2 - 32 < 0xE00 )
  {
    v5 += 4096;
  }
  v8 = 632LL * a3 + BugCheckParameter2 + 888;
  v9 = (unsigned int *)(632LL * a3 + BugCheckParameter2 + 280);
  v57 = (__int64 *)v8;
  Size_4 = v9;
  for ( i = *(__int64 **)v8; i != (__int64 *)v8; i = (__int64 *)*i )
  {
    v11 = *((_DWORD *)i + 4);
    if ( v11 >= v5 && v11 + *((_DWORD *)i + 5) <= *v9 )
    {
      if ( !i )
      {
        goto LABEL_11;
      }
      v28 = (__int64 *)*i;
      if ( *(__int64 **)(*i + 8) == i )
      {
        v29 = (__int64 **)i[1];
        if ( *v29 == i )
        {
          *v29 = v28;
          v28[1] = (__int64)v29;
          v61 = a3 << 31;
          Bin = HvpMarkDirty(BugCheckParameter2, (a3 << 31) + *((_DWORD *)i + 5), *((_DWORD *)i + 4), 0);
          if ( Bin >= 0 )
          {
            v30 = 0LL;
            for ( j = *((_DWORD *)i + 5) + v61; (unsigned int)v30 < v11; *v35 = v36 )
            {
              CellMap = HvpGetCellMap(BugCheckParameter2, (int)v30 + j);
              v35 = (_QWORD *)CellMap;
              if ( !CellMap )
              {
                KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v34, 0x391uLL);
              }
              *(_QWORD *)(CellMap + 8) &= ~2uLL;
              v36 = v33;
              v30 = v33 + 4096;
            }
            (*(void (__fastcall **)(__int64 *, __int64, __int64))(BugCheckParameter2 + 32))(i, 24LL, v30);
            *a4 = j;
            return 0;
          }
          v44 = *(__int64 **)v8;
          if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) == v8 )
          {
            *i = (__int64)v44;
            i[1] = v8;
            v44[1] = (__int64)i;
            *(_QWORD *)v8 = i;
            return (unsigned int)Bin;
          }
        }
      }
LABEL_79:
      __fastfail(3u);
    }
  }
  Size_4 = (unsigned int *)(632LL * a3 + BugCheckParameter2 + 280);
LABEL_11:
  v12 = *v9;
  v13 = *v9;
  v14 = *v9 + v5;
  if ( !a3 && v5 <= 0x40000 && (((v12 + 4096) ^ (v14 + 4095)) & 0xFFFC0000) != 0 )
  {
    v13 = ((v12 + 266239) & 0xFFFC0000) - 4096;
    Size = v13 - v12;
    v14 = v13 + v5;
  }
  if ( v14 < v12 || !CmpCanGrowHive(BugCheckParameter2, v14) )
  {
    return (unsigned int)-1073741670;
  }
  Bin = HvpExpandMap(BugCheckParameter2, a3, v12, v14);
  if ( Bin >= 0 )
  {
    v16 = Size_4;
    *Size_4 = v14;
    Bin = HvpAdjustHiveFreeDisplay(BugCheckParameter2, v14, a3);
    if ( Bin < 0 )
    {
LABEL_81:
      HvpShrinkMap(BugCheckParameter2, a3, v14, v12);
      *v16 = v12;
      if ( v50 )
      {
        *(_QWORD *)(BugCheckParameter2 + 96) = *(_QWORD *)(BugCheckParameter2 + 96);
        *(_DWORD *)(BugCheckParameter2 + 88) = v12 >> 9;
        v45 = *(_DWORD *)(BugCheckParameter2 + 104);
        v46 = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 88));
        *(_DWORD *)(BugCheckParameter2 + 104) = v46;
        _InterlockedExchangeAdd(&CmpDirtySectorCount, v46 - v45);
        v47 = *(_QWORD *)(BugCheckParameter2 + 120);
        *(_DWORD *)(BugCheckParameter2 + 112) = v12 >> 9;
        *(_QWORD *)(BugCheckParameter2 + 120) = v47;
        *(_DWORD *)(BugCheckParameter2 + 128) = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 112));
      }
      if ( v59 )
      {
        HvpViewMapShrinkStorage(BugCheckParameter2 + 224, v12);
      }
      if ( v54 && !v58 )
      {
        HvpFreeBin(BugCheckParameter2, v13 - v12, (unsigned __int64)v54);
      }
      if ( v56 )
      {
        (*(void (__fastcall **)(__int64, __int64))(BugCheckParameter2 + 32))(v56, 24LL);
      }
      if ( v55 && !v58 )
      {
        HvpFreeBin(BugCheckParameter2, v14 - v13, (unsigned __int64)v55);
      }
      if ( v53 )
      {
        CmpReleaseGlobalQuota(v53);
      }
      return (unsigned int)Bin;
    }
    v17 = a3;
    v48 = 1;
    v49 = 1;
    if ( a3 )
    {
      v18 = 0;
      goto LABEL_18;
    }
    if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 1) == 0 )
    {
      Bin = HvpGrowDirtyVectors(BugCheckParameter2, v14);
      if ( Bin < 0 )
      {
        goto LABEL_80;
      }
      v50 = 1;
    }
    if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x8001) == 0 )
    {
      Bin = CmpDoFileSetSizeEx(BugCheckParameter2, 0, v14 + 4096, 1);
      if ( Bin < 0 )
      {
        goto LABEL_80;
      }
      if ( (*(_DWORD *)(BugCheckParameter2 + 4112) & 0x800) != 0 && !*(_DWORD *)(BugCheckParameter2 + 4228) )
      {
        *(_DWORD *)(BugCheckParameter2 + 4228) = v12;
      }
    }
    v48 = 1;
    v49 = 1;
    if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x20000) == 0 )
    {
      goto LABEL_39;
    }
    if ( (*(_DWORD *)(BugCheckParameter2 + 256) & 1) == 0
      || (v27 = *(_QWORD *)(BugCheckParameter2 + 240) & 0xFFFFFFFFFFFFF000uLL, v27 >= 2147479552) )
    {
      LODWORD(v27) = 2147479552;
    }
    v48 = 1;
    v49 = 1;
    if ( v14 > (int)v27 - 4096 )
    {
LABEL_39:
      v18 = 0;
LABEL_40:
      v17 = 0;
LABEL_18:
      if ( Size )
      {
        if ( v18 )
        {
          if ( !CmpClaimGlobalQuota(Size) )
          {
            goto LABEL_78;
          }
          v53 = Size;
          v59 = v18;
          Bin = HvpViewMapPromoteRangeToMapping(BugCheckParameter2 + 224, v12, Size, (__int64 *)&v54);
          if ( Bin < 0 )
          {
            goto LABEL_72;
          }
          v37 = HvpViewMapCOWAndUnsealRange(BugCheckParameter2 + 224, v12, Size);
        }
        else
        {
          v59 = 0;
          Bin = HvpAllocateBin(BugCheckParameter2, Size, v17, 0x30324D43u, (__int64 *)&v54);
          if ( Bin < 0 )
          {
            goto LABEL_72;
          }
          v37 = HvpProtectBinPartial(BugCheckParameter2, (unsigned __int64)v54, v43, 0, Size, 1);
        }
        v59 = v18;
        Bin = v37;
        if ( v37 < 0 )
        {
          goto LABEL_72;
        }
        memset(v54, 0, Size);
        v38 = v54;
        *((_DWORD *)v54 + 7) = 0;
        v38[1] = v12 & 0x7FFFFFFF;
        v38[8] = Size - 32;
        *v38 = 1852400232;
        v38[2] = Size;
        v39 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(BugCheckParameter2 + 24))(24LL, 0LL, 825380163LL);
        v56 = v39;
        if ( !v39 )
        {
LABEL_78:
          Bin = -1073741670;
          v59 = v18;
          goto LABEL_72;
        }
        *(_DWORD *)(v39 + 16) = Size;
        *(_DWORD *)(v39 + 20) = v12;
      }
      if ( !v18 )
      {
        v59 = 0;
        Bin = HvpAllocateBin(BugCheckParameter2, v5, a3, 0x36314D43u, (__int64 *)&v55);
        if ( Bin >= 0 )
        {
          v20 = HvpProtectBinPartial(BugCheckParameter2, (unsigned __int64)v55, v19, 0, v5, 1);
          goto LABEL_22;
        }
        goto LABEL_72;
      }
      if ( CmpClaimGlobalQuota(v5) )
      {
        v53 += v5;
        v59 = v18;
        Bin = HvpViewMapPromoteRangeToMapping(BugCheckParameter2 + 224, v13, v5, (__int64 *)&v55);
        if ( Bin >= 0 )
        {
          v20 = HvpViewMapCOWAndUnsealRange(BugCheckParameter2 + 224, v13, v5);
LABEL_22:
          v59 = v18;
          Bin = v20;
          if ( v20 >= 0 )
          {
            v21 = v55;
            memset(v55, 0, v5);
            v21[7] = 0;
            v22 = v54;
            v21[1] = v13 & 0x7FFFFFFF;
            v21[8] = v5 - 32;
            v23 = a3 << 31;
            *v21 = 1852400232;
            v21[2] = v5;
            if ( v22 )
            {
              HvpPointMapEntriesToBuffer(BugCheckParameter2, (__int64)v22, v13 - v12, v23 + v12, v48, v56);
              v40 = v57;
              v41 = *v57;
              if ( *(__int64 **)(*v57 + 8) != v57 )
              {
                goto LABEL_79;
              }
              v42 = v56;
              *(_QWORD *)v56 = v41;
              *(_QWORD *)(v42 + 8) = v40;
              *(_QWORD *)(v41 + 8) = v42;
              v24 = v48;
              *v40 = v42;
              v23 = a3 << 31;
            }
            else
            {
              v24 = v49;
            }
            v13 += v23;
            HvpPointMapEntriesToBuffer(BugCheckParameter2, (__int64)v21, v5, v13, v24, 0LL);
            if ( a3 )
            {
LABEL_26:
              *a4 = v13;
              return 0;
            }
            v26 = v14 - v12;
            if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 1) != 0
              || (Bin = HvpMarkDirty(BugCheckParameter2, v12, v26, 0), v59 = v58, Bin >= 0) )
            {
              CmpUpdateSystemHiveHysteresis(BugCheckParameter2, v14, v12);
              HvpSetRangeProtection(BugCheckParameter2, v12, v26, 4);
              goto LABEL_26;
            }
          }
        }
LABEL_72:
        v16 = Size_4;
        goto LABEL_80;
      }
      goto LABEL_78;
    }
    Bin = HvpViewMapExtendStorage(BugCheckParameter2 + 224, v14);
    if ( Bin >= 0 )
    {
      v18 = 1;
      v48 = 0;
      v58 = 1;
      v49 = 0;
      goto LABEL_40;
    }
LABEL_80:
    HvpAdjustHiveFreeDisplay(BugCheckParameter2, v12, a3);
    goto LABEL_81;
  }
  return (unsigned int)Bin;
}
