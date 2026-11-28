/*
 * XREFs of NtfsZeroDaxRange @ 0x1C02024BC
 * Callers:
 *     NtfsZeroData @ 0x1C0152934 (NtfsZeroData.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C00059FC (NtfsSetBothCacheSizes.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BDB0 (NtfsUpdateScbFromFileObject.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0di_EtwWriteTransfer @ 0x1C00483DC (McTemplateU0di_EtwWriteTransfer.c)
 *     McTemplateU0piiipdi_EtwWriteTransfer @ 0x1C00485B0 (McTemplateU0piiipdi_EtwWriteTransfer.c)
 *     NtfsZeroDaxRangeMultiThread @ 0x1C0048A48 (NtfsZeroDaxRangeMultiThread.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteZerosToPages @ 0x1C0201E40 (NtfsWriteZerosToPages.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C0202A8C (NtfsZeroDaxRangeInternal.c)
 */

void __fastcall NtfsZeroDaxRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        char *P,
        unsigned int *a6,
        int *a7,
        __int64 **a8)
{
  char *v8; // rsi
  unsigned int *v11; // r8
  int *v12; // rdx
  __int64 *v13; // rcx
  __int64 v14; // r12
  unsigned int v15; // r15d
  char *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // r15
  char *v20; // rdi
  int v21; // ecx
  char *v22; // r10
  bool v23; // zf
  int v24; // r8d
  char *v25; // rcx
  char *v26; // r10
  bool v27; // zf
  signed __int64 v28; // r11
  signed __int64 v29; // r8
  _FILE_OBJECT *v30; // rdi
  __int64 v31; // rax
  __int64 v32; // rcx
  int *v33; // rcx
  char v34; // [rsp+51h] [rbp-A7h]
  char v35; // [rsp+52h] [rbp-A6h]
  char *v36; // [rsp+58h] [rbp-A0h]
  int v37; // [rsp+60h] [rbp-98h] BYREF
  __int64 v38; // [rsp+68h] [rbp-90h]
  __int64 v39; // [rsp+70h] [rbp-88h] BYREF
  int *v40; // [rsp+78h] [rbp-80h]
  __int64 *v41; // [rsp+80h] [rbp-78h]
  __int64 v42; // [rsp+88h] [rbp-70h]
  _FILE_OBJECT *v43; // [rsp+90h] [rbp-68h]
  __int64 v44; // [rsp+98h] [rbp-60h]
  struct _CC_FILE_SIZES v45; // [rsp+A0h] [rbp-58h] BYREF

  v8 = a4;
  v43 = (_FILE_OBJECT *)a3;
  v11 = a6;
  v38 = (__int64)a6;
  v12 = a7;
  v40 = a7;
  v13 = (__int64 *)a8;
  v41 = (__int64 *)a8;
  v44 = a1;
  v42 = a2;
  v37 = 0;
  v39 = 0LL;
  v34 = 0;
  memset(&v45, 0, sizeof(v45));
  v14 = (unsigned int)dword_1C00A4778;
  v15 = dword_1C00A477C;
  v16 = (char *)(P - a4);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
  {
    if ( a8 )
      v13 = *a8;
    McTemplateU0piiipdi_EtwWriteTransfer((__int64)v13, (__int64)a7, a2);
    v12 = v40;
    v11 = (unsigned int *)v38;
    v13 = v41;
  }
  if ( (__int64)v16 > 0 )
  {
    if ( (__int64)v16 < v14 || v15 < 2 )
    {
      v35 = 0;
      if ( v11 )
      {
        v37 = *v12;
        v17 = *v13;
        v39 = v17;
        if ( (__int64)v8 < v17 )
        {
          v18 = v17 - (_QWORD)v8;
          v19 = (__int64)v16;
          if ( v18 <= (__int64)v16 )
            v19 = v18;
          NtfsZeroDaxRangeInternal(a1);
          v11 = (unsigned int *)v38;
          if ( (__int64)v16 <= v19 )
          {
            v8 = P;
            v16 = 0LL;
          }
          else
          {
            v8 += v19;
            v16 -= v19;
          }
        }
        if ( (__int64)v16 > 0 )
          NtfsWriteZerosToPages(a1, a2, (__int64)v8, (__int64)v16, v11, &v37, &v39);
      }
      else
      {
        NtfsZeroDaxRangeInternal(a1);
      }
    }
    else
    {
      v35 = 1;
      NtfsZeroDaxRangeMultiThread(v15, a1, a2, (__int64)v8, P, (__int64)v11, v12, v13);
    }
    v20 = P;
    v36 = P;
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 176), a2, 8);
    NtfsSnapshotScb(a1, a2);
    FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
    if ( (__int64)P <= *(_QWORD *)(a2 + 32) )
    {
LABEL_24:
      if ( (__int64)v20 <= *(_QWORD *)(a2 + 40) )
        goto LABEL_70;
      v21 = *(_DWORD *)(a2 + 192);
      if ( (v21 & 0x200) != 0 )
      {
        v21 = *(_DWORD *)(a2 + 192);
        v20 = v36;
      }
      if ( (v21 & 0x20000) != 0 )
      {
        v22 = *(char **)(a2 + 448);
        if ( (__int64)v22 < (__int64)v20 )
        {
          v23 = (v21 & 0x200) == 0;
          goto LABEL_66;
        }
        if ( *(_QWORD *)(a2 + 40) > (__int64)v20 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v20 != (char *)0x7FFFFFFFFFFFFFFFLL )
          {
            v29 = (unsigned __int64)(v20 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v29 < (__int64)v22 )
            {
              if ( (v21 & 0x200) != 0 )
                v20 = v36;
              *(_QWORD *)(a2 + 448) = v29;
            }
            goto LABEL_69;
          }
          if ( (v21 & 0x200) == 0 )
            goto LABEL_68;
          v23 = v22 == v20;
LABEL_66:
          if ( !v23 )
            v20 = v36;
LABEL_68:
          *(_QWORD *)(a2 + 448) = v20;
        }
      }
