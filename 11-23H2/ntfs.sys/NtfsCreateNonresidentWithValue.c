/*
 * XREFs of NtfsCreateNonresidentWithValue
 * Callers:
 *     NtfsConvertToNonresident
 *     NtfsCreateAttributeWithValue
 *     TxfMoveAttrToDifferentFile
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0pdd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAddPreallocatedStructToRollbackList
 *     NtfsAllocateAttribute
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsPinStream
 *     NtfsSetBothCacheSizes
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteBytes
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsCreateNonresidentWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        UNICODE_STRING *a4,
        char *Src,
        size_t Size,
        __int16 a7,
        _CC_FILE_SIZES *a8,
        char a9,
        char a10,
        void *a11)
{
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // r12
  __int16 v17; // si
  unsigned int v18; // r13d
  _CC_FILE_SIZES *v19; // rbx
  __int64 v20; // r14
  int v21; // r8d
  char *v22; // rsi
  char v23; // r9
  _FILE_OBJECT *v24; // rdx
  __int64 result; // rax
  unsigned int v26; // edi
  ULONG v27; // edx
  PVOID v28; // rcx
  __int64 v29; // r15
  unsigned int v30; // edi
  _QWORD *v31; // rdi
  LARGE_INTEGER ValidDataLength; // rcx
  ULONG LowPart; // edx
  signed __int64 QuadPart; // r8
  signed __int64 v35; // r9
  signed __int64 v36; // r8
  LARGE_INTEGER FileSize; // rcx
  unsigned __int64 v38; // rax
  PVOID P; // [rsp+78h] [rbp-70h] BYREF
  int v40[2]; // [rsp+80h] [rbp-68h]
  _QWORD *v41; // [rsp+88h] [rbp-60h]
  char *v42; // [rsp+90h] [rbp-58h]
  UNICODE_STRING v43; // [rsp+98h] [rbp-50h] BYREF
  char v46; // [rsp+100h] [rbp+18h] BYREF
  PVOID v47; // [rsp+108h] [rbp+20h] BYREF

  v46 = 0;
  v43 = 0LL;
  v14 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v40 = v14;
  P = 0LL;
  v41 = 0LL;
  v15 = *(unsigned int *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(v14 + 4704) + 140);
  if ( (v15 & 0x80u) != 0LL || (v16 = 0, *(_DWORD *)(a2 + 8) == 4) )
  {
    v16 = 1;
  }
  LOBYTE(v47) = v16;
  a10 |= v16;
  v17 = *(_WORD *)(v14 + 776) & a7;
  if ( a4 )
  {
    v43 = *a4;
  }
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v14 + 48) + 176LL)
    && a3 == 32
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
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
    v19 = a8;
    v46 = 1;
  }
  else
  {
    v31 = ExAllocateFromPagedLookasideList(&NtfsRollbackStructLookasideList);
    v41 = v31;
    NtfsAddPreallocatedStructToRollbackList(a1, 0, 0LL, v31);
    v19 = (_CC_FILE_SIZES *)NtfsCreateScb(a1, a2, a3, &v43, 0, 0LL, &v46);
    ClearFlagInterlocked(&v19[8].AllocationSize, 552);
    if ( !v46 )
    {
      *(_WORD *)v31 = 1830;
      v31[3] = v19;
      *((_DWORD *)v31 + 15) |= 0x40u;
      *((_DWORD *)v31 + 14) |= 0x40u;
      *((_DWORD *)v31 + 1) |= 0xCu;
      v19[20].ValidDataLength.LowPart |= 0x2000000u;
    }
  }
  v20 = a1;
  NtfsAllocateAttribute(a1, v17, 1, a9, v18, a11);
  NtfsUpdateScbFromAttribute(a1, (__int64)v19, 0LL);
  if ( !v46 && v19[10].FileSize.LowPart != 128 )
  {
    SetFlagInterlocked((unsigned int *)(v19[20].AllocationSize.QuadPart + 88), 8u);
  }
  if ( (v19[8].AllocationSize.LowPart & 1) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)&v19[8], 1u);
  }
  if ( v16 )
  {
    LOBYTE(v21) = 1;
    NtfsCreateInternalAttributeStream(a1, (_DWORD)v19, v21, 0, (__int64)L"8:", 0LL);
  }
  if ( (v19[8].AllocationSize.LowPart & 0x20000) != 0 && v19[1].FileSize.QuadPart < v18 )
  {
    ValidDataLength.QuadPart = v18;
    if ( v18 >= v19[18].ValidDataLength.QuadPart )
    {
      ValidDataLength = v19[18].ValidDataLength;
    }
    if ( ValidDataLength.QuadPart > v19[1].ValidDataLength.QuadPart )
    {
      LowPart = v19[8].AllocationSize.LowPart;
      if ( (LowPart & 0x20000) != 0 )
      {
        QuadPart = v19[18].ValidDataLength.QuadPart;
        if ( QuadPart < ValidDataLength.QuadPart )
        {
LABEL_67:
          v19[18].ValidDataLength = ValidDataLength;
          goto LABEL_68;
        }
        if ( v19[1].ValidDataLength.QuadPart > ValidDataLength.QuadPart )
        {
          if ( *(_QWORD *)(v19[11].ValidDataLength.QuadPart + 16) && ValidDataLength.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v35 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v35 < QuadPart )
            {
              v19[18].ValidDataLength.QuadPart = v35;
            }
            goto LABEL_68;
          }
          goto LABEL_67;
        }
      }
LABEL_68:
      v19[1].ValidDataLength = ValidDataLength;
    }
  }
  v19[1].FileSize.QuadPart = v18;
  v22 = Src;
  if ( !Src || !v18 )
  {
    v23 = a10;
    goto LABEL_18;
  }
  if ( (_BYTE)v47 )
  {
    v28 = 0LL;
    v47 = 0LL;
    v29 = 0LL;
    *(_QWORD *)v40 = 0LL;
    while ( v18 )
    {
      v30 = 4096;
      if ( v18 < 0x1000 )
      {
        v30 = v18;
      }
      if ( v28 )
      {
        CcUnpinData(v28);
        v47 = 0LL;
      }
      NtfsPinStream(v20, (__int64)v19, (LARGE_INTEGER)v29, v30, &v47, &P);
      if ( a8 )
      {
        MmSetAddressRangeModified(P, v30);
      }
      else
      {
        memmove(P, v22, v30);
      }
      NtfsWriteLog(a1, (__int64)v19, v47, 8, (unsigned __int64 *)P, v30, 0, 0LL, 0, v29, 0, 0, v30);
      v18 -= v30;
      v22 += v30;
      v42 = v22;
      v40[0] += v30;
      v28 = v47;
      v29 = *(_QWORD *)v40;
      v20 = a1;
    }
    if ( v28 )
    {
      CcUnpinData(v28);
    }
    v23 = a10;
  }
  else
  {
    v26 = -*(_DWORD *)(*(_QWORD *)v40 + 356LL) & (v18 + *(_DWORD *)(*(_QWORD *)v40 + 356LL) - 1);
    if ( v26 == v18 )
    {
      P = Src;
    }
    else
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)528, v26, 'AFtN');
      memmove(P, v22, v18);
      if ( v26 > v18 )
      {
        memset((char *)P + v18, 0, v26 - v18);
      }
      v20 = a1;
    }
    NtfsWriteBytes(v20, v40[0], (int)v19, 0, P, v26, 0);
    if ( P != v22 )
    {
      ExFreePoolWithTag(P, 0);
    }
    v23 = 1;
  }
  v27 = v19[8].AllocationSize.LowPart;
  if ( (v27 & 0x20000) != 0 )
  {
    v36 = v19[18].ValidDataLength.QuadPart;
    FileSize = v19[1].FileSize;
    if ( v36 < FileSize.QuadPart )
    {
      goto LABEL_76;
    }
    if ( v19[1].ValidDataLength.QuadPart <= FileSize.QuadPart )
    {
      goto LABEL_32;
    }
    if ( !*(_QWORD *)(v19[11].ValidDataLength.QuadPart + 16) || FileSize.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_76:
      v38 = v19[1].FileSize.QuadPart;
    }
    else
    {
      if ( (__int64)((FileSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v36 )
      {
        goto LABEL_32;
      }
      v38 = (v19[1].FileSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
    }
    v19[18].ValidDataLength.QuadPart = v38;
  }
LABEL_32:
  v19[1].ValidDataLength.QuadPart = v19[1].FileSize.QuadPart;
LABEL_18:
  NtfsWriteFileSizes(v20, (__int64)v19, 0LL, v23, a9, 0);
  v24 = (_FILE_OBJECT *)v19[11].FileSize.QuadPart;
  if ( v24 )
  {
    NtfsSetBothCacheSizes(v20, v24, v19 + 1, (__int64)v19);
  }
  result = v19[8].AllocationSize.LowPart;
  if ( (result & 0x10) != 0 )
  {
    *(_QWORD *)(a2 + 160) = v19[19].AllocationSize.QuadPart;
    result = v19[1].FileSize.QuadPart;
    *(_QWORD *)(a2 + 168) = result;
    *(_DWORD *)(a2 + 184) |= 0x40000008u;
  }
  return result;
}
