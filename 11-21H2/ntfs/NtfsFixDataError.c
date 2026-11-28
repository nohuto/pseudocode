/*
 * XREFs of NtfsFixDataError @ 0x1C004DA54
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMultipleAsync @ 0x1C0018160 (NtfsMultipleAsync.c)
 *     NtfsLookupAllocation @ 0x1C0018FC8 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C001A4A0 (NtfsSetupSubrequest.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsFillIrpBuffer @ 0x1C001CD3C (NtfsFillIrpBuffer.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C001D26C (NtfsMapUserBufferNoRaise.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C00254C0 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsWaitOnIo @ 0x1C00299F0 (NtfsWaitOnIo.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsPostHotFix @ 0x1C004F00C (NtfsPostHotFix.c)
 *     NtfsReservedMapBuffer @ 0x1C004F88C (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C004F91C (NtfsReservedUnmapBuffer.c)
 *     NtfsRestoreMdl @ 0x1C004F980 (NtfsRestoreMdl.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadClusters @ 0x1C0206130 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPerformVerifyOperation @ 0x1C0293C4C (NtfsPerformVerifyOperation.c)
 */

char __fastcall NtfsFixDataError(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6,
        int a7)
{
  LONGLONG v7; // rbx
  int v11; // eax
  unsigned int v12; // r12d
  char v13; // si
  PIRP TopLevelIrp; // rax
  NTSTATUS v15; // ecx
  PIRP v16; // rdi
  unsigned int *v17; // rax
  int v18; // ebx
  bool v19; // al
  __int64 v20; // rax
  LONGLONG v21; // rdi
  bool v22; // zf
  unsigned __int16 *v23; // rax
  __int64 v24; // rdx
  unsigned int v25; // r9d
  unsigned int v26; // esi
  unsigned int v27; // edx
  char v28; // cl
  bool v29; // r11
  int v30; // r8d
  int v31; // r10d
  int v32; // eax
  unsigned int v33; // ebx
  char v34; // cl
  __int64 v35; // rax
  __int64 v36; // rdx
  unsigned int v37; // esi
  __int64 v38; // rbx
  bool v39; // cl
  int v40; // r11d
  bool v41; // al
  unsigned int v42; // eax
  unsigned int v43; // ecx
  int v44; // eax
  unsigned int v45; // r10d
  unsigned int v46; // eax
  __int64 v47; // rax
  _IRP *v48; // rbx
  __int64 v49; // rax
  int v50; // ecx
  __int64 v51; // rdx
  unsigned int *v52; // rcx
  unsigned int v53; // eax
  char v54; // r10
  NTSTATUS v55; // ecx
  struct _KTHREAD *v56; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  int v58; // ebx
  unsigned int v59; // eax
  unsigned int v60; // r8d
  __int64 v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rax
  int v64; // ecx
  int v65; // eax
  __int64 v67; // [rsp+28h] [rbp-D8h]
  __int64 v68; // [rsp+30h] [rbp-D0h]
  __int64 v69; // [rsp+38h] [rbp-C8h]
  __int64 v70; // [rsp+40h] [rbp-C0h]
  char v71; // [rsp+50h] [rbp-B0h]
  bool v72; // [rsp+51h] [rbp-AFh]
  bool v73; // [rsp+52h] [rbp-AEh]
  bool v74; // [rsp+53h] [rbp-ADh]
  int v75; // [rsp+54h] [rbp-ACh]
  unsigned int v76; // [rsp+58h] [rbp-A8h]
  char v77; // [rsp+5Ch] [rbp-A4h]
  int v78; // [rsp+60h] [rbp-A0h]
  int v79; // [rsp+64h] [rbp-9Ch]
  unsigned int v80; // [rsp+68h] [rbp-98h]
  unsigned int v81; // [rsp+6Ch] [rbp-94h]
  unsigned int v82; // [rsp+74h] [rbp-8Ch]
  unsigned int v83; // [rsp+78h] [rbp-88h]
  unsigned int v84; // [rsp+7Ch] [rbp-84h]
  unsigned int v85; // [rsp+80h] [rbp-80h]
  unsigned int v86; // [rsp+84h] [rbp-7Ch]
  __int64 v87; // [rsp+88h] [rbp-78h]
  int v88; // [rsp+90h] [rbp-70h]
  LONGLONG v89; // [rsp+98h] [rbp-68h] BYREF
  __int64 v90; // [rsp+A0h] [rbp-60h]
  LONGLONG v91; // [rsp+A8h] [rbp-58h] BYREF
  int v92; // [rsp+B0h] [rbp-50h]
  int v93; // [rsp+B4h] [rbp-4Ch]
  __int64 v94; // [rsp+B8h] [rbp-48h]
  __int64 v95; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int *v96; // [rsp+C8h] [rbp-38h]
  __int128 v97; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v98; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v99[8]; // [rsp+F0h] [rbp-10h] BYREF

  v7 = *(_QWORD *)(a2 + 184);
  v92 = a7;
  v82 = *(_DWORD *)(v7 + 356);
  v11 = *(_DWORD *)(a3 + 48);
  v12 = 0;
  v94 = a4;
  v91 = v7;
  v88 = 0;
  v86 = 0;
  v93 = v11;
  v97 = 0LL;
  memset(v99, 0, sizeof(v99));
  v13 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  v15 = *(_DWORD *)(a3 + 48);
  v16 = TopLevelIrp;
  v17 = (unsigned int *)(v7 + 4);
  v18 = *(_DWORD *)(v7 + 4) & 0x40;
  v96 = v17;
  v19 = 1;
  v72 = v18 == 0;
  if ( (unsigned int)v15 > 0x40000009 )
    v19 = v15 >= 1073741836;
  v74 = v19;
  LOBYTE(v20) = FsRtlIsTotalDeviceFailure(v15);
  if ( (_BYTE)v20
    || *(_DWORD *)(a2 + 436)
    || *(int *)(a3 + 48) < 0 && *(_BYTE *)(a1 + 28) == 3 && (*(_DWORD *)(a1 + 12) & 0x800) != 0 )
  {
    return v20;
  }
  if ( *((_QWORD *)v16 + 3) == 4LL )
    return v20;
  v21 = v91;
  if ( a2 == *(_QWORD *)(v91 + 56) )
    return v20;
  v20 = *(_QWORD *)(a2 + 176);
  if ( *(_DWORD *)(v20 + 8) == 7 && *(_DWORD *)(a2 + 248) == 128 )
    return v20;
  if ( v74 )
  {
    if ( v18 )
      return v20;
    LODWORD(v20) = *(_DWORD *)(v91 + 4);
    v22 = (v20 & 0x10) == 0;
    goto LABEL_18;
  }
  if ( v18 && *(_BYTE *)(a1 + 28) == 3 )
  {
    LOBYTE(v20) = *(_DWORD *)(a3 + 16) & 3;
    v22 = (_BYTE)v20 == 1;
LABEL_18:
    if ( v22 )
      return v20;
  }
  if ( (*(_DWORD *)(v91 + 4) & 0x2000000) != 0 )
    return v20;
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL), NotificationEvent, 0);
  **(_DWORD **)(a1 + 200) &= ~0x4000u;
  if ( (*(_DWORD *)(a2 + 496) & 8) != 0 )
  {
    if ( *(_WORD *)a2 == 1798 )
    {
      v12 = *(_DWORD *)(v21 + 360);
    }
    else if ( *(_WORD *)a2 == 1797 )
    {
      v23 = (unsigned __int16 *)NtfsMapUserBufferNoRaise(a3, 32);
      if ( !v23 )
      {
        v24 = *(_QWORD *)(a3 + 8);
        v99[4] = 0LL;
        LODWORD(v99[1]) = 64;
        v99[5] = 0x2000LL;
        v23 = (unsigned __int16 *)NtfsReservedMapBuffer(v21 + 5448, v24, v99, 0LL, *(_DWORD *)(v21 + 364));
        v13 = 1;
      }
      v12 = (v23[3] << 9) - 512;
      if ( (((v23[3] << 9) - 4608) & 0xFFFFEFFF) != 0 )
        v12 = 4096;
      if ( v13 )
        NtfsReservedUnmapBuffer(v21 + 5448, v99);
    }
    else
    {
      v12 = *(_DWORD *)(a2 + 720);
    }
    v25 = v82;
    if ( v82 > v12 )
    {
      v12 = *(_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL);
      if ( v12 > v82 )
        v12 = v82;
    }
  }
  else
  {
    v25 = v82;
  }
  v26 = a5;
  v27 = v94 & *(_DWORD *)(v21 + 480);
  v83 = v27;
  if ( v27 )
  {
    v94 -= v27;
    v26 = v27 + a5;
  }
  v28 = 0;
  v85 = v26;
  if ( !v26 )
  {
LABEL_190:
    LOBYTE(v20) = v88;
    *(_DWORD *)(a3 + 48) = v88;
    if ( v88 < 0 )
      *(_QWORD *)(a3 + 56) = 0LL;
    return v20;
  }
  v29 = v18 == 0;
  v30 = 1;
