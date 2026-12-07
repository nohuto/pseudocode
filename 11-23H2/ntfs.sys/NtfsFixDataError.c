/*
 * XREFs of NtfsFixDataError
 * Callers:
 *     NtfsNonCachedIo
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     memset
 *     NtfsAttachCorruption_BadClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsFillIrpBuffer
 *     NtfsLookupAllocation
 *     NtfsMapUserBufferNoRaise
 *     NtfsMultipleAsync
 *     NtfsPerformVerifyOperation
 *     NtfsPostHotFix
 *     NtfsRaiseStatusInternal
 *     NtfsReservedMapBuffer
 *     NtfsReservedUnmapBuffer
 *     NtfsRestoreMdl
 *     NtfsSetupSubrequest
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsVerifyAndRevertUsaBlock
 *     NtfsWaitOnIo
 *     SetFlagInterlocked
 */

char __fastcall NtfsFixDataError(
        __int64 a1,
        __int64 a2,
        _IRP *a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6,
        int a7)
{
  __int64 v7; // rbx
  NTSTATUS Status; // eax
  unsigned int Length; // r12d
  char v13; // si
  PIRP TopLevelIrp; // rax
  NTSTATUS v15; // ecx
  PIRP v16; // rdi
  unsigned int *v17; // rax
  int v18; // ebx
  bool v19; // al
  __int64 v20; // rax
  bool v21; // zf
  unsigned __int16 *v22; // rax
  _MDL *MdlAddress; // rdx
  unsigned int v24; // r9d
  __int64 v25; // rsi
  unsigned int v26; // edi
  unsigned int v27; // edx
  char v28; // cl
  bool v29; // r11
  int v30; // r8d
  int v31; // r10d
  int v32; // eax
  unsigned int v33; // ebx
  __int64 v34; // rax
  __int64 v35; // rdx
  unsigned int v36; // edi
  __int64 v37; // rbx
  bool v38; // cl
  int v39; // r11d
  bool v40; // al
  unsigned int v41; // eax
  unsigned int v42; // ecx
  int v43; // eax
  unsigned int v44; // r10d
  unsigned int v45; // eax
  PIRP v46; // rax
  _IRP *v47; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v49; // ecx
  __int64 v50; // rdx
  char v51; // r10
  NTSTATUS v52; // ecx
  _KTHREAD *Thread; // rcx
  _KTHREAD *CurrentThread; // rcx
  int v55; // ebx
  unsigned int v56; // eax
  unsigned int v57; // r8d
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rax
  int v61; // ecx
  int v62; // eax
  __int64 v64; // [rsp+28h] [rbp-D8h]
  __int64 v65; // [rsp+30h] [rbp-D0h]
  __int64 v66; // [rsp+38h] [rbp-C8h]
  __int64 v67; // [rsp+40h] [rbp-C0h]
  char v68; // [rsp+50h] [rbp-B0h]
  bool v69; // [rsp+51h] [rbp-AFh]
  bool v70; // [rsp+52h] [rbp-AEh]
  bool v71; // [rsp+53h] [rbp-ADh]
  int v72; // [rsp+54h] [rbp-ACh]
  unsigned int v73; // [rsp+58h] [rbp-A8h]
  char v74; // [rsp+5Ch] [rbp-A4h]
  int v75; // [rsp+60h] [rbp-A0h]
  int v76; // [rsp+64h] [rbp-9Ch]
  unsigned int v77; // [rsp+68h] [rbp-98h]
  unsigned int v78; // [rsp+6Ch] [rbp-94h]
  unsigned int v79; // [rsp+74h] [rbp-8Ch]
  unsigned int v80; // [rsp+78h] [rbp-88h]
  unsigned int v81; // [rsp+7Ch] [rbp-84h]
  unsigned int v82; // [rsp+80h] [rbp-80h]
  unsigned int v83; // [rsp+84h] [rbp-7Ch]
  __int64 v84; // [rsp+88h] [rbp-78h]
  __int64 v85; // [rsp+88h] [rbp-78h]
  __int64 v86; // [rsp+90h] [rbp-70h]
  int v87; // [rsp+98h] [rbp-68h]
  LONGLONG v88; // [rsp+A0h] [rbp-60h] BYREF
  int v89; // [rsp+A8h] [rbp-58h]
  NTSTATUS v90; // [rsp+ACh] [rbp-54h]
  __int64 v91; // [rsp+B0h] [rbp-50h]
  LONGLONG v92; // [rsp+B8h] [rbp-48h] BYREF
  int v93; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v94; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int *v95; // [rsp+D0h] [rbp-30h]
  __int128 v96; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v97; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v98[64]; // [rsp+100h] [rbp+0h] BYREF

  v7 = *(_QWORD *)(a2 + 184);
  v89 = a7;
  v79 = *(_DWORD *)(v7 + 356);
  Status = a3->IoStatus.Status;
  Length = 0;
  v91 = a4;
  v84 = v7;
  v87 = 0;
  v83 = 0;
  v90 = Status;
  v96 = 0LL;
  memset(v98, 0, sizeof(v98));
  v13 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  v15 = a3->IoStatus.Status;
  v16 = TopLevelIrp;
  v17 = (unsigned int *)(v7 + 4);
  v18 = *(_DWORD *)(v7 + 4) & 0x40;
  v95 = v17;
  v19 = 1;
  v69 = v18 == 0;
  if ( (unsigned int)v15 > 0x40000009 )
  {
    v19 = v15 >= 1073741836;
  }
  v71 = v19;
  LOBYTE(v20) = FsRtlIsTotalDeviceFailure(v15);
  if ( (_BYTE)v20
    || *(_DWORD *)(a2 + 436)
    || a3->IoStatus.Status < 0 && *(_BYTE *)(a1 + 28) == 3 && (*(_DWORD *)(a1 + 12) & 0x800) != 0 )
  {
    return v20;
  }
  if ( v16->AssociatedIrp.MasterIrp == (_IRP *)4 )
  {
    return v20;
  }
  if ( a2 == *(_QWORD *)(v84 + 56) )
  {
    return v20;
  }
  v20 = *(_QWORD *)(a2 + 176);
  if ( *(_DWORD *)(v20 + 8) == 7 && *(_DWORD *)(a2 + 248) == 128 )
  {
    return v20;
  }
  if ( v71 )
  {
    if ( v18 )
    {
      return v20;
    }
    LODWORD(v20) = *(_DWORD *)(v84 + 4);
    v21 = (v20 & 0x10) == 0;
    goto LABEL_18;
  }
  if ( v18 && *(_BYTE *)(a1 + 28) == 3 )
  {
    LOBYTE(v20) = a3->Flags & 3;
    v21 = (_BYTE)v20 == 1;
LABEL_18:
    if ( v21 )
    {
      return v20;
    }
  }
  if ( (*(_DWORD *)(v84 + 4) & 0x2000000) != 0 )
  {
    return v20;
  }
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL), NotificationEvent, 0);
  **(_DWORD **)(a1 + 200) &= ~0x4000u;
  if ( (*(_DWORD *)(a2 + 496) & 8) != 0 )
  {
    if ( *(_WORD *)a2 == 1798 )
    {
      Length = *(_DWORD *)(v84 + 360);
    }
    else if ( *(_WORD *)a2 == 1797 )
    {
      v22 = (unsigned __int16 *)NtfsMapUserBufferNoRaise((__int64)a3, 32);
      if ( !v22 )
      {
        MdlAddress = a3->MdlAddress;
        *(_QWORD *)&v98[32] = 0LL;
        *(_DWORD *)&v98[8] = 64;
        *(_QWORD *)&v98[40] = 0x2000LL;
        v22 = (unsigned __int16 *)NtfsReservedMapBuffer(v84 + 5464, MdlAddress, (_MDL *)v98, 0, *(_DWORD *)(v84 + 364));
        v13 = 1;
      }
      Length = (v22[3] << 9) - 512;
      if ( (((v22[3] << 9) - 4608) & 0xFFFFEFFF) != 0 )
      {
        Length = 4096;
      }
      if ( v13 )
      {
        NtfsReservedUnmapBuffer(v84 + 5464, (__int64)v98);
      }
    }
    else
    {
      Length = *(_DWORD *)(a2 + 720);
    }
    v24 = v79;
    if ( v79 > Length )
    {
      Length = a3->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
      if ( Length > v79 )
      {
        Length = v79;
      }
    }
  }
  else
  {
    v24 = v79;
  }
  v25 = v84;
  v26 = a5;
  v27 = v91 & *(_DWORD *)(v84 + 480);
  v80 = v27;
  if ( v27 )
  {
    v91 -= v27;
    v26 = v27 + a5;
  }
  v28 = 0;
  v82 = v26;
  if ( !v26 )
  {
LABEL_190:
    LOBYTE(v20) = v87;
    a3->IoStatus.Status = v87;
    if ( v87 < 0 )
    {
      a3->IoStatus.Information = 0LL;
    }
    return v20;
  }
  v29 = v18 == 0;
  v30 = 1;
