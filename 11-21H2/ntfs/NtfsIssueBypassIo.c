/*
 * XREFs of NtfsIssueBypassIo @ 0x1C02008D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsGetScbFileSizes @ 0x1C0013B40 (NtfsGetScbFileSizes.c)
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsFillIrpBuffer @ 0x1C001CD3C (NtfsFillIrpBuffer.c)
 *     NtfsSetIoContextAsync @ 0x1C001FA24 (NtfsSetIoContextAsync.c)
 *     NtfsInitializeIoContext @ 0x1C001FFE0 (NtfsInitializeIoContext.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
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
  char v20; // [rsp+40h] [rbp-B8h]
  char v21; // [rsp+41h] [rbp-B7h]
  char v22; // [rsp+42h] [rbp-B6h]
  unsigned int v23; // [rsp+44h] [rbp-B4h]
  int v24[2]; // [rsp+48h] [rbp-B0h] BYREF
  int v25; // [rsp+50h] [rbp-A8h]
  __int64 v26; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-98h] BYREF
  __int64 v28; // [rsp+68h] [rbp-90h] BYREF
  __int64 v29; // [rsp+70h] [rbp-88h]
  __int128 v30; // [rsp+78h] [rbp-80h] BYREF
  __int64 v31; // [rsp+88h] [rbp-70h]
  _BYTE v32[32]; // [rsp+90h] [rbp-68h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-48h]
  __int64 v34; // [rsp+100h] [rbp+8h] BYREF
  __int64 v35; // [rsp+108h] [rbp+10h]
  char v36; // [rsp+110h] [rbp+18h]

  v36 = a3;
  v35 = a2;
  v5 = a2;
  memset(v32, 0, sizeof(v32));
  v33 = 0LL;
  *(_QWORD *)v24 = 0LL;
  v6 = -1073741823;
  v23 = -1073741823;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v21 = 0;
  v22 = 0;
  v7 = 0;
  v20 = 0;
  --*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) -= 72LL;
  v8 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(v8 + 40) = a1;
  NtfsDecodeFileObject(0, a4, (__int64)&v26, &v34, (__int64)&v27, (__int64)&v28, 0);
  v9 = *(_QWORD *)(v8 + 24);
  v29 = v9;
  v10 = *(unsigned int *)(v8 + 8);
  v11 = *(_DWORD *)(v8 + 8);
  v25 = v11;
  v12 = *(_BYTE *)v8 == 3;
  v13 = v27;
  if ( !v12
    || (*(_DWORD *)(v27 + 496) & 0x1000000) != 0
    || (*(_DWORD *)(v27 + 192) & 8) != 0
    || (*(_DWORD *)(v26 + 4) & 1) == 0
    || v28 && (*(_DWORD *)(v28 + 8) & 0x80u) != 0
    || 0x7FFFFFFFFFFFFFFFLL - v9 < v10
    || *(_QWORD *)(v27 + 512) )
  {
    goto LABEL_36;
  }
  KeEnterCriticalRegion();
  v22 = 1;
  v21 = NtfsAcquirePagingShared(0LL, v13, 1u, 0LL);
  v14 = *(_WORD *)(v13 + 444);
  if ( v14 < 0 )
  {
    v15 = v26;
    ExAcquirePushLockExclusiveEx(*(_QWORD *)(v26 + 11608) + 24LL, 0LL);
    *(_BYTE *)(v13 + 6) |= 0x20u;
    ExReleasePushLockEx(*(_QWORD *)(v15 + 11608) + 24LL, 0LL);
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
  NtfsGetScbFileSizes(v13, &v30, 0);
  if ( v29 >= *((__int64 *)&v30 + 1) )
  {
    v6 = -1073741807;
    v23 = -1073741807;
LABEL_16:
    v7 = 1;
    v20 = 1;
    goto LABEL_38;
  }
  if ( v29 + v10 > *((__int64 *)&v30 + 1) )
    LODWORD(v10) = DWORD2(v30) - v29;
  if ( !(_DWORD)v10 )
  {
    v6 = 0;
    v23 = 0;
    goto LABEL_16;
  }
  if ( v29 + (unsigned int)v10 <= v31 )
  {
    if ( v11 != (_DWORD)v10 )
      v25 = -*(_DWORD *)(v26 + 364) & (v10 + *(_DWORD *)(v26 + 364) - 1);
    v6 = NtfsInitializeIrpContextInternal((_IRP *)v5, v36, 0, (unsigned __int64 *)v24);
    v23 = v6;
    if ( v6 >= 0 )
    {
      v16 = v26;
      v17 = NtfsInitializeTopLevelIrp((__int64)v32, 0, v26);
      v18 = *(_QWORD *)v24;
      NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v24, v17);
      if ( v18 == *(_QWORD *)(v18 + 136) )
      {
        NtfsInitializeIoContext(v18, 0LL, 0);
        if ( *(_BYTE *)(v16 + 10368) )
        {
          LODWORD(v34) = 0;
          *(LARGE_INTEGER *)(*(_QWORD *)(v18 + 200) + 80LL) = KeQueryPerformanceCounter(0LL);
          LODWORD(v34) = 0;
          BYTE3(v34) = v36 & 1 | 0x10;
          **(_DWORD **)(v18 + 200) |= v34;
        }
        NtfsSetIoContextAsync(v18, v13, v10, v28, *(struct _KTHREAD **)(v13 + 16), 0);
        if ( (*(_DWORD *)(v16 + 11604) & 1) != 0
          && ExAcquireRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v16 + 11608) + 32LL)) )
        {
          **(_DWORD **)(v18 + 200) |= 0x1000u;
        }
        v6 = NtfsNonCachedIo((struct _KTHREAD *)v18, (PMDL *)v5, v13, v29, v25, 0);
        v23 = v6;
        v7 = 1;
        v20 = 1;
        if ( v36 )
        {
          *(_QWORD *)(v5 + 56) = (unsigned int)v10;
          if ( v25 > (unsigned int)v10 )
            NtfsFillIrpBuffer(v18, v5, v25 - v10, v10, 0);
        }
        else
        {
          v21 = 0;
          *(_QWORD *)(v18 + 200) = 0LL;
          v5 = 0LL;
          v35 = 0LL;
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
    v35 = 0LL;
    v23 = 0;
  }
  if ( NtfsStatusDebugFlags
    && v23
    && v23 != 294
    && v23 - 298 > 1
    && v23 < 0xFFFFFFED
    && v23 != -1073741802
    && v23 + 2147483643 > 1
    && v23 != -1073741807
    && v23 != 259
    && v23 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(*(__int64 *)v24, v23, 0x480D2Bu);
  }
  LOBYTE(v9) = v35 != 0;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v24, v35, v23, v9, (v23 & 0x80000000) == 0);
  if ( v22 )
    KeLeaveCriticalRegion();
  return v20;
}
