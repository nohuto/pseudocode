/*
 * XREFs of LfsRestartLogFile @ 0x1C0195D5C
 * Callers:
 *     LfsOpenLogFile @ 0x1C01959A8 (LfsOpenLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C00047C0 (LfsReleaseLfcb.c)
 *     LfsCaptureClientRestartArea @ 0x1C0036F30 (LfsCaptureClientRestartArea.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     LfsDeallocateRestartArea @ 0x1C00D229C (LfsDeallocateRestartArea.c)
 *     LfsFindCurrentAvail @ 0x1C00D22F4 (LfsFindCurrentAvail.c)
 *     LfsAllocateRestartArea @ 0x1C00D3720 (LfsAllocateRestartArea.c)
 *     LfsPinOrMapData @ 0x1C0159570 (LfsPinOrMapData.c)
 *     LfsAllocateLfcb @ 0x1C0196E88 (LfsAllocateLfcb.c)
 *     LfsUpdateLfcbFromPgHeader @ 0x1C01970DC (LfsUpdateLfcbFromPgHeader.c)
 *     LfsReadRestart @ 0x1C019719C (LfsReadRestart.c)
 *     LfsInitializeLogFilePriv @ 0x1C0197540 (LfsInitializeLogFilePriv.c)
 *     LfsNormalizeBasicLogFile @ 0x1C019759C (LfsNormalizeBasicLogFile.c)
 *     LfsUpdateRestartAreaFromLfcb @ 0x1C0197640 (LfsUpdateRestartAreaFromLfcb.c)
 *     LfsUpdateLfcbFromNoRestart @ 0x1C01976F4 (LfsUpdateLfcbFromNoRestart.c)
 *     LfsDeallocateLfcb @ 0x1C019789C (LfsDeallocateLfcb.c)
 *     LfsFindLastLsn @ 0x1C01C079C (LfsFindLastLsn.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C01C290C (LfsUpdateLfcbFromRestart.c)
 */