LABEL_69:
      *(_QWORD *)(a2 + 40) = v20;
LABEL_70:
      v45 = *(struct _CC_FILE_SIZES *)(a2 + 24);
      FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
      NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
      v30 = v43;
      NtfsUpdateScbFromFileObject((__int64)v43, a2, 0);
      NtfsCheckpointCurrentTransaction(a1);
      if ( v34 )
      {
        v31 = *((_QWORD *)v30 + 5);
        if ( v31 )
        {
          v32 = *(_QWORD *)(v31 + 8);
          if ( v32 )
          {
            if ( v45.FileSize.QuadPart > *(_QWORD *)(v32 + 8) )
              NtfsSetBothCacheSizes(a1, v30, &v45, a2);
          }
        }
      }
      if ( v38 )
      {
        if ( !v35 )
        {
          v33 = v40;
          *v40 = v37;
          *v41 = v39;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x1000) != 0 )
          {
            McTemplateU0di_EtwWriteTransfer((__int64)v33, &cachesup_c3906, *v33, v39);
          }
        }
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
      return;
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x20000000) != 0 )
    {
      v20 = *(char **)(a2 + 32);
      v36 = v20;
      goto LABEL_24;
    }
    v24 = *(_DWORD *)(a2 + 192);
    if ( (v24 & 0x20000) == 0 )
      goto LABEL_56;
    v25 = *(char **)(a2 + 448);
    if ( (__int64)P < (__int64)v25 )
      v25 = P;
    if ( (__int64)v25 <= *(_QWORD *)(a2 + 40) )
    {
LABEL_56:
      *(_QWORD *)(a2 + 32) = P;
      v34 = 1;
      goto LABEL_24;
    }
    if ( (v24 & 0x200) != 0 )
    {
      v24 = *(_DWORD *)(a2 + 192);
      v20 = P;
    }
    if ( (v24 & 0x20000) != 0 )
    {
      v26 = *(char **)(a2 + 448);
      if ( (__int64)v26 < (__int64)v25 )
      {
        v27 = (v24 & 0x200) == 0;
        goto LABEL_52;
      }
      if ( *(_QWORD *)(a2 + 40) > (__int64)v25 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
        {
          if ( v25 == (char *)0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v24 & 0x200) != 0 && v26 != (char *)0x7FFFFFFFFFFFFFFFLL )
              v20 = P;
            *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v28 = (unsigned __int64)(v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v28 < (__int64)v26 )
            {
              if ( (v24 & 0x200) != 0 )
                v20 = P;
              *(_QWORD *)(a2 + 448) = v28;
            }
          }
          goto LABEL_55;
        }
        if ( (v24 & 0x200) == 0 )
          goto LABEL_54;
        v27 = v26 == v25;
LABEL_52:
        if ( !v27 )
          v20 = P;
LABEL_54:
        *(_QWORD *)(a2 + 448) = v25;
      }
    }
LABEL_55:
    *(_QWORD *)(a2 + 40) = v25;
    goto LABEL_56;
  }
}