LABEL_40:
  v31 = -1;
  v76 = 0;
  v75 = -1;
  v32 = 0;
LABEL_41:
  if ( !v29 || v32 == 2 || *(_BYTE *)(a1 + 28) == 4 )
  {
    v28 = 1;
    v30 = 1;
  }
  v33 = v83;
  v68 = v28;
  while ( 1 )
  {
    v73 = v33;
    v77 = v30;
    if ( v33 >= v26 || !v30 )
    {
      v30 = 1;
      ++v32;
      v21 = v28 == 0;
      v76 = v32;
      v28 = 0;
      if ( v21 )
      {
        goto LABEL_41;
      }
      v83 += 32 * v24;
      if ( v83 >= v26 )
      {
        goto LABEL_190;
      }
      v28 = 0;
      goto LABEL_40;
    }
    v88 = 0LL;
    v92 = 0LL;
    v72 = 0;
    v81 = 0;
    v78 = 0;
    v97 = 0LL;
    if ( (v31 & v30) != 0 )
    {
      break;
    }
LABEL_178:
    v24 = v79;
    v33 += v79;
    v30 *= 2;
  }
  v34 = v33;
  if ( !v33 )
  {
    v34 = v27;
  }
  v85 = v91 + v34;
  v86 = v91 + v34;
  if ( !(unsigned __int8)NtfsLookupAllocation(a1, a2, (v91 + v34) >> *(_BYTE *)(v25 + 488), &v88, &v92) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x76000C435CLL, 0LL, (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL), 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x76000C435CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC435Cu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, 0, 803676LL);
    __debugbreak();
  }
  v35 = 0LL;
  if ( !v33 )
  {
    v35 = v80;
  }
  v88 = v35 + (v88 << *(_BYTE *)(v25 + 488));
  if ( a2 != *(_QWORD *)(v25 + 48) || (v74 = 1, HIDWORD(v86)) )
  {
    v74 = 0;
  }
  if ( v33 || !v80 )
  {
    v36 = v26 - v33;
    if ( v79 < v36 )
    {
      v36 = v79;
    }
  }
  else
  {
    if ( v79 < v82 )
    {
      v26 = v79;
    }
    v36 = v26 - v80;
  }
  if ( *(_QWORD *)&IoGetTopLevelIrp()->Flags == a2 )
  {
    v37 = v85 >> *(_DWORD *)(v25 + 488);
    v21 = v37 == (__int64)IoGetTopLevelIrp()->MdlAddress >> *(_DWORD *)(v25 + 488);
    v33 = v73;
    v38 = v21;
  }
  else
  {
    v38 = 0;
  }
  v39 = a6 | 0x100;
  v70 = v38;
  while ( 2 )
  {
    v40 = v69;
    do
    {
      while ( 2 )
      {
        if ( *(_BYTE *)(a1 + 28) != 4 && v40 )
        {
          **(_DWORD **)(a1 + 200) |= 0x4000u;
          v40 = v69;
        }
        if ( !v38 || *(_BYTE *)(a1 + 28) != 3 || v40 || (*(_DWORD *)(a2 + 496) & 8) != 0 )
        {
          v42 = v78;
          v43 = v72;
        }
        else
        {
          if ( v72 )
          {
            v42 = v78;
            goto LABEL_83;
          }
          v41 = v79;
          v42 = *(_DWORD *)(v25 + 376);
          if ( v36 < v79 )
          {
            v41 = v36;
          }
          v78 = *(_DWORD *)(v25 + 376);
          v81 = 0;
          v43 = v41 / v42;
          v72 = v43;
        }
        if ( !v43 )
        {
          v44 = v36;
          goto LABEL_84;
        }
LABEL_83:
        v44 = v42;
LABEL_84:
        if ( v33 )
        {
          v45 = v33 - v80;
        }
        else
        {
          v45 = 0;
        }
        LODWORD(v67) = v89;
        LODWORD(v66) = v39;
        LODWORD(v65) = v44;
        LODWORD(v64) = v45 + v81;
        v46 = NtfsSetupSubrequest(a1, a3, a2, v81 + v85, v81 + v88, v64, v65, v66, v67);
        v47 = v46;
        if ( !v46 )
        {
          goto LABEL_186;
        }
        CurrentStackLocation = v46->Tail.Overlay.CurrentStackLocation;
        if ( *(_BYTE *)(a1 + 28) != 4 && v69 )
        {
          CurrentStackLocation[-1].MajorFunction = 14;
          v49 = 6701078;
          if ( v76 == 1 )
          {
            v49 = 6701074;
          }
          CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = v49;
          v47->AssociatedIrp.MasterIrp = (_IRP *)&v97;
          *(_QWORD *)&v97 = v88;
          DWORD2(v97) = v36;
          _InterlockedAdd(&NtfsTrackSpecialRead, 1u);
        }
        a3->IoStatus.Status = 0;
        KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
        v50 = *(_QWORD *)(a2 + 184);
        *((_QWORD *)&v96 + 1) = v47;
        NtfsMultipleAsync(a1, *(_DEVICE_OBJECT **)(v50 + 224), (_QWORD *)a2, (__int64)a3, 1u, (__int64)&v96);
        NtfsWaitOnIo(a1, v47, a2);
        if ( v47 == a3 && (__int128 *)v47->AssociatedIrp.MasterIrp == &v97 )
        {
          v47->AssociatedIrp.MasterIrp = 0LL;
        }
        if ( (**(_DWORD **)(a1 + 200) & 0x8000) != 0 )
        {
          NtfsRestoreMdl(a1, v47->MdlAddress, v73);
        }
        v51 = 1;
        **(_DWORD **)(a1 + 200) &= ~0x4000u;
        v52 = a3->IoStatus.Status;
        if ( (unsigned int)(v52 + 1073741662) > 1
          && (unsigned int)(v52 + 1073741806) > 2
          && v52 != STATUS_VERIFY_REQUIRED
          && v52 != STATUS_IO_TIMEOUT )
        {
          if ( v52 == STATUS_INVALID_DEVICE_REQUEST || v52 == STATUS_NOT_IMPLEMENTED )
          {
            SetFlagInterlocked((unsigned int *)(v25 + 4), 0x40u);
            goto LABEL_105;
          }
          if ( v52 == STATUS_FT_MISSING_MEMBER )
          {
LABEL_105:
            v33 = v73;
            v38 = v70;
            v40 = 0;
            v39 = a6 | 0x100;
            v69 = 0;
            v68 = v51;
            continue;
          }
          v55 = v72;
          if ( !v69
            && *(_BYTE *)(a1 + 28) == 3
            && (*(_DWORD *)(a2 + 496) & 8) == 0
            && a2 != *(_QWORD *)(v25 + 72)
            && !v72 )
          {
            goto LABEL_186;
          }
          if ( v52 > -1 && (unsigned int)(v52 - 1073741834) > 1 )
          {
            goto LABEL_152;
          }
          if ( FsRtlIsTotalDeviceFailure(v52) )
          {
LABEL_186:
            LOBYTE(v20) = v90;
            a3->IoStatus.Status = v90;
            return v20;
          }
          if ( *(_BYTE *)(a1 + 28) == 3 )
          {
            if ( v73 )
            {
              v56 = v73 - v80;
            }
            else
            {
              v56 = 0;
            }
            v57 = v78;
            if ( !v72 )
            {
              v57 = v36;
            }
            NtfsFillIrpBuffer(a1, (__int64)a3, v57, v56 + v81, 0xFFu);
            if ( v68
              && (*(_DWORD *)(a2 + 496) & 0x20) != 0
              && (unsigned __int16)(*(_WORD *)a2 - 1795) > 1u
              && a2 != *(_QWORD *)(v25 + 48)
              && a2 != *(_QWORD *)(v25 + 104) )
            {
              NtfsAttachCorruption_BadClusters(
                a1,
                v85 >> *(_BYTE *)(v25 + 488),
                v88 >> *(_BYTE *)(v25 + 488),
                0LL,
                a2,
                v85 >> *(_BYTE *)(v25 + 488),
                v88 >> *(_BYTE *)(v25 + 488),
                v92);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x3000C44DELL);
            }
            if ( (*(_DWORD *)(a2 + 496) & 8) != 0 || a2 == *(_QWORD *)(v25 + 72) )
            {
              a3->IoStatus.Status = 0;
            }
          }
          if ( v70 )
          {
            v28 = v68;
            if ( v68 && *(_BYTE *)(a1 + 28) == 4 )
            {
              goto LABEL_149;
            }
          }
          else
          {
            if ( (*(_BYTE *)(a2 + 496) & 2) == 0 && (*(_BYTE *)(v25 + 4) & 0x10) == 0 && *(_QWORD *)(v25 + 88) )
            {
              if ( !v74 )
              {
                goto LABEL_144;
              }
              v58 = 16LL << *(_BYTE *)(v25 + 492);
              if ( *(_QWORD *)(*(_QWORD *)(v25 + 56) + 32LL) < v58 )
              {
                v58 = *(_QWORD *)(*(_QWORD *)(v25 + 56) + 32LL);
              }
              if ( (unsigned int)v85 >= v58 )
              {
LABEL_144:
                v59 = *(_QWORD *)(a1 + 504);
                v60 = -v79;
                v94 = v85 & v60;
                NtfsPostHotFix(a3, v59, &v94, v88 & v60, v79);
              }
            }
            v28 = v68;
            if ( v68 )
            {
LABEL_149:
              v61 = a3->IoStatus.Status;
              if ( v61 <= -1 || (unsigned int)(v61 - 1073741834) <= 1 )
              {
                v87 = a3->IoStatus.Status;
              }
LABEL_152:
              v28 = v68;
            }
          }
          if ( v72 )
          {
            v55 = v72 - 1;
            v81 += v78;
            --v72;
          }
          if ( (*(_DWORD *)(a2 + 496) & 8) != 0 )
          {
            v33 = v73;
            if ( ((Length - 1) & (v36 + v73)) == 0 )
            {
              if ( *(_BYTE *)(a1 + 28) != 3
                || NtfsVerifyAndRevertUsaBlock(
                     a1,
                     a2,
                     (__int64)a3,
                     0LL,
                     v36 + v73 - Length,
                     Length,
                     v85 - (Length - v36)) )
              {
                if ( v71 || (v28 = v68) != 0 || (v32 = v76) != 0 )
                {
                  v30 = v77;
                  v28 = v68;
                  v32 = v76;
                  v31 = (v77 >> ((Length >> *(_DWORD *)(v25 + 488)) - 1)) - 2 * v77 + v75;
                  v75 = v31;
LABEL_170:
                  if ( v72 )
                  {
                    goto LABEL_171;
                  }
LABEL_177:
                  v26 = v82;
                  v27 = v80;
                  v29 = v69;
                  goto LABEL_178;
                }
LABEL_169:
                v30 = v77;
                v31 = v75;
                goto LABEL_170;
              }
              v28 = v68;
            }
          }
          else
          {
            v62 = a3->IoStatus.Status;
            if ( ((unsigned int)v62 <= 0x40000009 || v62 >= 1073741836) && !v55 )
            {
              v32 = v76;
              if ( v28 || v76 )
              {
                v30 = v77;
                v31 = v75 - v77;
                v75 -= v77;
              }
              else
              {
                v30 = v77;
                v31 = v75;
              }
              v33 = v73;
              goto LABEL_177;
            }
            v33 = v73;
          }
          v32 = v76;
          goto LABEL_169;
        }
        break;
      }
      Thread = a3->Tail.Overlay.Thread;
      if ( Thread && IoGetDeviceToVerify(Thread) )
      {
        CurrentThread = a3->Tail.Overlay.Thread;
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
      }
      IoSetDeviceToVerify(CurrentThread, 0LL);
      v33 = v73;
      v38 = v70;
      v39 = a6 | 0x100;
      v40 = v69;
    }
    while ( a3->IoStatus.Status != STATUS_VERIFY_REQUIRED );
    if ( (int)NtfsPerformVerifyOperation(a1, v25, &v93) >= 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 248) + 16LL) + 48LL) &= ~2u;
LABEL_171:
      v38 = v70;
      v39 = a6 | 0x100;
      continue;
    }
    break;
  }
  ++NtfsVerifyNoncachedFail;
  ClearFlagInterlocked(v95, 65537);
  LOBYTE(v20) = SetFlagInterlocked(v95, 0x8000000u);
  if ( NtfsStatusDebugFlags )
  {
    LOBYTE(v20) = NtfsStatusTraceAndDebugInternal(0LL, 0xC0000098, 0xC4458u);
  }
  a3->IoStatus.Status = STATUS_FILE_INVALID;
  return v20;
}
