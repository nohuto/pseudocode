/*
 * XREFs of NtfsCreateNonresidentWithValue @ 0x1C01350BC
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsWriteBytes @ 0x1C001C6A8 (NtfsWriteBytes.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0pdd_EtwWriteTransfer @ 0x1C0046468 (McTemplateU0pdd_EtwWriteTransfer.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C00472B0 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsPinStream @ 0x1C013F848 (NtfsPinStream.c)
 *     NtfsAllocateAttribute @ 0x1C0145BA4 (NtfsAllocateAttribute.c)
 */

LARGE_INTEGER __fastcall NtfsCreateNonresidentWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        UNICODE_STRING *a4,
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
  char v16; // r13
  __int16 v17; // si
  unsigned int v18; // r12d
  struct _CC_FILE_SIZES *v19; // rbx
  __int64 v20; // r14
  struct _CC_FILE_SIZES *v21; // r15
  signed __int64 v22; // r9
  DWORD LowPart; // edx
  char *v24; // rsi
  _FILE_OBJECT *v25; // rdx
  LARGE_INTEGER result; // rax
  unsigned int v27; // edi
  DWORD v28; // edx
  _QWORD *v29; // rdi
  LARGE_INTEGER ValidDataLength; // rcx
  signed __int64 QuadPart; // r8
  void *v32; // rcx
  __int64 v33; // r15
  unsigned int v34; // edi
  signed __int64 v35; // r8
  signed __int64 v36; // rcx
  unsigned __int64 v37; // rax
  PVOID P; // [rsp+78h] [rbp-70h] BYREF
  __int64 v39; // [rsp+80h] [rbp-68h]
  _QWORD *v40; // [rsp+88h] [rbp-60h]
  char *v41; // [rsp+90h] [rbp-58h]
  UNICODE_STRING v42; // [rsp+98h] [rbp-50h] BYREF
  char v45; // [rsp+100h] [rbp+18h] BYREF
  void *v46; // [rsp+108h] [rbp+20h] BYREF

  v45 = 0;
  v42 = 0LL;
  v14 = *(_QWORD *)(a2 + 96);
  v39 = v14;
  P = 0LL;
  v40 = 0LL;
  v15 = *(unsigned int *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(v14 + 4688) + 140);
  if ( (v15 & 0x80u) != 0LL || (v16 = 0, *(_DWORD *)(a2 + 8) == 4) )
    v16 = 1;
  LOBYTE(v46) = v16;
  a10 |= v16;
  v17 = *(_WORD *)(v14 + 776) & a7;
  if ( a4 )
    v42 = *a4;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v14 + 48) + 176LL)
    && a3 == 32
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
  {
    v18 = Size;
    McTemplateU0pdd_EtwWriteTransfer(v15, &attrsup_c3966, a1, Size, v17);
  }
  else
  {
    v18 = Size;
  }
  if ( a8 )
  {
    v19 = a8;
    v45 = 1;
  }
  else
  {
    v29 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsRollbackStructLookasideList);
    v40 = v29;
    NtfsAddPreallocatedStructToRollbackList(a1, 0, 0LL, v29);
    v19 = (struct _CC_FILE_SIZES *)NtfsCreateScb(a1, a2, a3, &v42, 0, 0LL, &v45);
    ClearFlagInterlocked(&v19[8].AllocationSize, 552);
    if ( !v45 )
    {
      *(_WORD *)v29 = 1830;
      v29[3] = v19;
      *((_DWORD *)v29 + 15) |= 0x40u;
      *((_DWORD *)v29 + 14) |= 0x40u;
      *((_DWORD *)v29 + 1) |= 0xCu;
      v19[20].ValidDataLength.LowPart |= 0x2000000u;
    }
  }
  v20 = a1;
  NtfsAllocateAttribute(a1, v17, 1, a9, v18, a11);
  NtfsUpdateScbFromAttribute(a1, (__int64)v19, 0LL);
  if ( !v45 && v19[10].FileSize.LowPart != 128 )
    SetFlagInterlocked((unsigned int *)(v19[20].AllocationSize.QuadPart + 88), 8u);
  v21 = v19 + 8;
  SetFlagInterlocked((unsigned int *)&v19[8].AllocationSize, 1u);
  if ( v16 )
    NtfsCreateInternalAttributeStream(a1, (__int64)v19, 1, 0, (__int64)L"8:", 0LL);
  LowPart = v21->AllocationSize.LowPart;
  if ( (v21->AllocationSize.LowPart & 0x20000) == 0 || v19[1].FileSize.QuadPart >= v18 )
    goto LABEL_13;
  ValidDataLength.QuadPart = v18;
  if ( v18 >= v19[18].ValidDataLength.QuadPart )
    ValidDataLength = v19[18].ValidDataLength;
  if ( ValidDataLength.QuadPart <= v19[1].ValidDataLength.QuadPart )
    goto LABEL_13;
  if ( (LowPart & 0x200) != 0 )
    LowPart = v21->AllocationSize.LowPart;
  if ( (LowPart & 0x20000) != 0 )
  {
    QuadPart = v19[18].ValidDataLength.QuadPart;
    if ( QuadPart < ValidDataLength.QuadPart )
    {
LABEL_56:
      v19[18].ValidDataLength = ValidDataLength;
      goto LABEL_57;
    }
    if ( v19[1].ValidDataLength.QuadPart > ValidDataLength.QuadPart )
    {
      if ( *(_QWORD *)(v19[11].ValidDataLength.QuadPart + 16) )
      {
        LODWORD(v22) = -1;
        if ( ValidDataLength.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v22 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v22 < QuadPart )
            v19[18].ValidDataLength.QuadPart = v22;
          goto LABEL_57;
        }
      }
      goto LABEL_56;
    }
  }
