/*
 * XREFs of LfsRestartLogFile
 * Callers:
 *     LfsOpenLogFile
 * Callees:
 *     LfsAllocateLfcb
 *     LfsAllocateRestartArea
 *     LfsCaptureClientRestartArea
 *     LfsDeallocateLfcb
 *     LfsDeallocateRestartArea
 *     LfsFindCurrentAvail
 *     LfsFindLastLsn
 *     LfsInitializeLogFilePriv
 *     LfsNormalizeBasicLogFile
 *     LfsPinOrMapData
 *     LfsReadRestart
 *     LfsReleaseLfcb
 *     LfsUpdateLfcbFromNoRestart
 *     LfsUpdateLfcbFromPgHeader
 *     LfsUpdateLfcbFromRestart
 *     LfsUpdateRestartAreaFromLfcb
 *     memmove
 *     memset
 */

char *LfsRestartLogFile(__int64 a1, __int64 a2, int a3, ...)
{
  char v3; // dh
  __int64 v5; // rbx
  __int64 v6; // r14
  __int64 v7; // rcx
  char *Lfcb; // rsi
  int *v9; // r15
  int v10; // eax
  int *v11; // rdi
  int v12; // ecx
  int *v13; // r13
  int v14; // ecx
  int v15; // ecx
  __int16 v16; // dx
  __int16 v17; // cx
  __int16 v18; // r9
  __int16 v19; // r8
  PVOID v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  ULONG v23; // edi
  PVOID PoolWithTag; // rax
  PMDL Mdl; // rax
  PMDL v26; // rax
  PVOID v27; // rax
  unsigned __int16 *v28; // rdi
  __int64 v29; // r12
  char v30; // cl
  signed __int64 v31; // rax
  unsigned __int16 v32; // dx
  bool v33; // al
  unsigned __int16 *v34; // rdi
  int v35; // eax
  unsigned int v36; // r12d
  unsigned __int16 *v37; // rdi
  _WORD *RestartArea; // rdi
  size_t v39; // rcx
  _DWORD *v40; // rdx
  unsigned __int16 *v41; // r8
  __int64 v42; // rcx
  __int16 *v43; // rcx
  __int64 v44; // rcx
  int v45; // eax
  bool v46; // r14
  __int16 v47; // r8
  __int16 v48; // dx
  int v49; // ecx
  char v50; // r15
  char v51; // r12
  unsigned int v52; // edi
  ULONG LowPart; // r13d
  __int64 v54; // rdx
  __int64 v55; // rax
  PIRP Irp; // [rsp+20h] [rbp-158h]
  char v58; // [rsp+80h] [rbp-F8h] BYREF
  char v59; // [rsp+81h] [rbp-F7h]
  char v60; // [rsp+82h] [rbp-F6h] BYREF
  char v61; // [rsp+83h] [rbp-F5h] BYREF
  char v62; // [rsp+84h] [rbp-F4h]
  char v63; // [rsp+85h] [rbp-F3h] BYREF
  char v64; // [rsp+86h] [rbp-F2h]
  char v65; // [rsp+87h] [rbp-F1h] BYREF
  char v66; // [rsp+88h] [rbp-F0h] BYREF
  char v67; // [rsp+89h] [rbp-EFh] BYREF
  bool v68; // [rsp+8Ah] [rbp-EEh] BYREF
  char v69; // [rsp+8Bh] [rbp-EDh]
  unsigned __int16 v70; // [rsp+90h] [rbp-E8h] BYREF
  char v71; // [rsp+98h] [rbp-E0h]
  char v72; // [rsp+99h] [rbp-DFh]
  char v73; // [rsp+9Ah] [rbp-DEh]
  PVOID Bcb; // [rsp+A0h] [rbp-D8h] BYREF
  PVOID P; // [rsp+A8h] [rbp-D0h]
  __int64 v76; // [rsp+B0h] [rbp-C8h]
  unsigned __int16 *v77; // [rsp+B8h] [rbp-C0h] BYREF
  _WORD *v78; // [rsp+C0h] [rbp-B8h]
  PVOID v79; // [rsp+C8h] [rbp-B0h] BYREF
  PVOID v80; // [rsp+D0h] [rbp-A8h] BYREF
  PVOID v81; // [rsp+D8h] [rbp-A0h] BYREF
  signed __int64 v82; // [rsp+E0h] [rbp-98h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+E8h] [rbp-90h] BYREF
  int v84; // [rsp+F0h] [rbp-88h] BYREF
  __int64 v85; // [rsp+F8h] [rbp-80h] BYREF
  __int64 v86; // [rsp+100h] [rbp-78h] BYREF
  signed __int64 v87; // [rsp+108h] [rbp-70h] BYREF
  __int64 v88; // [rsp+110h] [rbp-68h] BYREF
  unsigned __int16 *v89; // [rsp+118h] [rbp-60h] BYREF
  LONGLONG v90; // [rsp+120h] [rbp-58h]
  PVOID Buffer; // [rsp+128h] [rbp-50h] BYREF
  _DWORD *v92; // [rsp+130h] [rbp-48h] BYREF
  char v94; // [rsp+188h] [rbp+10h] BYREF
  char v95; // [rsp+189h] [rbp+11h]
  int v96; // [rsp+190h] [rbp+18h] BYREF
  va_list va; // [rsp+198h] [rbp+20h]
  PVOID v98; // [rsp+198h] [rbp+20h] BYREF
  __int64 v99; // [rsp+1A0h] [rbp+28h]
  __int64 v100; // [rsp+1A8h] [rbp+30h]
  unsigned __int16 *v101; // [rsp+1B0h] [rbp+38h] BYREF
  va_list va1; // [rsp+1B0h] [rbp+38h]
  int *v103; // [rsp+1B8h] [rbp+40h]
  __int64 v104; // [rsp+1C0h] [rbp+48h]
  int *v105; // [rsp+1C8h] [rbp+50h]
  va_list va2; // [rsp+1D0h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v98 = va_arg(va1, PVOID);
  v99 = va_arg(va1, _QWORD);
  v100 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v101 = va_arg(va2, unsigned __int16 *);
  v103 = va_arg(va2, int *);
  v104 = va_arg(va2, _QWORD);
  v105 = va_arg(va2, int *);
  v96 = a3;
  v95 = v3;
  Buffer = v98;
  LODWORD(Bcb) = 0;
  v70 = 1;
  P = 0LL;
  v78 = 0LL;
  v5 = 0LL;
  v76 = 0LL;
  v60 = 0;
  v85 = 0LL;
  v77 = 0LL;
  v58 = 0;
  LOBYTE(v101) = 0;
  v61 = 0;
  LOBYTE(v96) = 0;
  v94 = 0;
  v82 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v62 = 1;
  v59 = 0;
  v69 = 0;
  v90 = 0LL;
  v79 = (PVOID)LfsLi0;
  v86 = 0LL;
  v84 = 0;
  LfsNormalizeBasicLogFile((__int64 *)va, &Bcb, &v70, 1);
  v6 = (__int64)v98;
  Lfcb = (char *)LfsAllocateLfcb(v7, (__int64)v98, v99);
  P = Lfcb;
  FileOffset.QuadPart = (LONGLONG)Lfcb;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
  *((_QWORD *)Lfcb + 73) = v100;
  *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
  *((_QWORD *)Lfcb + 3) = a1;
  v9 = (int *)(Lfcb + 428);
  v10 = *((_DWORD *)Lfcb + 107) | 0x300;
  *((_DWORD *)Lfcb + 107) = v10;
  v11 = v103;
  v12 = *v103;
  if ( (*v103 & 1) != 0 )
  {
    v10 |= 0x400u;
    *v9 = v10;
  }
  if ( (v12 & 0x10) != 0 )
  {
    v10 |= 0x2000u;
    *v9 = v10;
  }
  if ( (v12 & 0x20) != 0 )
  {
    v10 |= 0x80000u;
    *v9 = v10;
  }
  if ( (v12 & 0x80u) != 0 )
  {
    *v9 = v10 | 0x4000000;
  }
  v13 = v105;
  if ( (v12 & 4) != 0
    || !LfsReadRestart(
          (__int64)Lfcb,
          v11,
          v6,
          1,
          &v85,
          &v77,
          &v80,
          &v58,
          (unsigned __int16 **)va1,
          &v60,
          &v61,
          (bool *)&v96,
          &v94,
          &v82,
          v105) )
  {
LABEL_11:
    *v13 = 12;
    v14 = *v11;
    if ( (*v11 & 4) == 0 && !v60 )
    {
      *v13 = 10;
      ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
    }
    if ( (v14 & 1) != 0 )
    {
      ExRaiseStatus(STATUS_MEDIA_WRITE_PROTECTED);
    }
    if ( (*v11 & 4) == 0 )
    {
      goto LABEL_15;
    }
    goto LABEL_79;
  }
  v64 = 0;
  v88 = 0LL;
  v28 = 0LL;
  v89 = 0LL;
  v66 = 0;
  v65 = 0;
  v67 = 0;
  v68 = 0;
  v63 = 0;
  v87 = 0LL;
  v29 = v85;
  if ( !v85 )
  {
    *v9 &= ~0x100u;
    v11 = v103;
    v30 = LfsReadRestart((__int64)Lfcb, v103, v6, 0, &v88, &v89, &v81, &v66, &v65, &v60, &v67, &v68, &v63, &v87, v13);
    v64 = v30;
    if ( v30 )
    {
      if ( v94 )
      {
        goto LABEL_80;
      }
      if ( v63 )
      {
        v30 = 0;
      }
      v64 = v30;
    }
    if ( !v94 )
    {
LABEL_36:
      if ( v30 )
      {
        *v9 &= ~0x200u;
      }
      v28 = v89;
      goto LABEL_39;
    }
LABEL_80:
    if ( !v30 || !v63 )
    {
      v94 = 0;
      goto LABEL_11;
    }
    goto LABEL_36;
  }
  if ( v94 )
  {
    v94 = 0;
    v11 = v103;
    goto LABEL_11;
  }
  *v9 &= ~0x200u;
  v30 = 0;
  v64 = 0;
LABEL_39:
  if ( !v30 )
  {
    goto LABEL_49;
  }
  if ( v87 <= v82 )
  {
    if ( !(_BYTE)v101 )
    {
      goto LABEL_49;
    }
    if ( !v65 )
    {
      goto LABEL_49;
    }
    v31 = v87;
    if ( v87 != v82 )
    {
      goto LABEL_49;
    }
    v32 = v28[14];
    if ( v77[14] == v32 )
    {
      v33 = (_BYTE)v96 && v68;
      LOBYTE(v96) = v33;
      goto LABEL_49;
    }
    if ( (*((_BYTE *)v28 + v28[12] + 14) & 2) == 0 || v32 != 1 || v28[13] != 1 )
    {
      goto LABEL_49;
    }
    v29 = v88;
    v85 = v88;
    v77 = v28;
    v58 = v66;
    LOBYTE(v101) = v65;
    v61 = v67;
    LOBYTE(v96) = 0;
LABEL_98:
    v82 = v31;
    goto LABEL_49;
  }
  v46 = 1;
  v71 = 1;
  v92 = 0LL;
  v79 = 0LL;
  v60 = 0;
  if ( v58 && v88 != 4096 )
  {
    LOBYTE(Irp) = 1;
    if ( (int)LfsPinOrMapData(
                (__int64)Lfcb,
                (LARGE_INTEGER)4096LL,
                0x1000u,
                0,
                (__int64)Irp,
                1,
                &v60,
                (PVOID *)&v92,
                &v79,
                v13) >= 0 )
    {
      v46 = *v92 != 1145784387;
      v71 = v46;
    }
    if ( v79 )
    {
      CcUnpinData(v79);
    }
  }
  if ( v46 )
  {
    v29 = v88;
    v85 = v88;
    v77 = v28;
    v58 = v66;
    LOBYTE(v101) = v65;
    v61 = v67;
    LOBYTE(v96) = v68;
    v31 = v87;
    goto LABEL_98;
  }
LABEL_49:
  if ( v29 )
  {
    Lfcb[258] = 1;
  }
  if ( (_BYTE)v101 )
  {
    v5 = (__int64)v77 + v77[12];
    v76 = v5;
  }
  if ( !v58 && !v94 && *(_WORD *)(v5 + 12) != 0xFFFF )
  {
    v34 = v77;
    v35 = *((_DWORD *)v77 + 4);
    v36 = (unsigned int)Bcb;
    if ( (_DWORD)Bcb != v35 )
    {
      v98 = Buffer;
      LfsNormalizeBasicLogFile((__int64 *)va, &Bcb, &v70, v35 == 4096);
      v36 = (unsigned int)Bcb;
    }
    if ( v36 != *((_DWORD *)v34 + 4) || (v37 = v77, v36 != *((_DWORD *)v77 + 5)) )
    {
      ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
    }
    v62 = v61;
    LfsUpdateLfcbFromPgHeader((__int64)Lfcb, v36, v77[14], v77[13], v61);
    LfsUpdateLfcbFromRestart((__int64)Lfcb, (__int64)v98, v5, v37[12]);
    RestartArea = LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
    v78 = RestartArea;
    v101 = (unsigned __int16 *)(Lfcb + 216);
    v39 = *((unsigned __int16 *)Lfcb + 108);
    v79 = RestartArea + 20;
    if ( (_WORD)v39 == 64 )
    {
      memmove(RestartArea, (const void *)v5, *((unsigned int *)Lfcb + 59));
      v40 = v79;
      v41 = v101;
    }
    else
    {
      memmove(RestartArea, (const void *)v5, v39);
      memmove(RestartArea + 32, (const void *)(*v101 + v5), *(unsigned __int16 *)(v5 + 20) - (unsigned __int64)*v101);
      v76 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v40 = v79;
      *(_DWORD *)v79 = SharedUserData.SystemTime.LowPart;
      Lfcb = (char *)P;
      *((_DWORD *)P + 122) = SharedUserData.SystemTime.LowPart;
      v41 = v101;
      *v101 = 64;
      *(_DWORD *)(FileOffset.QuadPart + 236) = 160 * *((unsigned __int16 *)Lfcb + 128) + 64;
      RestartArea = v78;
      v78[11] = 64;
      RestartArea[10] = *((_WORD *)Lfcb + 118);
      v36 = (unsigned int)Bcb;
    }
    if ( (_BYTE)v96 )
    {
      *v9 |= 0x40000u;
    }
    RestartArea[7] &= ~2u;
    ++*v40;
    *((_QWORD *)Lfcb + 25) = RestartArea;
    *((_QWORD *)Lfcb + 26) = (char *)RestartArea + *v41;
    v78 = 0LL;
    if ( v80 )
    {
      CcUnpinData(v80);
      v80 = 0LL;
    }
    if ( v81 )
    {
      CcUnpinData(v81);
      v81 = 0LL;
    }
    v42 = v104;
    *((_QWORD *)Lfcb + 62) = v104;
    *(_DWORD *)(v42 + 12) = v36;
    *(_QWORD *)(v42 + 16) = Lfcb;
    LfsFindLastLsn((__int64)Lfcb, v13);
    if ( LfsForceUpgrade )
    {
      v43 = (__int16 *)(FileOffset.QuadPart + 422);
    }
    else
    {
      Lfcb = (char *)P;
      v43 = (__int16 *)((char *)P + 422);
      if ( *((__int16 *)P + 211) >= 2 )
      {
        goto LABEL_73;
      }
    }
    if ( !LfsForceUpgrade || *v43 >= 2 )
    {
      Lfcb = (char *)P;
      v11 = v103;
LABEL_104:
      LfsFindCurrentAvail((__int64)Lfcb);
      if ( v85 )
      {
        Lfcb[258] = 1;
      }
      goto LABEL_24;
    }
    Lfcb = (char *)P;
LABEL_73:
    v11 = v103;
    if ( (*v103 & 0x19) == 0 && *v13 == 11 )
    {
      LfsCaptureClientRestartArea(Lfcb, &v84, &v86, v13);
      v79 = (PVOID)*((_QWORD *)Lfcb + 35);
      LfsReleaseLfcb((__int64)Lfcb);
      LfsDeallocateLfcb(Lfcb, 1);
      Lfcb = (char *)LfsAllocateLfcb(v44, (__int64)v98, v99);
      P = Lfcb;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
      *((_DWORD *)Lfcb + 58) = v84;
      *((_QWORD *)Lfcb + 28) = v86;
      v86 = 0LL;
      *((_QWORD *)Lfcb + 73) = v100;
      *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
      *((_QWORD *)Lfcb + 3) = a1;
      v45 = *((_DWORD *)Lfcb + 107) | 0x2000300;
      *((_DWORD *)Lfcb + 107) = v45;
      v14 = *v11;
      if ( (*v11 & 0x20) != 0 )
      {
        v45 |= 0x80000u;
        *((_DWORD *)Lfcb + 107) = v45;
      }
      if ( (v14 & 0x80u) != 0 )
      {
        *((_DWORD *)Lfcb + 107) = v45 | 0x4000000;
      }
LABEL_79:
      v59 = 1;
LABEL_15:
      if ( (v14 & 0x80u) != 0 )
      {
        v18 = 0;
        v19 = 3;
        v20 = Lfcb;
      }
      else
      {
        v15 = v14 & 8;
        v16 = !LfsForceUpgrade || v15;
        if ( !LfsForceUpgrade || v15 )
        {
          v17 = 1;
        }
        else
        {
          v17 = 2;
        }
        v18 = v16;
        v19 = v17;
        v20 = P;
      }
      LfsUpdateLfcbFromPgHeader((__int64)v20, (unsigned int)Bcb, v19, v18, v62);
      v76 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      Lfcb = (char *)P;
      LfsUpdateLfcbFromNoRestart(
        (__int64)P,
        (unsigned __int64)v98,
        (unsigned __int64)v79,
        v70,
        SharedUserData.SystemTime.LowPart,
        0,
        1);
      v78 = LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
      LfsUpdateRestartAreaFromLfcb((__int64)Lfcb, (__int64)v78);
      *((_QWORD *)Lfcb + 25) = v21;
      *((_QWORD *)Lfcb + 26) = v21 + *((unsigned __int16 *)Lfcb + 108);
      Lfcb[258] = 1;
      v78 = 0LL;
      v22 = v104;
      *((_QWORD *)Lfcb + 62) = v104;
      *(_DWORD *)(v22 + 12) = (_DWORD)Bcb;
      *(_QWORD *)(v22 + 16) = Lfcb;
      goto LABEL_24;
    }
    goto LABEL_104;
  }
  if ( (*v103 & 0x80u) == 0 )
  {
    v49 = *v103 & 8;
    if ( !LfsForceUpgrade || (v47 = 2, v49) )
    {
      v47 = 1;
    }
    v48 = !LfsForceUpgrade || v49;
    v5 = v76;
    Lfcb = (char *)P;
  }
  else
  {
    v47 = 3;
    v48 = 0;
  }
  v50 = 0;
  v73 = 0;
  v51 = 0;
  v72 = 0;
  *v13 = 12;
  v59 = 1;
  v69 = 1;
  v52 = (unsigned int)Bcb;
  v90 = (unsigned int)(2 * (_DWORD)Bcb);
  if ( v94 || !(_BYTE)v101 || v58 )
  {
    v76 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v52 = (unsigned int)Bcb;
    Lfcb = (char *)P;
    LowPart = SharedUserData.SystemTime.LowPart;
  }
  else
  {
    LowPart = *(_DWORD *)(v5 + 40);
    LODWORD(v76) = LowPart;
    if ( (_DWORD)Bcb == *((_DWORD *)v77 + 4) )
    {
      if ( (__int64)v98 <= *(_QWORD *)(v5 + 24) )
      {
        if ( (*(_BYTE *)(v5 + 14) & 1) == 0 )
        {
          v51 = 1;
          v72 = 1;
          v50 = 1;
          v73 = 1;
        }
        v59 = 0;
        v69 = 0;
      }
      else
      {
        v90 = *(_QWORD *)(v5 + 24);
      }
    }
  }
  LfsUpdateLfcbFromPgHeader((__int64)Lfcb, v52, v47, v48, 1);
  LfsUpdateLfcbFromNoRestart((__int64)Lfcb, (unsigned __int64)v98, v82, v70, LowPart, v50, v51);
  v78 = LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
  LfsUpdateRestartAreaFromLfcb((__int64)Lfcb, (__int64)v78);
  *((_QWORD *)Lfcb + 25) = v54;
  *((_QWORD *)Lfcb + 26) = v54 + *((unsigned __int16 *)Lfcb + 108);
  v78 = 0LL;
  if ( v80 )
  {
    CcUnpinData(v80);
    v80 = 0LL;
  }
  if ( v81 )
  {
    CcUnpinData(v81);
    v81 = 0LL;
  }
  v55 = v104;
  *((_QWORD *)Lfcb + 62) = v104;
  *(_DWORD *)(v55 + 12) = v52;
  *(_QWORD *)(v55 + 16) = Lfcb;
  v11 = v103;
  if ( (*v103 & 1) != 0 && v59 )
  {
    ExRaiseStatus(STATUS_MEDIA_WRITE_PROTECTED);
  }
LABEL_24:
  if ( (*v11 & 1) == 0 )
  {
    Bcb = 0LL;
    Buffer = 0LL;
    FileOffset.QuadPart = 0LL;
    v23 = (unsigned int)(34 * *((_DWORD *)Lfcb + 10)) >> 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v23, 'rsfL');
    *((_QWORD *)Lfcb + 66) = PoolWithTag;
    memset(PoolWithTag, 0, v23);
    Mdl = IoAllocateMdl(*((PVOID *)Lfcb + 66), v23, 0, 0, 0LL);
    *((_QWORD *)Lfcb + 64) = Mdl;
    if ( !Mdl )
    {
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    v26 = IoAllocateMdl(*((PVOID *)Lfcb + 66), 16 * *((_DWORD *)Lfcb + 10), 0, 0, 0LL);
    *((_QWORD *)Lfcb + 65) = v26;
    if ( !v26 )
    {
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    MmBuildMdlForNonPagedPool(*((PMDL *)Lfcb + 64));
    *((_DWORD *)Lfcb + 62) = 2;
    v27 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * *((_DWORD *)Lfcb + 59)), ' sfL');
    *((_QWORD *)Lfcb + 30) = v27;
    if ( !v27 )
    {
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    FileOffset.QuadPart = *((_QWORD *)Lfcb + 4) - *((unsigned int *)Lfcb + 10);
    CcMapData(*((PFILE_OBJECT *)Lfcb + 3), &FileOffset, *((_DWORD *)Lfcb + 10), 1u, &Bcb, &Buffer);
    CcUnpinData(Bcb);
    LfsInitializeLogFilePriv((__int64)Lfcb, v59, v90, v69);
    v11 = v103;
  }
  LfsReleaseLfcb((__int64)Lfcb);
  if ( v80 )
  {
    CcUnpinData(v80);
  }
  if ( v81 )
  {
    CcUnpinData(v81);
  }
  if ( v62 && v11[1] < 2 )
  {
    v11[1] = 2;
  }
  return Lfcb;
}
