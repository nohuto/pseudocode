/*
 * XREFs of NtfsIssueBypassIo @ 0x1C0209BF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetScbFileSizes @ 0x1C000A100 (NtfsGetScbFileSizes.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetIoContextAsync @ 0x1C000FCCC (NtfsSetIoContextAsync.c)
 *     NtfsInitializeIoContext @ 0x1C00102D0 (NtfsInitializeIoContext.c)
 *     NtfsFillIrpBuffer @ 0x1C001632C (NtfsFillIrpBuffer.c)
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 */

char __fastcall NtfsIssueBypassIo(__int64 a1, __int64 a2, char a3, __int64 a4, int *a5)
{
  __int64 v5; // r14
  int v6; // edi
  char v7; // r15
  __int64 v8; // rsi
  __int64 v9; // r9
  __int64 v10; // r12
  int v11; // r13d
  bool v12; // zf
  __int64 v13; // rsi
  __int16 v14; // ax
  __int64 v15; // rdi
  __int64 v16; // rdi
  ULONG_PTR v17; // rax
  __int64 v18; // r13
  char v20; // [rsp+40h] [rbp-A8h]
  char v21; // [rsp+41h] [rbp-A7h]
  char v22; // [rsp+42h] [rbp-A6h]
  unsigned int v23; // [rsp+44h] [rbp-A4h]
  int v24[2]; // [rsp+48h] [rbp-A0h] BYREF
  int v25; // [rsp+50h] [rbp-98h]
  __int64 v26; // [rsp+58h] [rbp-90h] BYREF
  __int64 v27; // [rsp+60h] [rbp-88h] BYREF
  __int64 v28; // [rsp+68h] [rbp-80h] BYREF
  __int128 v29; // [rsp+70h] [rbp-78h] BYREF
  __int64 v30; // [rsp+80h] [rbp-68h]
  _BYTE v31[32]; // [rsp+88h] [rbp-60h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-40h]
  __int64 v33; // [rsp+F0h] [rbp+8h] BYREF
  _IRP *v34; // [rsp+F8h] [rbp+10h]
  char v35; // [rsp+100h] [rbp+18h]

  v35 = a3;
  v34 = (_IRP *)a2;
  v5 = a2;
  memset(v31, 0, sizeof(v31));
  v32 = 0LL;
  *(_QWORD *)v24 = 0LL;
  v6 = -1073741823;
  v23 = -1073741823;
  v33 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v21 = 0;
  v22 = 0;
  v7 = 0;
  v20 = 0;
  --*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) -= 72LL;
  v8 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(v8 + 40) = a1;
  NtfsDecodeFileObject(0LL, a4, (__int64)&v33, &v28, (__int64)&v26, (__int64)&v27, 0);
  v9 = *(_QWORD *)(v8 + 24);
  v28 = v9;
  v10 = *(unsigned int *)(v8 + 8);
  v11 = *(_DWORD *)(v8 + 8);
  v25 = v11;
  v12 = *(_BYTE *)v8 == 3;
  v13 = v26;
  if ( !v12
    || (*(_DWORD *)(v26 + 496) & 0x1000000) != 0
    || (*(_DWORD *)(v26 + 192) & 8) != 0
    || (*(_DWORD *)(v33 + 4) & 1) == 0
    || v27 && (*(_DWORD *)(v27 + 8) & 0x80u) != 0
    || 0x7FFFFFFFFFFFFFFFLL - v9 < v10
    || *(_QWORD *)(v26 + 512) )
  {
    goto LABEL_36;
  }
  KeEnterCriticalRegion();
  v22 = 1;
  v21 = NtfsAcquirePagingShared(0LL, v13, 1u, 0LL);
  v14 = *(_WORD *)(v13 + 444);
  if ( v14 < 0 )
  {
    v15 = v33;
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(v33 + 11864) + 24LL, 0LL);
    *(_BYTE *)(v13 + 6) |= 0x20u;
    ExReleasePushLockEx(*(_QWORD *)(v15 + 11864) + 24LL, 0LL);
    v6 = -1073740604;
