/*
 * XREFs of NtfsReadFromPlex @ 0x1C0219E90
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsFreeIoContext @ 0x1C0010DC4 (NtfsFreeIoContext.c)
 *     NtfsPrepareBuffers @ 0x1C0017E40 (NtfsPrepareBuffers.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsInitializeIoContext @ 0x1C001FFE0 (NtfsInitializeIoContext.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsDeviceIoControl @ 0x1C00D1A74 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsReadFromPlex(__int64 a1, _QWORD *Irp)
{
  __int64 v4; // r13
  int v5; // edx
  __int64 v6; // r9
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  __int64 v9; // rdi
  __int64 v11; // r12
  __int64 v12; // r14
  int v13; // ecx
  signed int v14; // ebx
  unsigned int v15; // r8d
  PVOID v16; // rax
  __int64 v17; // rdi
  unsigned int v18; // r8d
  __int64 v19; // rdi
  __int64 v20; // r13
  __int64 v21; // rdx
  unsigned int v22; // ecx
  unsigned int v23; // eax
  __int64 v24; // rdi
  __int64 v25; // rbx
  char *v26; // rax
  unsigned int v27; // r13d
  int v28; // edx
  char *v29; // rax
  BOOL v30; // [rsp+78h] [rbp-288h]
  unsigned int v31; // [rsp+A8h] [rbp-258h]
  unsigned int v32; // [rsp+ACh] [rbp-254h]
  unsigned int v33; // [rsp+B0h] [rbp-250h]
  __int64 v34; // [rsp+B8h] [rbp-248h] BYREF
  __int64 v35; // [rsp+C0h] [rbp-240h]
  unsigned int v36; // [rsp+C8h] [rbp-238h]
  __int64 v37; // [rsp+CCh] [rbp-234h] BYREF
  __int64 v38; // [rsp+D8h] [rbp-228h] BYREF
  char v39[8]; // [rsp+E0h] [rbp-220h] BYREF
  unsigned int v40; // [rsp+E8h] [rbp-218h]
  __int64 v41; // [rsp+F0h] [rbp-210h]
  unsigned int v42; // [rsp+F8h] [rbp-208h]
  int v43; // [rsp+FCh] [rbp-204h]
  __int64 v44; // [rsp+100h] [rbp-200h]
  _QWORD v45[2]; // [rsp+108h] [rbp-1F8h] BYREF
  __int64 v46[24]; // [rsp+118h] [rbp-1E8h] BYREF
  _SLIST_ENTRY v47[6]; // [rsp+1D8h] [rbp-128h] BYREF
  __int128 v48; // [rsp+238h] [rbp-C8h] BYREF
  char v49; // [rsp+248h] [rbp-B8h] BYREF

  v41 = a1;
  v45[1] = Irp;
  v37 = 0LL;
  memset(v46, 0, 0xB8uLL);
  memset(v47, 0, 0x5CuLL);
  v48 = 0LL;
  v38 = 0LL;
  v34 = 0LL;
  *(_QWORD *)v39 = 0LL;
  v4 = Irp[23];
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v38, v45, (__int64)&v34, (__int64)v39, 0);
  if ( ((v5 - 2) & 0xFFFFFFFD) != 0 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC5468u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_18;
    v8 = 808041;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(a1, v7, v8);
LABEL_18:
    v30 = 0;
    goto LABEL_19;
  }
  if ( *(_QWORD *)v39 && (*(_DWORD *)(*(_QWORD *)v39 + 4LL) & 0x2000) != 0 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC5477u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_18;
    v8 = 808056;
    goto LABEL_17;
  }
  v9 = Irp[3];
  v35 = v9;
  v45[0] = v9;
  if ( !v9 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC5487u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_18;
    v8 = 808072;
    goto LABEL_17;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xC5492u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_18;
    v8 = 808083;
    goto LABEL_17;
  }
  v11 = *(_QWORD *)v9;
  v12 = *(unsigned int *)(v9 + 8);
  v32 = 0;
  v33 = 0;
  Irp[7] = 0LL;
  if ( v5 != 2 )
  {
    if ( v5 == 4
      && (((*(_DWORD *)(v38 + 364) - 1) & (unsigned int)v11) != 0
       || ((*(_DWORD *)(v38 + 364) - 1) & (unsigned int)v12) != 0) )
    {
      v14 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 808125;
      goto LABEL_30;
    }
LABEL_37:
    if ( v11 < 0 )
    {
      v14 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 808136;
      goto LABEL_30;
    }
    v14 = v11 + v12 < (unsigned __int64)v11 ? 0xC0000095 : 0;
    v31 = v14;
    if ( v11 + v12 < (unsigned __int64)v11 )
    {
      v14 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 808144;
      goto LABEL_30;
    }
    if ( !(_DWORD)v12 )
      goto LABEL_84;
    if ( (unsigned int)v12 >= 0x10000 )
    {
      v14 = -1073741306;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 808166;
      goto LABEL_30;
    }
    v40 = *(_DWORD *)(v4 + 8);
    v42 = v40;
    if ( v40 < (unsigned int)v12 )
    {
      v14 = -1073741789;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_31;
      v15 = 808178;
      goto LABEL_30;
    }
    if ( v5 == 4 )
    {
      *(_QWORD *)&v48 = v11;
      DWORD2(v48) = v12;
      HIDWORD(v48) = *(_DWORD *)(v9 + 12);
      v16 = NtfsMapUserBuffer((__int64)Irp, 16);
      v14 = NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v38 + 224), 0x56402Eu, 0, &v48, 0x10u, v16, v12, Irp + 7);
      v31 = v14;
      goto LABEL_84;
    }
    v17 = v34;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v34 + 176), v34, 0);
    HIDWORD(v37) = 1;
    if ( (*(_DWORD *)(v17 + 496) & 0x10000) != 0 )
    {
      v14 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 808215;
LABEL_55:
        NtfsStatusTraceAndDebugInternal(0LL, v14, v18);
        goto LABEL_56;
      }
      goto LABEL_56;
    }
    if ( (*(_WORD *)(v34 + 444) & 0xC0FF) != 0 )
    {
      v14 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_56;
      v18 = 808228;
      goto LABEL_55;
    }
    v19 = v34;
    v20 = v34 + 152;
    FsRtlAcquireHeaderMutex(v34 + 112, v34 + 152);
    if ( v11 < *(_QWORD *)(v19 + 32) )
    {
      v21 = *(_QWORD *)(v34 + 40);
      if ( v11 < v21 )
      {
        v33 = v21 - v11;
        if ( (unsigned int)v12 > (-*(_DWORD *)(v38 + 364) & (unsigned int)(v21 - v11 + *(_DWORD *)(v38 + 364) - 1)) )
          LODWORD(v12) = -*(_DWORD *)(v38 + 364) & (v21 - v11 + *(_DWORD *)(v38 + 364) - 1);
        v43 = v12;
        FsRtlReleaseHeaderMutex(v19 + 112, v20);
        if ( (*(_DWORD *)(v34 + 192) & 8) == 0 )
        {
          v46[10] = (__int64)&v49;
          LODWORD(v46[11]) = 8;
          BYTE4(v46[13]) = 0;
          v46[0] = v11;
          LODWORD(v46[1]) = v12;
          v46[2] = v11;
          v46[3] = v11 + (unsigned int)v12;
          *(_DWORD *)(a1 + 12) |= 1u;
          NtfsInitializeIoContext(a1, v47, 0);
          Irp[3] = 0LL;
LABEL_72:
          v36 = 0;
          *(_QWORD *)v39 = 0LL;
          *((_DWORD *)Irp + 12) = 0;
          LODWORD(v44) = NtfsPrepareBuffers(a1, (_IRP *)Irp, v34, v11, v12, 0, (unsigned int *)&v37, (__int64)v46);
          v22 = v37;
          if ( (unsigned int)v37 > 1 )
            *((_DWORD *)Irp + 6) += v37;
          v23 = 0;
          while ( 1 )
          {
            v36 = v23;
            if ( v23 >= v22 )
            {
              v28 = v44;
              if ( (_DWORD)v44 == (_DWORD)v12 )
                goto LABEL_83;
              v11 += (unsigned int)v44;
              v44 = v11;
              LODWORD(v46[8]) += v28;
              LODWORD(v12) = v12 - v28;
              v43 = v12;
              goto LABEL_72;
            }
            v24 = 2LL * v23;
            v25 = v46[10];
            *(_QWORD *)&v48 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v46[10] + 16LL * v23 + 8) + 184LL) - 48LL);
            DWORD2(v48) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v46[10] + 16LL * v23 + 8) + 184LL) - 64LL);
            HIDWORD(v48) = *(_DWORD *)(v35 + 12);
            *(_QWORD *)v39 = 0LL;
            v26 = (char *)NtfsMapUserBuffer((__int64)Irp, 16);
            v14 = NtfsDeviceIoControl(
                    a1,
                    *(_DEVICE_OBJECT **)(v38 + 224),
                    0x56402Eu,
                    0,
                    &v48,
                    0x10u,
                    &v26[v32],
                    *(_DWORD *)(v25 + 8 * v24 + 4),
                    (ULONG_PTR *)v39);
            v31 = v14;
            if ( v14 < 0 )
              break;
            v32 += *(_DWORD *)v39;
            v27 = v40;
            if ( v40 <= *(_DWORD *)v39 )
              goto LABEL_83;
            v40 -= *(_DWORD *)v39;
            v42 = v27 - *(_DWORD *)v39;
            v23 = v36 + 1;
            v22 = v37;
          }
          if ( !v32 )
            goto LABEL_83;
          v14 = 0;
          goto LABEL_56;
        }
        v14 = -1073741822;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 808281;
          goto LABEL_55;
        }
LABEL_56:
        v31 = v14;
LABEL_83:
        v9 = v35;
        goto LABEL_84;
      }
      v14 = -1073740750;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000432, 0xC553Cu);
    }
    else
    {
      v14 = -1073741807;
    }
    v31 = v14;
    FsRtlReleaseHeaderMutex(v19 + 112, v20);
    goto LABEL_83;
  }
  v13 = *(_DWORD *)(v38 + 480);
  if ( (v13 & (unsigned int)v11) == 0 && (v13 & (unsigned int)v12) == 0 )
    goto LABEL_37;
  v14 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    v15 = 808113;
LABEL_30:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
  }
LABEL_31:
  v31 = v14;
LABEL_84:
  Irp[3] = v9;
  if ( HIDWORD(v37) )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v34 + 176), 0);
  NtfsFreeIoContext(a1);
  if ( v14 >= 0 )
  {
    if ( v32 <= v33 )
    {
      Irp[7] = v32;
    }
    else
    {
      v29 = (char *)NtfsMapUserBuffer((__int64)Irp, 16);
      memset(&v29[v33], 0, v32 - v33);
      Irp[7] = v33;
    }
  }
  v7 = v31;
  if ( NtfsStatusDebugFlags
    && v31 != 294
    && v31
    && v31 - 298 > 1
    && v31 < 0xFFFFFFED
    && v31 != -1073741608
    && v31 != -1073741802
    && v31 != -1073741807
    && v31 + 2147483643 > 1
    && v31 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v31, 0xC561Fu);
  }
  v30 = (v31 & 0x80000000) == 0;
LABEL_19:
  LOBYTE(v6) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, v7, v6, v30);
  return v7;
}
