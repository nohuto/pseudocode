/*
 * XREFs of NtfsZeroDaxRange @ 0x1C020BB48
 * Callers:
 *     NtfsZeroData @ 0x1C0165B78 (NtfsZeroData.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetBothCacheSizes @ 0x1C0015DC4 (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001CE40 (NtfsUpdateScbFromFileObject.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     McTemplateU0di_EtwWriteTransfer @ 0x1C004AF48 (McTemplateU0di_EtwWriteTransfer.c)
 *     McTemplateU0piiipdi_EtwWriteTransfer @ 0x1C004B11C (McTemplateU0piiipdi_EtwWriteTransfer.c)
 *     NtfsZeroDaxRangeMultiThread @ 0x1C004B5B8 (NtfsZeroDaxRangeMultiThread.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsWriteZerosToPages @ 0x1C020B4B8 (NtfsWriteZerosToPages.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C020C17C (NtfsZeroDaxRangeInternal.c)
 */

void __fastcall NtfsZeroDaxRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        char *P,
        __int64 a6,
        int *a7,
        __int64 *a8)
{
  char *v8; // rsi
  int v11; // eax
  __int64 v12; // r15
  unsigned int v13; // r12d
  char *v14; // rdi
  __int64 v15; // rcx
  int CurrentNodeNumber; // edx
  int v17; // ecx
  unsigned int *v18; // rcx
  int *v19; // r15
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // r15
  char *v23; // rdi
  int v24; // ecx
  char *v25; // r9
  bool v26; // zf
  int v27; // eax
  char *v28; // rcx
  int v29; // r9d
  char *v30; // r10
  bool v31; // zf
  signed __int64 v32; // r11
  signed __int64 v33; // r8
  _FILE_OBJECT *v34; // rdi
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  char v38; // [rsp+50h] [rbp-A8h]
  char v39; // [rsp+52h] [rbp-A6h]
  char *v40; // [rsp+58h] [rbp-A0h]
  int v41; // [rsp+60h] [rbp-98h] BYREF
  __int64 v42; // [rsp+68h] [rbp-90h]
  __int64 v43; // [rsp+70h] [rbp-88h]
  __int64 v44; // [rsp+78h] [rbp-80h] BYREF
  __int64 v45; // [rsp+80h] [rbp-78h]
  __int64 v46; // [rsp+88h] [rbp-70h]
  _FILE_OBJECT *v47; // [rsp+90h] [rbp-68h]
  __int64 v48; // [rsp+98h] [rbp-60h]
  struct _CC_FILE_SIZES v49; // [rsp+A0h] [rbp-58h] BYREF

  v8 = a4;
  v47 = (_FILE_OBJECT *)a3;
  v43 = a6;
  v42 = (__int64)a7;
  v45 = (__int64)a8;
  v48 = a1;
  v46 = a2;
  v41 = 0;
  v44 = 0LL;
  v39 = 0;
  v11 = 0;
  memset(&v49, 0, sizeof(v49));
  v12 = (unsigned int)dword_1C00A8760;
  v13 = dword_1C00A8764;
  v14 = (char *)(P - a4);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x1000) != 0 )
  {
    if ( a8 )
      v15 = *a8;
    else
      v15 = 0LL;
    if ( a7 )
      v11 = *a7;
    McTemplateU0piiipdi_EtwWriteTransfer(v15, (__int64)a7, a2, a4, P, P - a4, a6, v11, v15);
  }
  if ( (__int64)v14 > 0 )
  {
    if ( (__int64)v14 < v12 || (v38 = 1, v13 < 2) )
      v38 = 0;
    CurrentNodeNumber = KeGetCurrentNodeNumber();
    v17 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 11856LL);
    if ( v17 != -1 )
    {
      if ( !v38 && CurrentNodeNumber == v17 )
      {
        v38 = 0;
        goto LABEL_18;
      }
      v38 = 1;
    }
    if ( v38 )
    {
      v19 = (int *)v42;
      NtfsZeroDaxRangeMultiThread(v13, a1, a2, (__int64)v8, P, v43, (int *)v42, (__int64 *)v45);
      goto LABEL_32;
    }
LABEL_18:
    v18 = (unsigned int *)v43;
    if ( v43 )
    {
      v19 = (int *)v42;
      v41 = *(_DWORD *)v42;
      v20 = *(_QWORD *)v45;
      v44 = v20;
      if ( (__int64)v8 < v20 )
      {
        v21 = v20 - (_QWORD)v8;
        v22 = (__int64)v14;
        if ( v21 <= (__int64)v14 )
          v22 = v21;
        NtfsZeroDaxRangeInternal(a1);
        v18 = (unsigned int *)v43;
        if ( (__int64)v14 <= v22 )
        {
          v8 = P;
          v14 = 0LL;
        }
        else
        {
          v8 += v22;
          v14 -= v22;
        }
        v19 = (int *)v42;
      }
      if ( (__int64)v14 > 0 )
        NtfsWriteZerosToPages(a1, a2, (__int64)v8, (__int64)v14, v18, &v41, &v44);
    }
    else
    {
      NtfsZeroDaxRangeInternal(a1);
      v19 = (int *)v42;
    }
