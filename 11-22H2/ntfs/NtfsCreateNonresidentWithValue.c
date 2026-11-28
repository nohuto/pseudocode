/*
 * XREFs of NtfsCreateNonresidentWithValue @ 0x1C011DF30
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C027A234 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C00018B8 (NtfsAddPreallocatedStructToRollbackList.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsWriteBytes @ 0x1C001508C (NtfsWriteBytes.c)
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0pdd_EtwWriteTransfer @ 0x1C0049034 (McTemplateU0pdd_EtwWriteTransfer.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPinStream @ 0x1C0115334 (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAllocateAttribute @ 0x1C012142C (NtfsAllocateAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsCreateNonresidentWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        char *Src,
        size_t Size,
        __int16 a7,
        struct _CC_FILE_SIZES *a8,
        char a9,
        char a10,
        void *a11)
{
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // r12
  __int16 v17; // si
  unsigned int v18; // r13d
  struct _CC_FILE_SIZES *Scb; // rbx
  __int64 v20; // r14
  signed __int64 v21; // r9
  char *v22; // rsi
  _FILE_OBJECT *v23; // rdx
  __int64 result; // rax
  unsigned int v25; // edi
  DWORD v26; // edx
  PVOID v27; // rcx
  __int64 v28; // r15
  ULONG v29; // edi
  _QWORD *v30; // rdi
  LARGE_INTEGER ValidDataLength; // rcx
  DWORD LowPart; // edx
  signed __int64 QuadPart; // r8
  signed __int64 v34; // r8
  LARGE_INTEGER FileSize; // rcx
  unsigned __int64 v36; // rax
  PVOID P; // [rsp+78h] [rbp-70h] BYREF
  int v38[2]; // [rsp+80h] [rbp-68h]
  _QWORD *v39; // [rsp+88h] [rbp-60h]
  char *v40; // [rsp+90h] [rbp-58h]
  __int128 v41; // [rsp+98h] [rbp-50h] BYREF
  char v44; // [rsp+100h] [rbp+18h] BYREF
  PVOID v45; // [rsp+108h] [rbp+20h] BYREF

  v44 = 0;
  v41 = 0LL;
  v14 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v38 = v14;
  P = 0LL;
  v39 = 0LL;
  v15 = *(unsigned int *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(v14 + 4704) + 140);
  if ( (v15 & 0x80u) != 0LL || (v16 = 0, *(_DWORD *)(a2 + 8) == 4) )
    v16 = 1;
  LOBYTE(v45) = v16;
  a10 |= v16;
  v17 = *(_WORD *)(v14 + 776) & a7;
  if ( a4 )
    v41 = *a4;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v14 + 48) + 176LL)
    && a3 == 32
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 2) != 0 )
  {
    v18 = Size;
    McTemplateU0pdd_EtwWriteTransfer(v15, &attrsup_c3968, a1, Size, v17);
  }
  else
  {
    v18 = Size;
  }
  if ( a8 )
  {
    Scb = a8;
    v44 = 1;
  }
  else
  {
    v30 = ExAllocateFromPagedLookasideList(&NtfsRollbackStructLookasideList);
    v39 = v30;
    NtfsAddPreallocatedStructToRollbackList(a1, 0, 0LL, v30);
    Scb = (struct _CC_FILE_SIZES *)NtfsCreateScb(a1, a2, a3, (unsigned int)&v41, 0, 0LL, (__int64)&v44);
    ClearFlagInterlocked(&Scb[8].AllocationSize, 552);
    if ( !v44 )
    {
      *(_WORD *)v30 = 1830;
      v30[3] = Scb;
      *((_DWORD *)v30 + 15) |= 0x40u;
      *((_DWORD *)v30 + 14) |= 0x40u;
      *((_DWORD *)v30 + 1) |= 0xCu;
      Scb[20].ValidDataLength.LowPart |= 0x2000000u;
    }
  }
  v20 = a1;
  NtfsAllocateAttribute(a1, v17, 1, a9, v18, a11);
  NtfsUpdateScbFromAttribute(a1, Scb, 0LL);
  if ( !v44 && Scb[10].FileSize.LowPart != 128 )
    SetFlagInterlocked((unsigned int *)(Scb[20].AllocationSize.QuadPart + 88), 8u);
  if ( (Scb[8].AllocationSize.LowPart & 1) == 0 )
    _InterlockedOr((volatile signed __int32 *)&Scb[8], 1u);
  if ( v16 )
    NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 1, 0, (__int64)L"8:", 0LL);
  if ( (Scb[8].AllocationSize.LowPart & 0x20000) != 0 && Scb[1].FileSize.QuadPart < v18 )
  {
    ValidDataLength.QuadPart = v18;
    if ( v18 >= Scb[18].ValidDataLength.QuadPart )
      ValidDataLength = Scb[18].ValidDataLength;
    if ( ValidDataLength.QuadPart > Scb[1].ValidDataLength.QuadPart )
    {
      LowPart = Scb[8].AllocationSize.LowPart;
      if ( (LowPart & 0x20000) != 0 )
      {
        QuadPart = Scb[18].ValidDataLength.QuadPart;
        if ( QuadPart < ValidDataLength.QuadPart )
        {
LABEL_67:
          Scb[18].ValidDataLength = ValidDataLength;
          goto LABEL_68;
        }
        if ( Scb[1].ValidDataLength.QuadPart > ValidDataLength.QuadPart )
        {
          if ( *(_QWORD *)(Scb[11].ValidDataLength.QuadPart + 16) )
          {
            LODWORD(v21) = -1;
            if ( ValidDataLength.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              v21 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v21 < QuadPart )
                Scb[18].ValidDataLength.QuadPart = v21;
              goto LABEL_68;
            }
          }
          goto LABEL_67;
        }
      }
LABEL_68:
      Scb[1].ValidDataLength = ValidDataLength;
    }
  }
  Scb[1].FileSize.QuadPart = v18;
  v22 = Src;
  if ( !Src || !v18 )
  {
    LOBYTE(v21) = a10;
    goto LABEL_18;
  }
  if ( (_BYTE)v45 )
  {
    v27 = 0LL;
    v45 = 0LL;
    v28 = 0LL;
    *(_QWORD *)v38 = 0LL;
    while ( v18 )
    {
      v29 = 4096;
      if ( v18 < 0x1000 )
        v29 = v18;
      if ( v27 )
      {
        CcUnpinData(v27);
        v45 = 0LL;
      }
      NtfsPinStream(v20, (__int64)Scb, (LARGE_INTEGER)v28, v29, &v45, &P);
      if ( a8 )
        MmSetAddressRangeModified(P, v29);
      else
        memmove(P, v22, v29);
      NtfsWriteLog(a1, (_DWORD)Scb, (_DWORD)v45, 8, (__int64)P, v29, 0, 0LL, 0, v28, 0, 0, v29);
      v18 -= v29;
      v22 += v29;
      v40 = v22;
      v38[0] += v29;
      v27 = v45;
      v28 = *(_QWORD *)v38;
      v20 = a1;
    }
    if ( v27 )
      CcUnpinData(v27);
    LOBYTE(v21) = a10;
  }
  else
  {
    v25 = -*(_DWORD *)(*(_QWORD *)v38 + 356LL) & (v18 + *(_DWORD *)(*(_QWORD *)v38 + 356LL) - 1);
    if ( v25 == v18 )
    {
      P = Src;
    }
    else
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)528, v25, 0x4146744Eu);
      memmove(P, v22, v18);
      if ( v25 > v18 )
        memset((char *)P + v18, 0, v25 - v18);
      v20 = a1;
    }
    NtfsWriteBytes(v20, *(__int64 *)v38, (__int64)Scb, 0LL, (char *)P, v25, 0);
    if ( P != v22 )
      ExFreePoolWithTag(P, 0);
    LOBYTE(v21) = 1;
  }
  v26 = Scb[8].AllocationSize.LowPart;
  if ( (v26 & 0x20000) != 0 )
  {
    v34 = Scb[18].ValidDataLength.QuadPart;
    FileSize = Scb[1].FileSize;
    if ( v34 < FileSize.QuadPart )
      goto LABEL_76;
    if ( Scb[1].ValidDataLength.QuadPart <= FileSize.QuadPart )
      goto LABEL_32;
    if ( !*(_QWORD *)(Scb[11].ValidDataLength.QuadPart + 16) || FileSize.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_76:
      v36 = Scb[1].FileSize.QuadPart;
    }
    else
    {
      if ( (__int64)((FileSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v34 )
        goto LABEL_32;
      v36 = (Scb[1].FileSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
    }
    Scb[18].ValidDataLength.QuadPart = v36;
  }
LABEL_32:
  Scb[1].ValidDataLength.QuadPart = Scb[1].FileSize.QuadPart;
LABEL_18:
  NtfsWriteFileSizes(v20, (_DWORD)Scb, 0, v21, a9, 0);
  v23 = (_FILE_OBJECT *)Scb[11].FileSize.QuadPart;
  if ( v23 )
    NtfsSetBothCacheSizes(v20, v23, Scb + 1, (__int64)Scb);
  result = Scb[8].AllocationSize.LowPart;
  if ( (result & 0x10) != 0 )
  {
    *(_QWORD *)(a2 + 160) = Scb[19].AllocationSize.QuadPart;
    result = Scb[1].FileSize.QuadPart;
    *(_QWORD *)(a2 + 168) = result;
    *(_DWORD *)(a2 + 184) |= 0x40000008u;
  }
  return result;
}
