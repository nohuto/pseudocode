/*
 * XREFs of NtfsReadFromPlex @ 0x1C02234F8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsInitializeIoContext @ 0x1C00102D0 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C00155F8 (NtfsFreeIoContext.c)
 *     NtfsPrepareBuffers @ 0x1C0018590 (NtfsPrepareBuffers.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsDeviceIoControl @ 0x1C00D1828 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsReadFromPlex(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  int v5; // r8d
  __int64 v6; // r9
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  __int64 v9; // rdi
  signed __int64 v11; // r12
  __int64 v12; // rsi
  signed int v13; // ebx
  unsigned int v14; // r8d
  PVOID v15; // rax
  _QWORD *v16; // r12
  __int64 v17; // rdi
  unsigned int v18; // r8d
  __int64 v19; // rdi
  __int64 v20; // r13
  signed __int64 v21; // rcx
  unsigned int v22; // ecx
  unsigned int v23; // eax
  __int64 v24; // rdi
  __int64 v25; // rbx
  char *v26; // rax
  unsigned int v27; // r13d
  int v28; // edx
  __int64 v29; // rdi
  unsigned int v30; // r13d
  char *v31; // rax
  SIZE_T v32; // [rsp+78h] [rbp-298h]
  BOOL v33; // [rsp+78h] [rbp-298h]
  unsigned int v34; // [rsp+A8h] [rbp-268h]
  unsigned int v35; // [rsp+B0h] [rbp-260h]
  __int64 v36; // [rsp+B8h] [rbp-258h] BYREF
  unsigned int v37; // [rsp+C0h] [rbp-250h]
  __int64 v38; // [rsp+C8h] [rbp-248h]
  ULONG_PTR v39; // [rsp+D0h] [rbp-240h] BYREF
  unsigned int v40; // [rsp+D8h] [rbp-238h]
  unsigned int v41; // [rsp+DCh] [rbp-234h] BYREF
  int v42; // [rsp+E0h] [rbp-230h]
  __int64 v43; // [rsp+E8h] [rbp-228h] BYREF
  unsigned int v44; // [rsp+F0h] [rbp-220h]
  __int64 v45; // [rsp+F8h] [rbp-218h]
  unsigned int v46; // [rsp+100h] [rbp-210h]
  int v47; // [rsp+104h] [rbp-20Ch]
  signed __int64 v48; // [rsp+108h] [rbp-208h]
  _QWORD v49[3]; // [rsp+110h] [rbp-200h] BYREF
  _QWORD v50[24]; // [rsp+128h] [rbp-1E8h] BYREF
  _BYTE v51[96]; // [rsp+1E8h] [rbp-128h] BYREF
  __int128 v52; // [rsp+248h] [rbp-C8h] BYREF
  char v53; // [rsp+258h] [rbp-B8h] BYREF

  v45 = a1;
  v49[1] = a2;
  v41 = 0;
  memset(v50, 0, 0xB8uLL);
  memset(v51, 0, 0x5CuLL);
  v37 = 0;
  v42 = 0;
  v52 = 0LL;
  v43 = 0LL;
  v36 = 0LL;
  v39 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v43, v49, (__int64)&v36, (__int64)&v39, 0);
  if ( ((v5 - 2) & 0xFFFFFFFD) != 0 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC545Au);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_18;
    v8 = 808027;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(a1, v7, v8);
LABEL_18:
    v33 = 0;
    goto LABEL_19;
  }
  if ( v39 && (*(_DWORD *)(v39 + 4) & 0x2000) != 0 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC5469u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_18;
    v8 = 808042;
    goto LABEL_17;
  }
  v9 = *(_QWORD *)(a2 + 24);
  v38 = v9;
  v49[0] = v9;
  if ( !v9 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC5479u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_18;
    v8 = 808058;
    goto LABEL_17;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xC5484u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_18;
    v8 = 808069;
    goto LABEL_17;
  }
  v11 = *(_QWORD *)v9;
  v12 = *(unsigned int *)(v9 + 8);
  v35 = 0;
  v37 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v5 == 2 )
  {
    if ( (((unsigned int)v12 | (unsigned int)v11) & *(_DWORD *)(v43 + 480)) != 0 )
    {
      v13 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_30:
        v34 = v13;
LABEL_82:
        v16 = (_QWORD *)(a2 + 56);
        goto LABEL_83;
      }
      v14 = 808099;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
      goto LABEL_30;
    }
  }
  else if ( v5 == 4
         && (((*(_DWORD *)(v43 + 364) - 1) & (unsigned int)v11) != 0LL
          || ((*(_DWORD *)(v43 + 364) - 1) & (unsigned int)v12) != 0) )
  {
    v13 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_30;
    v14 = 808111;
    goto LABEL_29;
  }
  if ( v11 < 0 )
  {
    v13 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_30;
    v14 = 808122;
    goto LABEL_29;
  }
  v13 = v11 + v12 < (unsigned __int64)v11 ? 0xC0000095 : 0;
  v34 = v13;
  if ( v11 + v12 < (unsigned __int64)v11 )
  {
    v13 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_30;
    v14 = 808130;
    goto LABEL_29;
  }
  if ( !(_DWORD)v12 )
    goto LABEL_82;
  if ( (unsigned int)v12 >= 0x10000 )
  {
    v13 = -1073741306;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_30;
    v14 = 808152;
    goto LABEL_29;
  }
  v44 = *(_DWORD *)(v4 + 8);
  v46 = v44;
  if ( v44 < (unsigned int)v12 )
  {
    v13 = -1073741789;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_30;
    v14 = 808164;
    goto LABEL_29;
  }
  if ( v5 != 4 )
  {
    v17 = v36;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v36 + 176), v36, 0);
    v42 = 1;
    if ( (*(_DWORD *)(v17 + 496) & 0x10000) != 0 )
    {
      v13 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 808201;
LABEL_53:
        NtfsStatusTraceAndDebugInternal(0LL, v13, v18);
        goto LABEL_54;
      }
      goto LABEL_54;
    }
    if ( (*(_WORD *)(v36 + 444) & 0xC0FF) != 0 )
    {
      v13 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_54;
      v18 = 808214;
      goto LABEL_53;
    }
    v19 = v36;
    v20 = v36 + 152;
    v39 = v36 + 112;
    FsRtlAcquireHeaderMutex(v36 + 112, v36 + 152);
    if ( v11 < *(_QWORD *)(v19 + 32) )
    {
      v21 = *(_QWORD *)(v36 + 40);
      if ( v11 < v21 )
      {
        v37 = v21 - v11;
        if ( (unsigned int)v12 > (-*(_DWORD *)(v43 + 364) & (unsigned int)(v21 - v11 + *(_DWORD *)(v43 + 364) - 1)) )
          LODWORD(v12) = -*(_DWORD *)(v43 + 364) & (v21 - v11 + *(_DWORD *)(v43 + 364) - 1);
        v47 = v12;
        FsRtlReleaseHeaderMutex(v39, v20);
        if ( (*(_DWORD *)(v36 + 192) & 8) == 0 )
        {
          v50[10] = &v53;
          LODWORD(v50[11]) = 8;
          BYTE4(v50[13]) = 0;
          v50[0] = v11;
          LODWORD(v50[1]) = v12;
          v50[2] = v11;
          v50[3] = v11 + (unsigned int)v12;
          *(_DWORD *)(a1 + 12) |= 1u;
          NtfsInitializeIoContext(a1, v51, 0);
          *(_QWORD *)(a2 + 24) = 0LL;
LABEL_70:
          v40 = 0;
          v39 = 0LL;
          *(_DWORD *)(a2 + 48) = 0;
          LODWORD(v32) = v12;
          LODWORD(v48) = NtfsPrepareBuffers(a1, a2, v36, v11, v32, 0, &v41, (__int64)v50);
          v22 = v41;
          if ( v41 > 1 )
            *(_DWORD *)(a2 + 24) += v41;
          v23 = 0;
          while ( 1 )
          {
            v40 = v23;
            if ( v23 >= v22 )
            {
              v28 = v48;
              if ( (_DWORD)v48 == (_DWORD)v12 )
                goto LABEL_81;
              v11 += (unsigned int)v48;
              v48 = v11;
              LODWORD(v50[8]) += v28;
              LODWORD(v12) = v12 - v28;
              v47 = v12;
              goto LABEL_70;
            }
            v24 = 2LL * v23;
            v25 = v50[10];
            *(_QWORD *)&v52 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v50[10] + 16LL * v23 + 8) + 184LL) - 48LL);
            DWORD2(v52) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v50[10] + 16LL * v23 + 8) + 184LL) - 64LL);
            HIDWORD(v52) = *(_DWORD *)(v38 + 12);
            v39 = 0LL;
            v26 = (char *)NtfsMapUserBuffer(a2, 16);
            v13 = NtfsDeviceIoControl(
                    a1,
                    *(_DEVICE_OBJECT **)(v43 + 224),
                    0x56402Eu,
                    0,
                    &v52,
                    0x10u,
                    &v26[v35],
                    *(_DWORD *)(v25 + 8 * v24 + 4),
                    &v39);
            v34 = v13;
            if ( v13 < 0 )
              break;
            v35 += v39;
            v27 = v44;
            if ( v44 <= (unsigned int)v39 )
              goto LABEL_81;
            v44 -= v39;
            v46 = v27 - v39;
            v23 = v40 + 1;
            v22 = v41;
          }
          if ( !v35 )
            goto LABEL_81;
          v13 = 0;
          goto LABEL_54;
        }
        v13 = -1073741822;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 808267;
          goto LABEL_53;
        }
LABEL_54:
        v34 = v13;
LABEL_81:
        v9 = v38;
        goto LABEL_82;
      }
      v13 = -1073740750;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000432, 0xC552Eu);
    }
    else
    {
      v13 = -1073741807;
    }
    v34 = v13;
    FsRtlReleaseHeaderMutex(v36 + 112, v36 + 152);
    goto LABEL_81;
  }
  *(_QWORD *)&v52 = v11;
  DWORD2(v52) = v12;
  HIDWORD(v52) = *(_DWORD *)(v9 + 12);
  v15 = NtfsMapUserBuffer(a2, 16);
  v16 = (_QWORD *)(a2 + 56);
  v13 = NtfsDeviceIoControl(
          a1,
          *(_DEVICE_OBJECT **)(v43 + 224),
          0x56402Eu,
          0,
          &v52,
          0x10u,
          v15,
          v12,
          (ULONG_PTR *)(a2 + 56));
  v34 = v13;
LABEL_83:
  *(_QWORD *)(a2 + 24) = v9;
  if ( v42 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v36 + 176), 0);
  NtfsFreeIoContext(a1);
  if ( v13 >= 0 )
  {
    if ( v35 <= v37 )
    {
      *v16 = v35;
    }
    else
    {
      v29 = v37;
      v30 = v35 - v37;
      v31 = (char *)NtfsMapUserBuffer(a2, 16);
      memset(&v31[v29], 0, v30);
      *v16 = v29;
    }
  }
  v7 = v34;
  if ( NtfsStatusDebugFlags
    && v34 != 294
    && v34
    && v34 - 298 > 1
    && v34 < 0xFFFFFFED
    && v34 != -1073741608
    && v34 != -1073741802
    && v34 != -1073741807
    && v34 + 2147483643 > 1
    && v34 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v34, 0xC5611u);
  }
  v33 = (v34 & 0x80000000) == 0;
LABEL_19:
  LOBYTE(v6) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v7, v6, v33);
  return v7;
}