LABEL_57:
  v19[1].ValidDataLength = ValidDataLength;
LABEL_13:
  v19[1].FileSize.QuadPart = v18;
  v24 = Src;
  if ( !Src || !v18 )
  {
    LOBYTE(v22) = a10;
    goto LABEL_16;
  }
  if ( (_BYTE)v46 )
  {
    v32 = 0LL;
    v46 = 0LL;
    v33 = 0LL;
    v39 = 0LL;
    while ( v18 )
    {
      v34 = 4096;
      if ( v18 < 0x1000 )
        v34 = v18;
      if ( v32 )
      {
        CcUnpinData(v32);
        v46 = 0LL;
      }
      NtfsPinStream(v20, v19, v33, v34, &v46, &P);
      if ( a8 )
        MmSetAddressRangeModified(P, v34);
      else
        memmove(P, v24, v34);
      NtfsWriteLog(a1, (__int64)v19, v46, 8, (__int64 *)P, v34, 0, 0LL, 0, v33, 0, 0, v34);
      v18 -= v34;
      v24 += v34;
      v41 = v24;
      LODWORD(v39) = v34 + v39;
      v32 = v46;
      v33 = v39;
      v20 = a1;
    }
    if ( v32 )
      CcUnpinData(v32);
    LOBYTE(v22) = a10;
  }
  else
  {
    v27 = -*(_DWORD *)(v39 + 356) & (v18 + *(_DWORD *)(v39 + 356) - 1);
    if ( v27 == v18 )
    {
      P = Src;
    }
    else
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)528, v27, 0x4146744Eu);
      memmove(P, v24, v18);
      if ( v27 > v18 )
        memset((char *)P + v18, 0, v27 - v18);
      v20 = a1;
    }
    NtfsWriteBytes(v20, v39, (__int64)v19, 0LL, (char *)P, v27, 0);
    if ( P != v24 )
      ExFreePoolWithTag(P, 0);
    LOBYTE(v22) = 1;
  }
  v21 = v19 + 8;
  v28 = v19[8].AllocationSize.LowPart;
  if ( (v28 & 0x200) != 0 )
    v28 = v19[8].AllocationSize.LowPart;
  if ( (v28 & 0x20000) != 0 )
  {
    v35 = v19[18].ValidDataLength.QuadPart;
    v36 = v19[1].FileSize.QuadPart;
    if ( v35 < v36 )
    {
      if ( (v28 & 0x200) != 0 )
        v36 = v19[1].FileSize.QuadPart;
      v19[18].ValidDataLength.QuadPart = v36;
      goto LABEL_32;
    }
    if ( v19[1].ValidDataLength.QuadPart > v36 )
    {
      if ( !*(_QWORD *)(v19[11].ValidDataLength.QuadPart + 16) || v36 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v37 = v19[1].FileSize.QuadPart;
        if ( (v28 & 0x200) != 0 && v35 != v36 )
          v37 = v19[1].FileSize.QuadPart;
        goto LABEL_86;
      }
      if ( (__int64)((v36 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v35 )
      {
        if ( (v28 & 0x200) != 0 )
          v36 = v19[1].FileSize.QuadPart;
        v37 = (v36 + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_86:
        v19[18].ValidDataLength.QuadPart = v37;
      }
    }
  }
LABEL_32:
  v19[1].ValidDataLength.QuadPart = v19[1].FileSize.QuadPart;
LABEL_16:
  NtfsWriteFileSizes(v20, (_DWORD)v19, 0, v22, a9, 0);
  v25 = (_FILE_OBJECT *)v19[11].FileSize.QuadPart;
  if ( v25 )
    NtfsSetBothCacheSizes(v20, v25, v19 + 1, (__int64)v19);
  result.QuadPart = v21->AllocationSize.LowPart;
  if ( (result.LowPart & 0x10) != 0 )
  {
    *(_QWORD *)(a2 + 160) = v19[19].AllocationSize.QuadPart;
    result = v19[1].FileSize;
    *(LARGE_INTEGER *)(a2 + 168) = result;
    *(_DWORD *)(a2 + 184) |= 0x40000008u;
  }
  return result;
}