LABEL_40:
  v31 = -1;
  v79 = 0;
  v78 = -1;
  v32 = 0;
LABEL_41:
  if ( !v29 || v32 == 2 || *(_BYTE *)(a1 + 28) == 4 )
  {
    v28 = 1;
    v30 = 1;
  }
  v33 = v86;
  v71 = v28;
  while ( 1 )
  {
    v76 = v33;
    v80 = v30;
    if ( v33 >= v26 || !v30 )
    {
      v30 = 1;
      ++v32;
      v22 = v28 == 0;
      v79 = v32;
      v28 = 0;
      if ( v22 )
        goto LABEL_41;
      v86 += 32 * v25;
      if ( v86 >= v26 )
        goto LABEL_190;
      v28 = 0;
      goto LABEL_40;
    }
    v89 = 0LL;
    v91 = 0LL;
    v75 = 0;
    v84 = 0;
    v81 = 0;
    v98 = 0LL;
    if ( (v31 & v30) != 0 )
      break;
LABEL_178:
    v25 = v82;
    v33 += v82;
    v30 *= 2;
  }
  v34 = *(_BYTE *)(v21 + 488);
  v35 = v33;
  if ( !v33 )
    v35 = v27;
  v90 = v94 + v35;
  v87 = v94 + v35;
  if ( !NtfsLookupAllocation(a1, a2, (v94 + v35) >> v34, &v89, &v91) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 803686, 0, *(_QWORD *)(a2 + 176) + 8LL, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x76000C4366LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC4366u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, 0, 803686LL);
  }
  v36 = 0LL;
  if ( !v33 )
    v36 = v83;
  v89 = v36 + (v89 << *(_BYTE *)(v21 + 488));
  if ( a2 != *(_QWORD *)(v21 + 48) || (v77 = 1, HIDWORD(v87)) )
    v77 = 0;
  if ( v33 || !v83 )
  {
    v37 = v26 - v33;
    if ( v82 < v37 )
      v37 = v82;
  }
  else
  {
    if ( v82 < v85 )
      v26 = v82;
    v37 = v26 - v83;
  }
  if ( *((_QWORD *)IoGetTopLevelIrp() + 2) == a2 )
  {
    v38 = v90 >> *(_DWORD *)(v21 + 488);
    v22 = v38 == *((__int64 *)IoGetTopLevelIrp() + 1) >> *(_DWORD *)(v21 + 488);
    v33 = v76;
    v39 = v22;
  }
  else
  {
    v39 = 0;
  }
  v40 = a6 | 0x100;
  v73 = v39;
  while ( 2 )
  {
    v41 = v72;
    do
    {
      while ( 2 )
      {
        if ( *(_BYTE *)(a1 + 28) != 4 && v41 )
        {
          **(_DWORD **)(a1 + 200) |= 0x4000u;
          v41 = v72;
        }
        if ( !v39 || *(_BYTE *)(a1 + 28) != 3 || v41 || (*(_DWORD *)(a2 + 496) & 8) != 0 )
        {
          v43 = v81;
          v44 = v75;
        }
        else
        {
          if ( v75 )
          {
            v43 = v81;
            goto LABEL_83;
          }
          v42 = v82;
          v43 = *(_DWORD *)(v21 + 376);
          if ( v37 < v82 )
            v42 = v37;
          v81 = *(_DWORD *)(v21 + 376);
          v84 = 0;
          v44 = v42 / v43;
          v75 = v44;
        }
        if ( !v44 )
        {
          v45 = v37;
          goto LABEL_84;
        }
LABEL_83:
        v45 = v43;
LABEL_84:
        if ( v33 )
          v46 = v33 - v83;
        else
          v46 = 0;
        LODWORD(v70) = v92;
        LODWORD(v69) = v40;
        LODWORD(v68) = v45;
        LODWORD(v67) = v46 + v84;
        v47 = NtfsSetupSubrequest(a1, a3, a2, v84 + v90, v84 + v89, v67, v68, v69, v70);
        v48 = (_IRP *)v47;
        if ( !v47 )
          goto LABEL_186;
        v49 = *(_QWORD *)(v47 + 184);
        if ( *(_BYTE *)(a1 + 28) != 4 && v72 )
        {
          *(_BYTE *)(v49 - 72) = 14;
          v50 = 6701078;
          if ( v79 == 1 )
            v50 = 6701074;
          *(_DWORD *)(v49 - 48) = v50;
          *((_QWORD *)v48 + 3) = &v98;
          *(_QWORD *)&v98 = v89;
          DWORD2(v98) = v37;
          _InterlockedAdd(&NtfsTrackSpecialRead, 1u);
        }
        *(_DWORD *)(a3 + 48) = 0;
        KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
        v51 = *(_QWORD *)(a2 + 184);
        *((_QWORD *)&v97 + 1) = v48;
        NtfsMultipleAsync(a1, *(_DEVICE_OBJECT **)(v51 + 224), (_QWORD *)a2, a3, 1u, (__int64)&v97);
        NtfsWaitOnIo(a1, v48, a2);
        if ( v48 == (_IRP *)a3 && *((__int128 **)v48 + 3) == &v98 )
          *((_QWORD *)v48 + 3) = 0LL;
        v52 = *(unsigned int **)(a1 + 200);
        v53 = *v52;
        if ( (*v52 & 0x8000) != 0 )
        {
          NtfsRestoreMdl(a1, *((_QWORD *)v48 + 1));
          v52 = *(unsigned int **)(a1 + 200);
          v53 = *v52;
        }
        v54 = 1;
        *v52 = v53 & 0xFFFFBFFF;
        v55 = *(_DWORD *)(a3 + 48);
        if ( (unsigned int)(v55 + 1073741662) > 1
          && (unsigned int)(v55 + 1073741806) > 2
          && v55 != -2147483626
          && v55 != -1073741643 )
        {
          if ( v55 == -1073741808 || v55 == -1073741822 )
          {
            SetFlagInterlocked((unsigned int *)(v21 + 4), 0x40u);
            goto LABEL_105;
          }
          if ( v55 == -1073741473 )
          {
LABEL_105:
            v33 = v76;
            v39 = v73;
            v41 = 0;
            v40 = a6 | 0x100;
            v72 = 0;
            v71 = v54;
            continue;
          }
          v58 = v75;
          if ( !v72
            && *(_BYTE *)(a1 + 28) == 3
            && (*(_DWORD *)(a2 + 496) & 8) == 0
            && a2 != *(_QWORD *)(v21 + 72)
            && !v75 )
          {
            goto LABEL_186;
          }
          if ( v55 > -1 && (unsigned int)(v55 - 1073741834) > 1 )
            goto LABEL_152;
          if ( FsRtlIsTotalDeviceFailure(v55) )
          {
LABEL_186:
            LOBYTE(v20) = v93;
            *(_DWORD *)(a3 + 48) = v93;
            return v20;
          }
          if ( *(_BYTE *)(a1 + 28) == 3 )
          {
            if ( v76 )
              v59 = v76 - v83;
            else
              v59 = 0;
            v60 = v81;
            if ( !v75 )
              v60 = v37;
            NtfsFillIrpBuffer(a1, a3, v60, v59 + v84, 0xFFu);
            if ( v71
              && (*(_DWORD *)(a2 + 496) & 0x20) != 0
              && (unsigned __int16)(*(_WORD *)a2 - 1795) > 1u
              && a2 != *(_QWORD *)(v21 + 48)
              && a2 != *(_QWORD *)(v21 + 104) )
            {
              NtfsAttachCorruption_BadClusters(
                a1,
                v90 >> *(_BYTE *)(v21 + 488),
                v89 >> *(_BYTE *)(v21 + 488),
                0,
                a2,
                v90 >> *(_BYTE *)(v21 + 488),
                v89 >> *(_BYTE *)(v21 + 488),
                v91);
              NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0x3000C44E6LL);
            }
            if ( (*(_DWORD *)(a2 + 496) & 8) != 0 || a2 == *(_QWORD *)(v21 + 72) )
              *(_DWORD *)(a3 + 48) = 0;
          }
          if ( v73 )
          {
            v28 = v71;
            if ( v71 && *(_BYTE *)(a1 + 28) == 4 )
              goto LABEL_149;
          }
          else
          {
            if ( (*(_BYTE *)(v21 + 4) & 0x10) == 0 && (*(_BYTE *)(a2 + 496) & 2) == 0 && *(_QWORD *)(v21 + 88) )
            {
              if ( !v77 )
                goto LABEL_144;
              v61 = 16LL << *(_BYTE *)(v21 + 492);
              if ( *(_QWORD *)(*(_QWORD *)(v21 + 56) + 32LL) < v61 )
                v61 = *(_QWORD *)(*(_QWORD *)(v21 + 56) + 32LL);
              if ( (unsigned int)v90 >= v61 )
              {
LABEL_144:
                v62 = *(_QWORD *)(a1 + 496);
                v63 = -v82;
                v95 = v90 & v63;
                NtfsPostHotFix(a3, v62, (unsigned int)&v95, v89 & v63, v82);
              }
            }
            v28 = v71;
            if ( v71 )
            {
LABEL_149:
              v64 = *(_DWORD *)(a3 + 48);
              if ( v64 <= -1 || (unsigned int)(v64 - 1073741834) <= 1 )
                v88 = *(_DWORD *)(a3 + 48);
LABEL_152:
              v28 = v71;
            }
          }
          if ( v75 )
          {
            v58 = v75 - 1;
            v84 += v81;
            --v75;
          }
          if ( (*(_DWORD *)(a2 + 496) & 8) != 0 )
          {
            v33 = v76;
            if ( ((v12 - 1) & (v37 + v76)) == 0 )
            {
              if ( *(_BYTE *)(a1 + 28) != 3
                || NtfsVerifyAndRevertUsaBlock(a1, a2, a3, 0LL, v37 + v76 - v12, v12, v90 - (v12 - v37)) )
              {
                if ( v74 || (v28 = v71) != 0 || (v32 = v79) != 0 )
                {
                  v30 = v80;
                  v28 = v71;
                  v32 = v79;
                  v31 = (v80 >> ((v12 >> *(_DWORD *)(v21 + 488)) - 1)) - 2 * v80 + v78;
                  v78 = v31;
LABEL_170:
                  if ( v75 )
                    goto LABEL_171;
LABEL_177:
                  v26 = v85;
                  v27 = v83;
                  v29 = v72;
                  goto LABEL_178;
                }
LABEL_169:
                v30 = v80;
                v31 = v78;
                goto LABEL_170;
              }
              v28 = v71;
            }
          }
          else
          {
            v65 = *(_DWORD *)(a3 + 48);
            if ( ((unsigned int)v65 <= 0x40000009 || v65 >= 1073741836) && !v58 )
            {
              v32 = v79;
              if ( v28 || v79 )
              {
                v30 = v80;
                v31 = v78 - v80;
                v78 -= v80;
              }
              else
              {
                v30 = v80;
                v31 = v78;
              }
              v33 = v76;
              goto LABEL_177;
            }
            v33 = v76;
          }
          v32 = v79;
          goto LABEL_169;
        }
        break;
      }
      v56 = *(struct _KTHREAD **)(a3 + 152);
      if ( v56 && IoGetDeviceToVerify(v56) )
        CurrentThread = *(struct _KTHREAD **)(a3 + 152);
      else
        CurrentThread = KeGetCurrentThread();
      IoSetDeviceToVerify(CurrentThread, 0LL);
      v33 = v76;
      v39 = v73;
      v40 = a6 | 0x100;
      v41 = v72;
    }
    while ( *(_DWORD *)(a3 + 48) != -2147483626 );
    if ( (int)NtfsPerformVerifyOperation(a1) >= 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 248) + 16LL) + 48LL) &= ~2u;
LABEL_171:
      v39 = v73;
      v40 = a6 | 0x100;
      continue;
    }
    break;
  }
  ++NtfsVerifyNoncachedFail;
  ClearFlagInterlocked(v96, 65537);
  LOBYTE(v20) = SetFlagInterlocked(v96, 0x8000000u);
  if ( NtfsStatusDebugFlags )
    LOBYTE(v20) = NtfsStatusTraceAndDebugInternal(0LL, 0xC0000098, 0xC4460u);
  *(_DWORD *)(a3 + 48) = -1073741672;
  return v20;
}
