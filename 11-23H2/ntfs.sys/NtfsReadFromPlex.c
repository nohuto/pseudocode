/*
 * XREFs of NtfsReadFromPlex
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsDecodeFileObject
 *     NtfsDeviceIoControl
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeIoContext
 *     NtfsInitializeIoContext
 *     NtfsMapUserBuffer
 *     NtfsPrepareBuffers
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsReadFromPlex(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  int v5; // r8d
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  _IRP *MasterIrp; // rdi
  __int64 v10; // r12
  __int64 MdlAddress_low; // rsi
  signed int v12; // ebx
  unsigned int v13; // r8d
  PVOID v14; // rax
  ULONG_PTR *p_Information; // r12
  __int64 v16; // rdi
  unsigned int v17; // r8d
  __int64 v18; // rdi
  __int64 v19; // r13
  __int64 v20; // rcx
  unsigned int v21; // ecx
  unsigned int v22; // eax
  __int64 v23; // rdi
  __int64 v24; // rbx
  char *v25; // rax
  unsigned int v26; // r13d
  int v27; // edx
  ULONG_PTR v28; // rdi
  unsigned int v29; // r13d
  char *v30; // rax
  SIZE_T v31; // [rsp+78h] [rbp-298h]
  unsigned int v32; // [rsp+A8h] [rbp-268h]
  unsigned int v33; // [rsp+B0h] [rbp-260h]
  __int64 v34; // [rsp+B8h] [rbp-258h] BYREF
  unsigned int v35; // [rsp+C0h] [rbp-250h]
  _IRP *v36; // [rsp+C8h] [rbp-248h]
  __int64 v37; // [rsp+D0h] [rbp-240h] BYREF
  unsigned int v38; // [rsp+D8h] [rbp-238h]
  unsigned int v39; // [rsp+DCh] [rbp-234h] BYREF
  int v40; // [rsp+E0h] [rbp-230h]
  __int64 v41; // [rsp+E8h] [rbp-228h] BYREF
  unsigned int Length; // [rsp+F0h] [rbp-220h]
  __int64 v43; // [rsp+F8h] [rbp-218h]
  unsigned int v44; // [rsp+100h] [rbp-210h]
  int v45; // [rsp+104h] [rbp-20Ch]
  __int64 v46; // [rsp+108h] [rbp-208h]
  _QWORD v47[3]; // [rsp+110h] [rbp-200h] BYREF
  _QWORD v48[24]; // [rsp+128h] [rbp-1E8h] BYREF
  _BYTE v49[96]; // [rsp+1E8h] [rbp-128h] BYREF
  __int128 v50; // [rsp+248h] [rbp-C8h] BYREF
  char v51; // [rsp+258h] [rbp-B8h] BYREF

  v43 = a1;
  v47[1] = a2;
  v39 = 0;
  memset(v48, 0, 0xB8uLL);
  memset(v49, 0, 0x5CuLL);
  v35 = 0;
  v40 = 0;
  v50 = 0LL;
  v41 = 0LL;
  v34 = 0LL;
  v37 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = NtfsDecodeFileObject(
         a1,
         (__int64)CurrentStackLocation->FileObject,
         (__int64)&v41,
         v47,
         (__int64)&v34,
         (__int64)&v37,
         0);
  if ( ((v5 - 2) & 0xFFFFFFFD) != 0 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC545Au);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_18;
    }
    v7 = 808027;
LABEL_17:
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v6, v7);
LABEL_18:
    NtfsExtendedCompleteRequestInternal(a1, a2, v6, a2 != 0LL, 0);
    return v6;
  }
  if ( v37 && (*(_DWORD *)(v37 + 4) & 0x2000) != 0 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC5469u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_18;
    }
    v7 = 808042;
    goto LABEL_17;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v36 = MasterIrp;
  v47[0] = MasterIrp;
  if ( !MasterIrp )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xC5479u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_18;
    }
    v7 = 808058;
    goto LABEL_17;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    v6 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xC5484u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_18;
    }
    v7 = 808069;
    goto LABEL_17;
  }
  v10 = *(_QWORD *)&MasterIrp->Type;
  MdlAddress_low = LODWORD(MasterIrp->MdlAddress);
  v33 = 0;
  v35 = 0;
  a2->IoStatus.Information = 0LL;
  if ( v5 == 2 )
  {
    if ( (((unsigned int)MdlAddress_low | (unsigned int)v10) & *(_DWORD *)(v41 + 480)) != 0 )
    {
      v12 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_30:
        v32 = v12;
LABEL_82:
        p_Information = &a2->IoStatus.Information;
        goto LABEL_83;
      }
      v13 = 808099;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      goto LABEL_30;
    }
  }
  else if ( v5 == 4
         && (((*(_DWORD *)(v41 + 364) - 1) & (unsigned int)v10) != 0LL
          || ((*(_DWORD *)(v41 + 364) - 1) & (unsigned int)MdlAddress_low) != 0) )
  {
    v12 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_30;
    }
    v13 = 808111;
    goto LABEL_29;
  }
  if ( v10 < 0 )
  {
    v12 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_30;
    }
    v13 = 808122;
    goto LABEL_29;
  }
  v12 = v10 + MdlAddress_low < (unsigned __int64)v10 ? 0xC0000095 : 0;
  v32 = v12;
  if ( v10 + MdlAddress_low < (unsigned __int64)v10 )
  {
    v12 = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_30;
    }
    v13 = 808130;
    goto LABEL_29;
  }
  if ( !(_DWORD)MdlAddress_low )
  {
    goto LABEL_82;
  }
  if ( (unsigned int)MdlAddress_low >= 0x10000 )
  {
    v12 = -1073741306;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_30;
    }
    v13 = 808152;
    goto LABEL_29;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  v44 = Length;
  if ( Length < (unsigned int)MdlAddress_low )
  {
    v12 = -1073741789;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_30;
    }
    v13 = 808164;
    goto LABEL_29;
  }
  if ( v5 != 4 )
  {
    v16 = v34;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v34 + 176), v34, 0);
    v40 = 1;
    if ( (*(_DWORD *)(v16 + 496) & 0x10000) != 0 )
    {
      v12 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 808201;
LABEL_53:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v17);
        goto LABEL_54;
      }
      goto LABEL_54;
    }
    if ( (*(_WORD *)(v34 + 444) & 0xC0FF) != 0 )
    {
      v12 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_54;
      }
      v17 = 808214;
      goto LABEL_53;
    }
    v18 = v34;
    v19 = v34 + 152;
    v37 = v34 + 112;
    FsRtlAcquireHeaderMutex(v34 + 112, v34 + 152);
    if ( v10 < *(_QWORD *)(v18 + 32) )
    {
      v20 = *(_QWORD *)(v34 + 40);
      if ( v10 < v20 )
      {
        v35 = v20 - v10;
        if ( (unsigned int)MdlAddress_low > (-*(_DWORD *)(v41 + 364) & (unsigned int)(v20
                                                                                    - v10
                                                                                    + *(_DWORD *)(v41 + 364)
                                                                                    - 1)) )
        {
          LODWORD(MdlAddress_low) = -*(_DWORD *)(v41 + 364) & (v20 - v10 + *(_DWORD *)(v41 + 364) - 1);
        }
        v45 = MdlAddress_low;
        FsRtlReleaseHeaderMutex(v37, v19);
        if ( (*(_DWORD *)(v34 + 192) & 8) == 0 )
        {
          v48[10] = &v51;
          LODWORD(v48[11]) = 8;
          BYTE4(v48[13]) = 0;
          v48[0] = v10;
          LODWORD(v48[1]) = MdlAddress_low;
          v48[2] = v10;
          v48[3] = v10 + (unsigned int)MdlAddress_low;
          *(_DWORD *)(a1 + 12) |= 1u;
          NtfsInitializeIoContext(a1, v49, 0);
          a2->AssociatedIrp.MasterIrp = 0LL;
LABEL_70:
          v38 = 0;
          v37 = 0LL;
          a2->IoStatus.Status = 0;
          LODWORD(v31) = MdlAddress_low;
          LODWORD(v46) = NtfsPrepareBuffers(a1, a2, v34, v10, v31, 0, &v39, (__int64)v48);
          v21 = v39;
          if ( v39 > 1 )
          {
            a2->AssociatedIrp.IrpCount += v39;
          }
          v22 = 0;
          while ( 1 )
          {
            v38 = v22;
            if ( v22 >= v21 )
            {
              v27 = v46;
              if ( (_DWORD)v46 == (_DWORD)MdlAddress_low )
              {
                goto LABEL_81;
              }
              v10 += (unsigned int)v46;
              v46 = v10;
              LODWORD(v48[8]) += v27;
              LODWORD(MdlAddress_low) = MdlAddress_low - v27;
              v45 = MdlAddress_low;
              goto LABEL_70;
            }
            v23 = 2LL * v22;
            v24 = v48[10];
            *(_QWORD *)&v50 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v48[10] + 16LL * v22 + 8) + 184LL) - 48LL);
            DWORD2(v50) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v48[10] + 16LL * v22 + 8) + 184LL) - 64LL);
            HIDWORD(v50) = HIDWORD(v36->MdlAddress);
            v37 = 0LL;
            v25 = (char *)NtfsMapUserBuffer((__int64)a2, 16);
            v12 = NtfsDeviceIoControl(
                    a1,
                    *(_DEVICE_OBJECT **)(v41 + 224),
                    0x56402Eu,
                    0,
                    &v50,
                    0x10u,
                    &v25[v33],
                    *(_DWORD *)(v24 + 8 * v23 + 4),
                    (ULONG_PTR *)&v37);
            v32 = v12;
            if ( v12 < 0 )
            {
              break;
            }
            v33 += v37;
            v26 = Length;
            if ( Length <= (unsigned int)v37 )
            {
              goto LABEL_81;
            }
            Length -= v37;
            v44 = v26 - v37;
            v22 = v38 + 1;
            v21 = v39;
          }
          if ( !v33 )
          {
            goto LABEL_81;
          }
          v12 = 0;
          goto LABEL_54;
        }
        v12 = -1073741822;
        if ( NtfsStatusDebugFlags )
        {
          v17 = 808267;
          goto LABEL_53;
        }
LABEL_54:
        v32 = v12;
LABEL_81:
        MasterIrp = v36;
        goto LABEL_82;
      }
      v12 = -1073740750;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000432, 0xC552Eu);
      }
    }
    else
    {
      v12 = -1073741807;
    }
    v32 = v12;
    FsRtlReleaseHeaderMutex(v34 + 112, v34 + 152);
    goto LABEL_81;
  }
  *(_QWORD *)&v50 = v10;
  DWORD2(v50) = MdlAddress_low;
  HIDWORD(v50) = HIDWORD(MasterIrp->MdlAddress);
  v14 = NtfsMapUserBuffer((__int64)a2, 16);
  p_Information = &a2->IoStatus.Information;
  v12 = NtfsDeviceIoControl(
          a1,
          *(_DEVICE_OBJECT **)(v41 + 224),
          0x56402Eu,
          0,
          &v50,
          0x10u,
          v14,
          MdlAddress_low,
          &a2->IoStatus.Information);
  v32 = v12;
LABEL_83:
  a2->AssociatedIrp.MasterIrp = MasterIrp;
  if ( v40 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v34 + 176), 0);
  }
  NtfsFreeIoContext(a1);
  if ( v12 >= 0 )
  {
    if ( v33 <= v35 )
    {
      *p_Information = v33;
    }
    else
    {
      v28 = v35;
      v29 = v33 - v35;
      v30 = (char *)NtfsMapUserBuffer((__int64)a2, 16);
      memset(&v30[v28], 0, v29);
      *p_Information = v28;
    }
  }
  v6 = v32;
  if ( NtfsStatusDebugFlags
    && v32 != 294
    && v32
    && v32 - 298 > 1
    && v32 < 0xFFFFFFED
    && v32 != -1073741608
    && v32 != -1073741802
    && v32 != -1073741807
    && v32 + 2147483643 > 1
    && v32 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v32, 0xC5611u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v32, a2 != 0LL, (v32 & 0x80000000) == 0);
  return v6;
}