char *LfsRestartLogFile(__int64 a1, __int64 a2, int a3, ...)
{
  char v3; // dh
  PVOID v4; // r9
  char *v6; // rbx
  int v7; // r14d
  __int64 v8; // rcx
  char *Lfcb; // rsi
  int v10; // r9d
  int *v11; // r15
  int v12; // eax
  int *v13; // rdi
  int v14; // ecx
  _DWORD *v15; // r13
  int v16; // ecx
  int v17; // ecx
  unsigned __int16 v18; // dx
  unsigned __int16 v19; // cx
  int v20; // r9d
  int v21; // r8d
  int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // rcx
  ULONG v25; // edi
  PVOID PoolWithTag; // rax
  PMDL Mdl; // rax
  PMDL v28; // rax
  PVOID v29; // rax
  __int64 v30; // r9
  __int64 v31; // rdx
  unsigned __int16 *v32; // rdi
  __int64 v33; // r12
  __int64 v34; // r9
  char Restart; // cl
  __int64 v36; // rax
  unsigned __int16 v37; // dx
  bool v38; // al
  unsigned __int16 *v39; // rdi
  int v40; // eax
  int v41; // r12d
  unsigned __int16 *v42; // rdi
  _WORD *RestartArea; // rdi
  size_t v44; // rcx
  _DWORD *v45; // rdx
  unsigned __int16 *v46; // r8
  __int64 v47; // rcx
  __int16 *v48; // rcx
  __int64 v49; // rcx
  int v50; // eax
  bool v51; // r14
  int v52; // eax
  int v53; // eax
  int v54; // r8d
  unsigned __int16 v55; // dx
  int v56; // ecx
  char v57; // r15
  char v58; // r12
  int v59; // edi
  int v60; // r13d
  __int64 v61; // rdx
  __int64 v62; // rax
  PIRP Irp; // [rsp+20h] [rbp-158h]
  char v65; // [rsp+80h] [rbp-F8h] BYREF
  char v66; // [rsp+81h] [rbp-F7h]
  char v67; // [rsp+82h] [rbp-F6h] BYREF
  char v68; // [rsp+83h] [rbp-F5h] BYREF
  char v69; // [rsp+84h] [rbp-F4h]
  char v70; // [rsp+85h] [rbp-F3h] BYREF
  char v71; // [rsp+86h] [rbp-F2h]
  char v72; // [rsp+87h] [rbp-F1h] BYREF
  char v73; // [rsp+88h] [rbp-F0h] BYREF
  char v74; // [rsp+89h] [rbp-EFh] BYREF
  char v75; // [rsp+8Ah] [rbp-EEh] BYREF
  char v76; // [rsp+8Bh] [rbp-EDh]
  unsigned __int16 v77; // [rsp+90h] [rbp-E8h] BYREF
  char v78; // [rsp+98h] [rbp-E0h]
  char v79; // [rsp+99h] [rbp-DFh]
  char v80; // [rsp+9Ah] [rbp-DEh]
  PVOID Bcb; // [rsp+A0h] [rbp-D8h] BYREF
  PVOID P; // [rsp+A8h] [rbp-D0h]
  char *v83; // [rsp+B0h] [rbp-C8h]
  unsigned __int16 *v84; // [rsp+B8h] [rbp-C0h] BYREF
  _WORD *v85; // [rsp+C0h] [rbp-B8h]
  PVOID v86; // [rsp+C8h] [rbp-B0h] BYREF
  PVOID v87; // [rsp+D0h] [rbp-A8h] BYREF
  PVOID v88; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 v89; // [rsp+E0h] [rbp-98h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+E8h] [rbp-90h] BYREF
  int v91; // [rsp+F0h] [rbp-88h] BYREF
  __int64 v92; // [rsp+F8h] [rbp-80h] BYREF
  __int64 v93; // [rsp+100h] [rbp-78h] BYREF
  __int64 v94; // [rsp+108h] [rbp-70h] BYREF
  __int64 v95; // [rsp+110h] [rbp-68h] BYREF
  unsigned __int16 *v96; // [rsp+118h] [rbp-60h] BYREF
  __int64 v97; // [rsp+120h] [rbp-58h]
  PVOID Buffer; // [rsp+128h] [rbp-50h] BYREF
  _DWORD *v99; // [rsp+130h] [rbp-48h] BYREF
  char v101; // [rsp+188h] [rbp+10h] BYREF
  char v102; // [rsp+189h] [rbp+11h]
  int v103; // [rsp+190h] [rbp+18h] BYREF
  va_list va; // [rsp+198h] [rbp+20h]
  PVOID v105; // [rsp+198h] [rbp+20h] BYREF
  __int64 v106; // [rsp+1A0h] [rbp+28h]
  __int64 v107; // [rsp+1A8h] [rbp+30h]
  unsigned __int16 *v108; // [rsp+1B0h] [rbp+38h] BYREF
  va_list va1; // [rsp+1B0h] [rbp+38h]
  int *v110; // [rsp+1B8h] [rbp+40h]
  __int64 v111; // [rsp+1C0h] [rbp+48h]
  _DWORD *v112; // [rsp+1C8h] [rbp+50h]
  va_list va2; // [rsp+1D0h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v105 = va_arg(va1, PVOID);
  v4 = v105;
  v106 = va_arg(va1, _QWORD);
  v107 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v108 = va_arg(va2, unsigned __int16 *);
  v110 = va_arg(va2, int *);
  v111 = va_arg(va2, _QWORD);
  v112 = va_arg(va2, _DWORD *);
  v103 = a3;
  v102 = v3;
  Buffer = v105;
  LODWORD(Bcb) = 0;
  v77 = 1;
  P = 0LL;
  v85 = 0LL;
  v6 = 0LL;
  v83 = 0LL;
  v67 = 0;
  v92 = 0LL;
  v84 = 0LL;
  v65 = 0;
  LOBYTE(v108) = 0;
  v68 = 0;
  LOBYTE(v103) = 0;
  v101 = 0;
  v89 = 0LL;
  v87 = 0LL;
  v88 = 0LL;
  v69 = 1;
  v66 = 0;
  v76 = 0;
  v97 = 0LL;
  v86 = (PVOID)LfsLi0;
  v93 = 0LL;
  v91 = 0;
  LOBYTE(v4) = 1;
  LfsNormalizeBasicLogFile((PVOID *)va, &Bcb, &v77, v4);
  v7 = (int)v105;
  Lfcb = (char *)LfsAllocateLfcb(v8, v105, (unsigned int)v106);
  P = Lfcb;
  FileOffset.QuadPart = (LONGLONG)Lfcb;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
  *((_QWORD *)Lfcb + 73) = v107;
  *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
  *((_QWORD *)Lfcb + 3) = a1;
  v11 = (int *)(Lfcb + 428);
  v12 = *((_DWORD *)Lfcb + 107) | 0x300;
  *((_DWORD *)Lfcb + 107) = v12;
  v13 = v110;
  v14 = *v110;
  if ( (*v110 & 1) != 0 )
  {
    v12 |= 0x400u;
    *v11 = v12;
  }
  if ( (v14 & 0x10) != 0 )
  {
    v12 |= 0x2000u;
    *v11 = v12;
  }
  if ( (v14 & 0x20) != 0 )
  {
    v12 |= 0x80000u;
    *v11 = v12;
  }
  if ( (v14 & 0x80u) != 0 )
    *v11 = v12 | 0x4000000;
  v15 = v112;
  if ( (v14 & 4) != 0
    || (LOBYTE(v10) = 1,
        !(unsigned __int8)LfsReadRestart(
                            (_DWORD)Lfcb,
                            (_DWORD)v13,
                            v7,
                            v10,
                            (__int64)&v92,
                            (__int64)&v84,
                            (__int64)&v87,
                            (__int64)&v65,
                            (__int64)va1,
                            (__int64)&v67,
                            (__int64)&v68,
                            (__int64)&v103,
                            (__int64)&v101,
                            (__int64)&v89,
                            (__int64)v112)) )
  {
LABEL_11:
    *v15 = 12;
    v16 = *v13;
    if ( (*v13 & 4) == 0 && !v67 )
    {
      *v15 = 10;
      ExRaiseStatus(-1073741774);
    }
    if ( (v16 & 1) != 0 )
      ExRaiseStatus(-1073741662);
    if ( (*v13 & 4) == 0 )
      goto LABEL_15;
    goto LABEL_79;
  }
  v71 = 0;
  v95 = 0LL;
  v32 = 0LL;
  v96 = 0LL;
  v73 = 0;
  v72 = 0;
  v74 = 0;
  v75 = 0;
  v70 = 0;
  v94 = 0LL;
  v33 = v92;
  v34 = 0LL;
  if ( !v92 )
  {
    *v11 &= ~0x100u;
    v13 = v110;
    Restart = LfsReadRestart(
                (_DWORD)Lfcb,
                (_DWORD)v110,
                v7,
                0,
                (__int64)&v95,
                (__int64)&v96,
                (__int64)&v88,
                (__int64)&v73,
                (__int64)&v72,
                (__int64)&v67,
                (__int64)&v74,
                (__int64)&v75,
                (__int64)&v70,
                (__int64)&v94,
                (__int64)v15);
    v71 = Restart;
    v34 = 0LL;
    if ( Restart )
    {
      if ( v101 )
        goto LABEL_80;
      if ( v70 )
        Restart = 0;
      v71 = Restart;
    }
    if ( !v101 )
    {
LABEL_36:
      if ( Restart )
        *v11 &= ~0x200u;
      v32 = v96;
      goto LABEL_39;
    }
LABEL_80:
    if ( !Restart || !v70 )
    {
      v101 = 0;
      goto LABEL_11;
    }
    goto LABEL_36;
  }
  if ( v101 )
  {
    v101 = 0;
    v13 = v110;
    goto LABEL_11;
  }
  *v11 &= ~0x200u;
  Restart = 0;
  v71 = 0;
LABEL_39:
  if ( !Restart )
    goto LABEL_49;
  if ( v94 <= v89 )
  {
    if ( !(_BYTE)v108 )
      goto LABEL_49;
    if ( !v72 )
      goto LABEL_49;
    v36 = v94;
    if ( v94 != v89 )
      goto LABEL_49;
    v37 = v32[14];
    if ( v84[14] == v37 )
    {
      v38 = (_BYTE)v103 && v75;
      LOBYTE(v103) = v38;
      goto LABEL_49;
    }
    if ( (*((_BYTE *)v32 + v32[12] + 14) & 2) == 0 || v37 != 1 || v32[13] != 1 )
      goto LABEL_49;
    v33 = v95;
    v92 = v95;
    v84 = v32;
    v65 = v73;
    LOBYTE(v108) = v72;
    v68 = v74;
    LOBYTE(v103) = 0;
LABEL_98:
    v89 = v36;
    goto LABEL_49;
  }
  v51 = 1;
  v78 = 1;
  v99 = 0LL;
  v86 = 0LL;
  v67 = 0;
  if ( v65 && v95 != 4096 )
  {
    LOBYTE(Irp) = 1;
    v52 = LfsPinOrMapData(
            (__int64)Lfcb,
            (LARGE_INTEGER)4096LL,
            0x1000u,
            0,
            (__int64)Irp,
            1,
            &v67,
            (PVOID *)&v99,
            &v86,
            v15);
    v34 = 0LL;
    if ( v52 >= 0 )
    {
      v51 = *v99 != 1145784387;
      v78 = v51;
    }
    if ( v86 )
    {
      CcUnpinData(v86);
      v34 = 0LL;
    }
  }
  if ( v51 )
  {
    v33 = v95;
    v92 = v95;
    v84 = v32;
    v65 = v73;
    LOBYTE(v108) = v72;
    v68 = v74;
    LOBYTE(v103) = v75;
    v36 = v94;
    goto LABEL_98;
  }
LABEL_49:
  if ( v33 )
    Lfcb[258] = 1;
  if ( (_BYTE)v108 )
  {
    v6 = (char *)v84 + v84[12];
    v83 = v6;
  }
  if ( !v65 && !v101 && *((_WORD *)v6 + 6) != 0xFFFF )
  {
    v39 = v84;
    v40 = *((_DWORD *)v84 + 4);
    v41 = (int)Bcb;
    if ( (_DWORD)Bcb != v40 )
    {
      v105 = Buffer;
      LOBYTE(v34) = v40 == 4096;
      LfsNormalizeBasicLogFile((PVOID *)va, &Bcb, &v77, v34);
      v41 = (int)Bcb;
    }
    if ( v41 != *((_DWORD *)v39 + 4) || (v42 = v84, v41 != *((_DWORD *)v84 + 5)) )
      ExRaiseStatus(-1073741774);
    v69 = v68;
    LfsUpdateLfcbFromPgHeader((_DWORD)Lfcb, v41, v84[14], v84[13], v68);
    LfsUpdateLfcbFromRestart(Lfcb, v105, v6, v42[12]);
    RestartArea = LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
    v85 = RestartArea;
    v108 = (unsigned __int16 *)(Lfcb + 216);
    v44 = *((unsigned __int16 *)Lfcb + 108);
    v86 = RestartArea + 20;
    if ( (_WORD)v44 == 64 )
    {
      memmove(RestartArea, v6, *((unsigned int *)Lfcb + 59));
      v45 = v86;
      v46 = v108;
    }
    else
    {
      memmove(RestartArea, v6, v44);
      memmove(RestartArea + 32, &v6[*v108], *((unsigned __int16 *)v6 + 10) - (unsigned __int64)*v108);
      v53 = MEMORY[0xFFFFF78000000014];
      v83 = (char *)MEMORY[0xFFFFF78000000014];
      v45 = v86;
      *(_DWORD *)v86 = MEMORY[0xFFFFF78000000014];
      Lfcb = (char *)P;
      *((_DWORD *)P + 122) = v53;
      v46 = v108;
      *v108 = 64;
      *(_DWORD *)(FileOffset.QuadPart + 236) = 160 * *((unsigned __int16 *)Lfcb + 128) + 64;
      RestartArea = v85;
      v85[11] = 64;
      RestartArea[10] = *((_WORD *)Lfcb + 118);
      v41 = (int)Bcb;
    }
    if ( (_BYTE)v103 )
      *v11 |= 0x40000u;
    RestartArea[7] &= ~2u;
    ++*v45;
    *((_QWORD *)Lfcb + 25) = RestartArea;
    *((_QWORD *)Lfcb + 26) = (char *)RestartArea + *v46;
    v85 = 0LL;
    if ( v87 )
    {
      CcUnpinData(v87);
      v87 = 0LL;
    }
    if ( v88 )
    {
      CcUnpinData(v88);
      v88 = 0LL;
    }
    v47 = v111;
    *((_QWORD *)Lfcb + 62) = v111;
    *(_DWORD *)(v47 + 12) = v41;
    *(_QWORD *)(v47 + 16) = Lfcb;
    LfsFindLastLsn(Lfcb, v15);
    if ( LfsForceUpgrade )
    {
      v48 = (__int16 *)(FileOffset.QuadPart + 422);
    }
    else
    {
      Lfcb = (char *)P;
      v48 = (__int16 *)((char *)P + 422);
      if ( *((__int16 *)P + 211) >= 2 )
        goto LABEL_73;
    }
    if ( !LfsForceUpgrade || *v48 >= 2 )
    {
      Lfcb = (char *)P;
      v13 = v110;
LABEL_104:
      LfsFindCurrentAvail((__int64)Lfcb);
      if ( v92 )
        Lfcb[258] = 1;
      goto LABEL_24;
    }
    Lfcb = (char *)P;
LABEL_73:
    v13 = v110;
    if ( (*v110 & 0x19) == 0 && *v15 == 11 )
    {
      LfsCaptureClientRestartArea(Lfcb, &v91, &v93, (__int64)v15);
      v86 = (PVOID)*((_QWORD *)Lfcb + 35);
      LfsReleaseLfcb((__int64)Lfcb);
      LfsDeallocateLfcb(Lfcb);
      Lfcb = (char *)LfsAllocateLfcb(v49, v105, (unsigned int)v106);
      P = Lfcb;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
      *((_DWORD *)Lfcb + 58) = v91;
      *((_QWORD *)Lfcb + 28) = v93;
      v93 = 0LL;
      *((_QWORD *)Lfcb + 73) = v107;
      *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
      *((_QWORD *)Lfcb + 3) = a1;
      v50 = *((_DWORD *)Lfcb + 107) | 0x2000300;
      *((_DWORD *)Lfcb + 107) = v50;
      v16 = *v13;
      if ( (*v13 & 0x20) != 0 )
      {
        v50 |= 0x80000u;
        *((_DWORD *)Lfcb + 107) = v50;
      }
      if ( (v16 & 0x80u) != 0 )
        *((_DWORD *)Lfcb + 107) = v50 | 0x4000000;
LABEL_79:
      v66 = 1;
LABEL_15:
      if ( (v16 & 0x80u) != 0 )
      {
        v20 = 0;
        v21 = 3;
        v22 = (int)Lfcb;
      }
      else
      {
        v17 = v16 & 8;
        v18 = !LfsForceUpgrade || v17;
        if ( !LfsForceUpgrade || v17 )
          v19 = 1;
        else
          v19 = 2;
        v20 = v18;
        v21 = v19;
        v22 = (int)P;
      }
      LfsUpdateLfcbFromPgHeader(v22, (_DWORD)Bcb, v21, v20, v69);
      v83 = (char *)MEMORY[0xFFFFF78000000014];
      Lfcb = (char *)P;
      LfsUpdateLfcbFromNoRestart((_DWORD)P, (_DWORD)v105, (_DWORD)v86, v77, MEMORY[0xFFFFF78000000014], 0, 1);
      v85 = LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
      LfsUpdateRestartAreaFromLfcb(Lfcb, v85);
      *((_QWORD *)Lfcb + 25) = v23;
      *((_QWORD *)Lfcb + 26) = v23 + *((unsigned __int16 *)Lfcb + 108);
      Lfcb[258] = 1;
      v85 = 0LL;
      v24 = v111;
      *((_QWORD *)Lfcb + 62) = v111;
      *(_DWORD *)(v24 + 12) = (_DWORD)Bcb;
      *(_QWORD *)(v24 + 16) = Lfcb;
      goto LABEL_24;
    }
    goto LABEL_104;
  }
  if ( (*v110 & 0x80u) == 0 )
  {
    v56 = *v110 & 8;
    if ( !LfsForceUpgrade || (v54 = 2, v56) )
      v54 = 1;
    v55 = !LfsForceUpgrade || v56;
    v6 = v83;
    Lfcb = (char *)P;
  }
  else
  {
    v54 = 3;
    v55 = 0;
  }
  v57 = 0;
  v80 = 0;
  v58 = 0;
  v79 = 0;
  *v15 = 12;
  v66 = 1;
  v76 = 1;
  v59 = (int)Bcb;
  v97 = (unsigned int)(2 * (_DWORD)Bcb);
  if ( v101 || !(_BYTE)v108 || v65 )
  {
    v83 = (char *)MEMORY[0xFFFFF78000000014];
    v59 = (int)Bcb;
    Lfcb = (char *)P;
    v60 = MEMORY[0xFFFFF78000000014];
  }
  else
  {
    v60 = *((_DWORD *)v6 + 10);
    LODWORD(v83) = v60;
    if ( (_DWORD)Bcb == *((_DWORD *)v84 + 4) )
    {
      if ( (__int64)v105 <= *((_QWORD *)v6 + 3) )
      {
        if ( (v6[14] & 1) == 0 )
        {
          v58 = 1;
          v79 = 1;
          v57 = 1;
          v80 = 1;
        }
        v66 = 0;
        v76 = 0;
      }
      else
      {
        v97 = *((_QWORD *)v6 + 3);
      }
    }
  }
  LfsUpdateLfcbFromPgHeader((_DWORD)Lfcb, v59, v54, v55, 1);
  LfsUpdateLfcbFromNoRestart((_DWORD)Lfcb, (_DWORD)v105, v89, v77, v60, v57, v58);
  v85 = LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
  LfsUpdateRestartAreaFromLfcb(Lfcb, v85);
  *((_QWORD *)Lfcb + 25) = v61;
  *((_QWORD *)Lfcb + 26) = v61 + *((unsigned __int16 *)Lfcb + 108);
  v85 = 0LL;
  if ( v87 )
  {
    CcUnpinData(v87);
    v87 = 0LL;
  }
  if ( v88 )
  {
    CcUnpinData(v88);
    v88 = 0LL;
  }
  v62 = v111;
  *((_QWORD *)Lfcb + 62) = v111;
  *(_DWORD *)(v62 + 12) = v59;
  *(_QWORD *)(v62 + 16) = Lfcb;
  v13 = v110;
  if ( (*v110 & 1) != 0 && v66 )
    ExRaiseStatus(-1073741662);
LABEL_24:
  if ( (*v13 & 1) == 0 )
  {
    Bcb = 0LL;
    Buffer = 0LL;
    FileOffset.QuadPart = 0LL;
    v25 = (unsigned int)(34 * *((_DWORD *)Lfcb + 10)) >> 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v25, 0x7273664Cu);
    *((_QWORD *)Lfcb + 66) = PoolWithTag;
    memset(PoolWithTag, 0, v25);
    Mdl = IoAllocateMdl(*((PVOID *)Lfcb + 66), v25, 0, 0, 0LL);
    *((_QWORD *)Lfcb + 64) = Mdl;
    if ( !Mdl )
      ExRaiseStatus(-1073741670);
    v28 = IoAllocateMdl(*((PVOID *)Lfcb + 66), 16 * *((_DWORD *)Lfcb + 10), 0, 0, 0LL);
    *((_QWORD *)Lfcb + 65) = v28;
    if ( !v28 )
      ExRaiseStatus(-1073741670);
    MmBuildMdlForNonPagedPool(*((PMDL *)Lfcb + 64));
    *((_DWORD *)Lfcb + 62) = 2;
    v29 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * *((_DWORD *)Lfcb + 59)), 0x2073664Cu);
    *((_QWORD *)Lfcb + 30) = v29;
    if ( !v29 )
      ExRaiseStatus(-1073741670);
    FileOffset.QuadPart = *((_QWORD *)Lfcb + 4) - *((unsigned int *)Lfcb + 10);
    CcMapData(*((PFILE_OBJECT *)Lfcb + 3), &FileOffset, *((_DWORD *)Lfcb + 10), 1u, &Bcb, &Buffer);
    CcUnpinData(Bcb);
    LOBYTE(v30) = v76;
    LOBYTE(v31) = v66;
    LfsInitializeLogFilePriv(Lfcb, v31, v97, v30);
    v13 = v110;
  }
  LfsReleaseLfcb((__int64)Lfcb);
  if ( v87 )
    CcUnpinData(v87);
  if ( v88 )
    CcUnpinData(v88);
  if ( v69 && v13[1] < 2 )
    v13[1] = 2;
  return Lfcb;
}