LABEL_32:
    v23 = P;
    v40 = P;
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 176), a2, 8);
    NtfsSnapshotScb(a1, a2);
    FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
    if ( (__int64)P <= *(_QWORD *)(a2 + 32) )
      goto LABEL_35;
    if ( (*(_DWORD *)(a1 + 16) & 0x20000000) != 0 )
    {
      v23 = *(char **)(a2 + 32);
      v40 = v23;
      goto LABEL_35;
    }
    v27 = *(_DWORD *)(a2 + 192);
    if ( (v27 & 0x20000) == 0 )
      goto LABEL_67;
    v28 = *(char **)(a2 + 448);
    if ( (__int64)P < (__int64)v28 )
      v28 = P;
    if ( (__int64)v28 <= *(_QWORD *)(a2 + 40) )
    {
LABEL_67:
      *(_QWORD *)(a2 + 32) = P;
      v39 = 1;
LABEL_35:
      if ( (__int64)v23 <= *(_QWORD *)(a2 + 40) )
        goto LABEL_81;
      if ( (*(_DWORD *)(a2 + 192) & 0x200) != 0 )
        v23 = v40;
      v24 = *(_DWORD *)(a2 + 192);
      if ( (v24 & 0x20000) != 0 )
      {
        v25 = *(char **)(a2 + 448);
        if ( (__int64)v25 < (__int64)v23 )
        {
          v26 = (*(_DWORD *)(a2 + 192) & 0x200) == 0;
          goto LABEL_77;
        }
        if ( *(_QWORD *)(a2 + 40) > (__int64)v23 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v23 != (char *)0x7FFFFFFFFFFFFFFFLL )
          {
            v33 = (unsigned __int64)(v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v33 < (__int64)v25 )
            {
              if ( (v24 & 0x200) != 0 )
                v23 = v40;
              *(_QWORD *)(a2 + 448) = v33;
            }
            goto LABEL_80;
          }
          if ( (v24 & 0x200) == 0 )
            goto LABEL_79;
          v26 = v25 == v23;
LABEL_77:
          if ( !v26 )
            v23 = v40;
LABEL_79:
          *(_QWORD *)(a2 + 448) = v23;
        }
      }
LABEL_80:
      *(_QWORD *)(a2 + 40) = v23;
LABEL_81:
      v49 = *(struct _CC_FILE_SIZES *)(a2 + 24);
      FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
      NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
      v34 = v47;
      NtfsUpdateScbFromFileObject((__int64)v47, a2, 0);
      NtfsCheckpointCurrentTransaction(a1);
      if ( v39 )
      {
        v35 = *((_QWORD *)v34 + 5);
        if ( v35 )
        {
          v36 = *(_QWORD *)(v35 + 8);
          if ( v36 )
          {
            if ( v49.FileSize.QuadPart > *(_QWORD *)(v36 + 8) )
              NtfsSetBothCacheSizes(a1, v34, &v49, a2);
          }
        }
      }
      if ( v43 )
      {
        if ( !v38 )
        {
          *v19 = v41;
          v37 = v45;
          *(_QWORD *)v45 = v44;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x1000) != 0 )
          {
            McTemplateU0di_EtwWriteTransfer(v37, &cachesup_c3900, *v19, v44);
          }
        }
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
      return;
    }
    if ( (v27 & 0x200) != 0 )
      v23 = P;
    v29 = *(_DWORD *)(a2 + 192);
    if ( (v29 & 0x20000) != 0 )
    {
      v30 = *(char **)(a2 + 448);
      if ( (__int64)v30 < (__int64)v28 )
      {
        v31 = (*(_DWORD *)(a2 + 192) & 0x200) == 0;
        goto LABEL_63;
      }
      if ( *(_QWORD *)(a2 + 40) > (__int64)v28 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
        {
          if ( v28 == (char *)0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v29 & 0x200) != 0 && v30 != (char *)0x7FFFFFFFFFFFFFFFLL )
              v23 = P;
            *(_QWORD *)(a2 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v32 = (unsigned __int64)(v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v32 < (__int64)v30 )
            {
              if ( (v29 & 0x200) != 0 )
                v23 = P;
              *(_QWORD *)(a2 + 448) = v32;
            }
          }
          goto LABEL_66;
        }
        if ( (v29 & 0x200) == 0 )
          goto LABEL_65;
        v31 = v30 == v28;
LABEL_63:
        if ( !v31 )
          v23 = P;
LABEL_65:
        *(_QWORD *)(a2 + 448) = v28;
      }
    }
LABEL_66:
    *(_QWORD *)(a2 + 40) = v28;
    goto LABEL_67;
  }
}
