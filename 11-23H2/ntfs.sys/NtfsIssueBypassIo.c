/*
 * XREFs of NtfsIssueBypassIo
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingShared
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillIrpBuffer
 *     NtfsGetScbFileSizes
 *     NtfsInitializeIoContext
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsNonCachedIo
 *     NtfsSetIoContextAsync
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

char __fastcall NtfsIssueBypassIo(_DEVICE_OBJECT *a1, _IRP *a2, char a3, __int64 a4, int *a5)
{
  _IRP *v5; // r14
  int v6; // edi
  char v7; // r15
  _IO_STACK_LOCATION *v8; // rsi
  LARGE_INTEGER ByteOffset; // r9
  __int64 Length; // r12
  ULONG v11; // r13d
  bool v12; // zf
  __int64 v13; // rsi
  __int16 v14; // ax
  __int64 v15; // rdi
  __int64 v16; // rdi
  ULONG_PTR v17; // rax
  __int64 v18; // r13
  ULONG64 BytesRead; // [rsp+20h] [rbp-C8h]
  char v21; // [rsp+40h] [rbp-A8h]
  char v22; // [rsp+41h] [rbp-A7h]
  char v23; // [rsp+42h] [rbp-A6h]
  unsigned int v24; // [rsp+44h] [rbp-A4h]
  int v25[2]; // [rsp+48h] [rbp-A0h] BYREF
  ULONG64 v26; // [rsp+50h] [rbp-98h]
  __int64 v27; // [rsp+58h] [rbp-90h] BYREF
  __int64 v28; // [rsp+60h] [rbp-88h] BYREF
  LARGE_INTEGER v29; // [rsp+68h] [rbp-80h] BYREF
  __int128 v30; // [rsp+70h] [rbp-78h] BYREF
  LONGLONG v31; // [rsp+80h] [rbp-68h]
  _BYTE v32[32]; // [rsp+88h] [rbp-60h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-40h]
  __int64 v34; // [rsp+F0h] [rbp+8h] BYREF
  _IRP *v35; // [rsp+F8h] [rbp+10h]
  char v36; // [rsp+100h] [rbp+18h]

  v36 = a3;
  v35 = a2;
  v5 = a2;
  memset(v32, 0, sizeof(v32));
  v33 = 0LL;
  *(_QWORD *)v25 = 0LL;
  v6 = -1073741823;
  v24 = -1073741823;
  v34 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v22 = 0;
  v23 = 0;
  v7 = 0;
  v21 = 0;
  --a2->CurrentLocation;
  v8 = --a2->Tail.Overlay.CurrentStackLocation;
  v8->DeviceObject = a1;
  NtfsDecodeFileObject(0LL, (PFILE_OBJECT)a4, (__int64)&v34, &v29, (__int64)&v27, (__int64)&v28, 0);
  ByteOffset = v8->Parameters.Read.ByteOffset;
  v29 = ByteOffset;
  Length = v8->Parameters.Read.Length;
  v11 = v8->Parameters.Read.Length;
  LODWORD(v26) = v11;
  v12 = v8->MajorFunction == 3;
  v13 = v27;
  if ( !v12
    || (*(_DWORD *)(v27 + 496) & 0x1000000) != 0
    || (*(_DWORD *)(v27 + 192) & 8) != 0
    || (*(_DWORD *)(v34 + 4) & 1) == 0
    || v28 && (*(_DWORD *)(v28 + 8) & 0x80u) != 0
    || 0x7FFFFFFFFFFFFFFFLL - ByteOffset.QuadPart < Length
    || *(_QWORD *)(v27 + 512) )
  {
    goto LABEL_36;
  }
  KeEnterCriticalRegion();
  v23 = 1;
  v22 = NtfsAcquirePagingShared(0LL, v13, 1u, 0LL);
  v14 = *(_WORD *)(v13 + 444);
  if ( v14 < 0 )
  {
    v15 = v34;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(v34 + 11864) + 24LL), 0);
    *(_BYTE *)(v13 + 6) |= 0x20u;
    ExReleasePushLockEx(*(_QWORD *)(v15 + 11864) + 24LL, 0LL);
    v6 = -1073740604;
LABEL_37:
    v24 = v6;
    goto LABEL_38;
  }
  if ( *(_DWORD *)(v13 + 432) || (v14 & 0x80FF) != 0 || *(_QWORD *)(*(_QWORD *)(v13 + 280) + 16LL) )
  {
    v6 = -1073741245;
    goto LABEL_37;
  }
  NtfsGetScbFileSizes(v13, &v30, 0);
  if ( v29.QuadPart >= *((__int64 *)&v30 + 1) )
  {
    v6 = -1073741807;
    v24 = -1073741807;
LABEL_16:
    v7 = 1;
    v21 = 1;
    goto LABEL_38;
  }
  if ( v29.QuadPart + Length > *((__int64 *)&v30 + 1) )
  {
    LODWORD(Length) = DWORD2(v30) - v29.LowPart;
  }
  if ( !(_DWORD)Length )
  {
    v6 = 0;
    v24 = 0;
    goto LABEL_16;
  }
  if ( v29.QuadPart + (unsigned int)Length <= v31 )
  {
    if ( v11 != (_DWORD)Length )
    {
      LODWORD(v26) = -*(_DWORD *)(v34 + 364) & (Length + *(_DWORD *)(v34 + 364) - 1);
    }
    v6 = NtfsInitializeIrpContextInternal(v5, v36, 0, (__int64 *)v25);
    v24 = v6;
    if ( v6 >= 0 )
    {
      v16 = v34;
      v17 = NtfsInitializeTopLevelIrp((__int64)v32, 0, v34);
      v18 = *(_QWORD *)v25;
      NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v25, v17);
      if ( v18 == *(_QWORD *)(v18 + 136) )
      {
        NtfsInitializeIoContext(v18, 0LL, 0);
        if ( *(_BYTE *)(v16 + 10560) )
        {
          LODWORD(v34) = 0;
          *(LARGE_INTEGER *)(*(_QWORD *)(v18 + 200) + 80LL) = KeQueryPerformanceCounter(0LL);
          LODWORD(v34) = 0;
          BYTE3(v34) = v36 & 1 | 0x10;
          **(_DWORD **)(v18 + 200) |= v34;
        }
        NtfsSetIoContextAsync(v18, v13, Length, v28, *(struct _KTHREAD **)(v13 + 16), 0);
        if ( (*(_DWORD *)(v16 + 11860) & 1) != 0
          && ExAcquireRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v16 + 11864) + 32LL)) )
        {
          **(_DWORD **)(v18 + 200) |= 0x1000u;
        }
        LODWORD(BytesRead) = v26;
        v6 = NtfsNonCachedIo((PETHREAD)v18, v5, v13, v29, BytesRead, 0);
        v24 = v6;
        v7 = 1;
        v21 = 1;
        if ( v36 )
        {
          v5->IoStatus.Information = (unsigned int)Length;
          if ( (unsigned int)v26 > (unsigned int)Length )
          {
            NtfsFillIrpBuffer(v18, v5, v26 - Length, Length, 0);
          }
        }
        else
        {
          v22 = 0;
          *(_QWORD *)(v18 + 200) = 0LL;
          *(_DWORD *)(v18 + 12) &= 0x7FFFFFEFu;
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
  if ( v22 )
  {
    if ( *(_WORD *)v13 != 1794 )
    {
      v13 = *(_QWORD *)(v13 + 176);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
  }
  if ( v7 )
  {
    *a5 = v6;
  }
  else
  {
    ++v5->CurrentLocation;
    ++v5->Tail.Overlay.CurrentStackLocation;
    v35 = 0LL;
    v24 = 0;
  }
  if ( NtfsStatusDebugFlags
    && v24 != 294
    && v24
    && v24 - 298 > 1
    && v24 < 0xFFFFFFED
    && v24 != -1073741608
    && v24 != -1073741802
    && v24 != -1073741807
    && v24 + 2147483643 > 1
    && v24 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(*(_LIST_ENTRY **)v25, v24, 0x480D6Au);
  }
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v25, v35, v24, v35 != 0LL, (v24 & 0x80000000) == 0);
  if ( v23 )
  {
    KeLeaveCriticalRegion();
  }
  return v21;
}