LABEL_37:
    v23 = v6;
    goto LABEL_38;
  }
  if ( *(_DWORD *)(v13 + 432) || (v14 & 0x80FF) != 0 || *(_QWORD *)(*(_QWORD *)(v13 + 280) + 16LL) )
  {
    v6 = -1073741245;
    goto LABEL_37;
  }
  NtfsGetScbFileSizes(v13, &v29, 0);
  if ( v28 >= *((__int64 *)&v29 + 1) )
  {
    v6 = -1073741807;
    v23 = -1073741807;
LABEL_16:
    v7 = 1;
    v20 = 1;
    goto LABEL_38;
  }
  if ( v28 + v10 > *((__int64 *)&v29 + 1) )
    LODWORD(v10) = DWORD2(v29) - v28;
  if ( !(_DWORD)v10 )
  {
    v6 = 0;
    v23 = 0;
    goto LABEL_16;
  }
  if ( v28 + (unsigned int)v10 <= v30 )
  {
    if ( v11 != (_DWORD)v10 )
      v25 = -*(_DWORD *)(v33 + 364) & (v10 + *(_DWORD *)(v33 + 364) - 1);
    v6 = NtfsInitializeIrpContextInternal((_IRP *)v5, v35, 0, (__int64 *)v24);
    v23 = v6;
    if ( v6 >= 0 )
    {
      v16 = v33;
      v17 = NtfsInitializeTopLevelIrp((__int64)v31, 0, v33);
      v18 = *(_QWORD *)v24;
      NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v24, v17);
      if ( v18 == *(_QWORD *)(v18 + 136) )
      {
        NtfsInitializeIoContext(v18, 0LL, 0);
        if ( *(_BYTE *)(v16 + 10560) )
        {
          LODWORD(v33) = 0;
          *(LARGE_INTEGER *)(*(_QWORD *)(v18 + 200) + 80LL) = KeQueryPerformanceCounter(0LL);
          LODWORD(v33) = 0;
          BYTE3(v33) = v35 & 1 | 0x10;
          **(_DWORD **)(v18 + 200) |= v33;
        }
        NtfsSetIoContextAsync(v18, v13, v10, v27, *(struct _KTHREAD **)(v13 + 16), 0);
        if ( (*(_DWORD *)(v16 + 11860) & 1) != 0
          && ExAcquireRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v16 + 11864) + 32LL)) )
        {
          **(_DWORD **)(v18 + 200) |= 0x1000u;
        }
        v6 = NtfsNonCachedIo((struct _KTHREAD *)v18, (_IRP *)v5, v13, v28, v25, 0);
        v23 = v6;
        v7 = 1;
        v20 = 1;
        if ( v35 )
        {
          *(_QWORD *)(v5 + 56) = (unsigned int)v10;
          if ( v25 > (unsigned int)v10 )
            NtfsFillIrpBuffer(v18, v5, v25 - v10, v10, 0);
        }
        else
        {
          v21 = 0;
          *(_QWORD *)(v18 + 200) = 0LL;
          *(_DWORD *)(v18 + 12) &= 0x7FFFFFEFu;
          v5 = 0LL;
          v34 = 0LL;
        }
        goto LABEL_38;
      }
LABEL_36:
      v6 = -1073741637;
      goto LABEL_37;
    }
  }
LABEL_38:
  if ( v21 )
  {
    if ( *(_WORD *)v13 != 1794 )
      v13 = *(_QWORD *)(v13 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
  }
  if ( v7 )
  {
    *a5 = v6;
  }
  else
  {
    ++*(_BYTE *)(v5 + 67);
    *(_QWORD *)(v5 + 184) += 72LL;
    v34 = 0LL;
    v23 = 0;
  }
  if ( NtfsStatusDebugFlags
    && v23 != 294
    && v23
    && v23 - 298 > 1
    && v23 < 0xFFFFFFED
    && v23 != -1073741608
    && v23 != -1073741802
    && v23 != -1073741807
    && v23 + 2147483643 > 1
    && v23 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(*(__int64 *)v24, v23, 0x480D6Au);
  }
  LOBYTE(v9) = v34 != 0LL;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v24, v34, v23, v9, (v23 & 0x80000000) == 0);
  if ( v22 )
    KeLeaveCriticalRegion();
  return v20;
}
