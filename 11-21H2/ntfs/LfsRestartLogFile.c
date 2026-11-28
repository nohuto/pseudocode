/*
 * XREFs of LfsRestartLogFile @ 0x1C019D938
 * Callers:
 *     LfsOpenLogFile @ 0x1C019D584 (LfsOpenLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C000FF18 (LfsReleaseLfcb.c)
 *     LfsCaptureClientRestartArea @ 0x1C0037654 (LfsCaptureClientRestartArea.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     LfsDeallocateRestartArea @ 0x1C0111E80 (LfsDeallocateRestartArea.c)
 *     LfsFindCurrentAvail @ 0x1C01132B8 (LfsFindCurrentAvail.c)
 *     LfsAllocateRestartArea @ 0x1C01145D4 (LfsAllocateRestartArea.c)
 *     LfsUpdateLfcbFromPgHeader @ 0x1C019EA4C (LfsUpdateLfcbFromPgHeader.c)
 *     LfsReadRestart @ 0x1C019EB18 (LfsReadRestart.c)
 *     LfsPinOrMapData @ 0x1C019EEBC (LfsPinOrMapData.c)
 *     LfsAllocateLfcb @ 0x1C019F054 (LfsAllocateLfcb.c)
 *     LfsInitializeLogFilePriv @ 0x1C019F2A8 (LfsInitializeLogFilePriv.c)
 *     LfsUpdateRestartAreaFromLfcb @ 0x1C019F304 (LfsUpdateRestartAreaFromLfcb.c)
 *     LfsUpdateLfcbFromNoRestart @ 0x1C019F3B8 (LfsUpdateLfcbFromNoRestart.c)
 *     LfsNormalizeBasicLogFile @ 0x1C019F568 (LfsNormalizeBasicLogFile.c)
 *     LfsDeallocateLfcb @ 0x1C019F610 (LfsDeallocateLfcb.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C01B37CC (LfsUpdateLfcbFromRestart.c)
 *     LfsFindLastLsn @ 0x1C01B3A84 (LfsFindLastLsn.c)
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
  PFILE_OBJECT *QuadPart; // r15
  int v18; // ecx
  unsigned __int16 v19; // dx
  unsigned __int16 v20; // cx
  int v21; // r9d
  int v22; // r8d
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rcx
  ULONG v26; // edi
  PVOID PoolWithTag; // rax
  PMDL Mdl; // rax
  PMDL v29; // rax
  PVOID v30; // rax
  __int64 v31; // r9
  __int64 v32; // rdx
  unsigned __int16 *v33; // rdi
  __int64 v34; // r12
  __int64 v35; // r9
  char Restart; // cl
  __int64 v37; // rax
  unsigned __int16 v38; // dx
  bool v39; // al
  unsigned __int16 *v40; // rdi
  int v41; // eax
  int v42; // r12d
  unsigned __int16 *v43; // rdi
  char *v44; // rdi
  size_t v45; // rcx
  unsigned __int16 *v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rcx
  int v49; // eax
  bool v50; // r14
  int v51; // eax
  int v52; // eax
  _WORD *v53; // rax
  int v54; // r8d
  unsigned __int16 v55; // dx
  int v56; // ecx
  char v57; // r15
  char v58; // r12
  int v59; // edi
  int v60; // r13d
  __int64 v61; // rdx
  __int64 v62; // rax
  int Irp; // [rsp+20h] [rbp-158h]
  int Buffer; // [rsp+28h] [rbp-150h]
  char v66; // [rsp+80h] [rbp-F8h] BYREF
  char v67; // [rsp+81h] [rbp-F7h]
  char v68; // [rsp+82h] [rbp-F6h] BYREF
  char v69; // [rsp+83h] [rbp-F5h] BYREF
  char v70; // [rsp+84h] [rbp-F4h]
  char v71; // [rsp+85h] [rbp-F3h] BYREF
  char v72; // [rsp+86h] [rbp-F2h]
  char v73; // [rsp+87h] [rbp-F1h] BYREF
  char v74; // [rsp+88h] [rbp-F0h] BYREF
  char v75; // [rsp+89h] [rbp-EFh] BYREF
  char v76; // [rsp+8Ah] [rbp-EEh] BYREF
  char v77; // [rsp+8Bh] [rbp-EDh]
  unsigned __int16 v78; // [rsp+90h] [rbp-E8h] BYREF
  char v79; // [rsp+98h] [rbp-E0h]
  char v80; // [rsp+99h] [rbp-DFh]
  char v81; // [rsp+9Ah] [rbp-DEh]
  PVOID Bcb; // [rsp+A0h] [rbp-D8h] BYREF
  PVOID P; // [rsp+A8h] [rbp-D0h]
  char *v84; // [rsp+B0h] [rbp-C8h]
  LARGE_INTEGER FileOffset; // [rsp+B8h] [rbp-C0h] BYREF
  unsigned __int16 *v86; // [rsp+C0h] [rbp-B8h] BYREF
  char *RestartArea; // [rsp+C8h] [rbp-B0h]
  PVOID v88; // [rsp+D0h] [rbp-A8h] BYREF
  PVOID v89; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 v90; // [rsp+E0h] [rbp-98h] BYREF
  int v91; // [rsp+E8h] [rbp-90h] BYREF
  __int64 v92; // [rsp+F0h] [rbp-88h] BYREF
  PVOID v93; // [rsp+F8h] [rbp-80h] BYREF
  PVOID v94; // [rsp+100h] [rbp-78h] BYREF
  __int64 v95; // [rsp+108h] [rbp-70h] BYREF
  __int64 v96; // [rsp+110h] [rbp-68h] BYREF
  __int64 v97; // [rsp+118h] [rbp-60h] BYREF
  unsigned __int16 *v98; // [rsp+120h] [rbp-58h] BYREF
  __int64 v99; // [rsp+128h] [rbp-50h]
  _DWORD *v100; // [rsp+130h] [rbp-48h] BYREF
  char v102; // [rsp+188h] [rbp+10h] BYREF
  char v103; // [rsp+189h] [rbp+11h]
  int v104; // [rsp+190h] [rbp+18h] BYREF
  va_list va; // [rsp+198h] [rbp+20h]
  PVOID v106; // [rsp+198h] [rbp+20h] BYREF
  __int64 v107; // [rsp+1A0h] [rbp+28h]
  __int64 v108; // [rsp+1A8h] [rbp+30h]
  unsigned __int16 *v109; // [rsp+1B0h] [rbp+38h] BYREF
  va_list va1; // [rsp+1B0h] [rbp+38h]
  int *v111; // [rsp+1B8h] [rbp+40h]
  __int64 v112; // [rsp+1C0h] [rbp+48h]
  _DWORD *v113; // [rsp+1C8h] [rbp+50h]
  va_list va2; // [rsp+1D0h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v106 = va_arg(va1, PVOID);
  v4 = v106;
  v107 = va_arg(va1, _QWORD);
  v108 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v109 = va_arg(va2, unsigned __int16 *);
  v111 = va_arg(va2, int *);
  v112 = va_arg(va2, _QWORD);
  v113 = va_arg(va2, _DWORD *);
  v104 = a3;
  v103 = v3;
  v94 = v106;
  LODWORD(Bcb) = 0;
  v78 = 1;
  P = 0LL;
  RestartArea = 0LL;
  v6 = 0LL;
  v84 = 0LL;
  v68 = 0;
  v92 = 0LL;
  v86 = 0LL;
  v66 = 0;
  LOBYTE(v109) = 0;
  v69 = 0;
  LOBYTE(v104) = 0;
  v102 = 0;
  v90 = 0LL;
  v88 = 0LL;
  v89 = 0LL;
  v70 = 1;
  v67 = 0;
  v77 = 0;
  v99 = 0LL;
  v93 = (PVOID)LfsLi0;
  v95 = 0LL;
  v91 = 0;
  LOBYTE(v4) = 1;
  LfsNormalizeBasicLogFile((PVOID *)va, &Bcb, &v78, v4);
  v7 = (int)v106;
  Lfcb = (char *)LfsAllocateLfcb(v8, v106, (unsigned int)v107);
  P = Lfcb;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
  *((_QWORD *)Lfcb + 73) = v108;
  *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
  FileOffset.QuadPart = (LONGLONG)(Lfcb + 24);
  *((_QWORD *)Lfcb + 3) = a1;
  v11 = (int *)(Lfcb + 428);
  v12 = *((_DWORD *)Lfcb + 107) | 0x300;
  *((_DWORD *)Lfcb + 107) = v12;
  v13 = v111;
  v14 = *v111;
  if ( (*v111 & 1) != 0 )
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
  v15 = v113;
  if ( (v14 & 4) != 0
    || (LOBYTE(v10) = 1,
        !(unsigned __int8)LfsReadRestart(
                            (_DWORD)Lfcb,
                            (_DWORD)v13,
                            v7,
                            v10,
                            (__int64)&v92,
                            (__int64)&v86,
                            (__int64)&v88,
                            (__int64)&v66,
                            (__int64)va1,
                            (__int64)&v68,
                            (__int64)&v69,
                            (__int64)&v104,
                            (__int64)&v102,
                            (__int64)&v90,
                            (__int64)v113)) )
  {
LABEL_11:
    *v15 = 12;
    v16 = *v13;
    if ( (*v13 & 4) == 0 && !v68 )
    {
      *v15 = 10;
      ExRaiseStatus(-1073741774);
    }
    if ( (v16 & 1) != 0 )
      ExRaiseStatus(-1073741662);
    QuadPart = (PFILE_OBJECT *)FileOffset.QuadPart;
    if ( (*v13 & 4) == 0 )
      goto LABEL_15;
    goto LABEL_75;
  }
  v72 = 0;
  v97 = 0LL;
  v33 = 0LL;
  v98 = 0LL;
  v74 = 0;
  v73 = 0;
  v75 = 0;
  v76 = 0;
  v71 = 0;
  v96 = 0LL;
  v34 = v92;
  v35 = 0LL;
  if ( !v92 )
  {
    *v11 &= ~0x100u;
    v13 = v111;
    Restart = LfsReadRestart(
                (_DWORD)Lfcb,
                (_DWORD)v111,
                v7,
                0,
                (__int64)&v97,
                (__int64)&v98,
                (__int64)&v89,
                (__int64)&v74,
                (__int64)&v73,
                (__int64)&v68,
                (__int64)&v75,
                (__int64)&v76,
                (__int64)&v71,
                (__int64)&v96,
                (__int64)v15);
    v72 = Restart;
    v35 = 0LL;
    if ( Restart )
    {
      if ( v102 )
        goto LABEL_76;
      if ( v71 )
        Restart = 0;
      v72 = Restart;
    }
    if ( !v102 )
    {
LABEL_36:
      if ( Restart )
        *v11 &= ~0x200u;
      v33 = v98;
      goto LABEL_39;
    }
LABEL_76:
    if ( !Restart || !v71 )
    {
      v102 = 0;
      goto LABEL_11;
    }
    goto LABEL_36;
  }
  if ( v102 )
  {
    v102 = 0;
    v13 = v111;
    goto LABEL_11;
  }
  *v11 &= ~0x200u;
  Restart = 0;
  v72 = 0;
LABEL_39:
  if ( !Restart )
    goto LABEL_49;
  if ( v96 <= v90 )
  {
    if ( !(_BYTE)v109 )
      goto LABEL_49;
    if ( !v73 )
      goto LABEL_49;
    v37 = v96;
    if ( v96 != v90 )
      goto LABEL_49;
    v38 = v33[14];
    if ( v86[14] == v38 )
    {
      v39 = (_BYTE)v104 && v76;
      LOBYTE(v104) = v39;
      goto LABEL_49;
    }
    if ( (*((_BYTE *)v33 + v33[12] + 14) & 2) == 0 || v38 != 1 || v33[13] != 1 )
      goto LABEL_49;
    v34 = v97;
    v92 = v97;
    v86 = v33;
    v66 = v74;
    LOBYTE(v109) = v73;
    v69 = v75;
    LOBYTE(v104) = 0;
LABEL_94:
    v90 = v37;
    goto LABEL_49;
  }
  v50 = 1;
  v79 = 1;
  v100 = 0LL;
  v93 = 0LL;
  v68 = 0;
  if ( v66 && v97 != 4096 )
  {
    LOBYTE(Buffer) = 1;
    LOBYTE(Irp) = 1;
    v51 = LfsPinOrMapData(Lfcb, 4096LL, 4096LL, 0LL, Irp, Buffer, &v68, &v100, &v93, v15);
    v35 = 0LL;
    if ( v51 >= 0 )
    {
      v50 = *v100 != 1145784387;
      v79 = v50;
    }
    if ( v93 )
    {
      CcUnpinData(v93);
      v35 = 0LL;
    }
  }
  if ( v50 )
  {
    v34 = v97;
    v92 = v97;
    v86 = v33;
    v66 = v74;
    LOBYTE(v109) = v73;
    v69 = v75;
    LOBYTE(v104) = v76;
    v37 = v96;
    goto LABEL_94;
  }
LABEL_49:
  if ( v34 )
    Lfcb[258] = 1;
  if ( (_BYTE)v109 )
  {
    v6 = (char *)v86 + v86[12];
    v84 = v6;
  }
  if ( v66 || v102 || *((_WORD *)v6 + 6) == 0xFFFF )
  {
    if ( (*v111 & 0x80u) == 0 )
    {
      v56 = *v111 & 8;
      if ( !LfsForceUpgrade || v56 )
      {
        v54 = 1;
      }
      else
      {
        v54 = 2;
        v56 = 0;
      }
      v55 = !LfsForceUpgrade || v56;
      v6 = v84;
      Lfcb = (char *)P;
    }
    else
    {
      v54 = 3;
      v55 = 0;
    }
    v57 = 0;
    v81 = 0;
    v58 = 0;
    v80 = 0;
    *v15 = 12;
    v67 = 1;
    v77 = 1;
    v59 = (int)Bcb;
    v99 = (unsigned int)(2 * (_DWORD)Bcb);
    if ( v102 || !(_BYTE)v109 || v66 )
    {
      v84 = (char *)MEMORY[0xFFFFF78000000014];
      v59 = (int)Bcb;
      Lfcb = (char *)P;
      v60 = MEMORY[0xFFFFF78000000014];
    }
    else
    {
      v60 = *((_DWORD *)v6 + 10);
      LODWORD(v84) = v60;
      if ( (_DWORD)Bcb == *((_DWORD *)v86 + 4) )
      {
        if ( (__int64)v106 <= *((_QWORD *)v6 + 3) )
        {
          if ( (v6[14] & 1) == 0 )
          {
            v58 = 1;
            v80 = 1;
            v57 = 1;
            v81 = 1;
          }
          v67 = 0;
          v77 = 0;
        }
        else
        {
          v99 = *((_QWORD *)v6 + 3);
        }
      }
    }
    LfsUpdateLfcbFromPgHeader((_DWORD)Lfcb, v59, v54, v55, 1);
    LfsUpdateLfcbFromNoRestart((_DWORD)Lfcb, (_DWORD)v106, v90, v78, v60, v57, v58);
    RestartArea = (char *)LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
    LfsUpdateRestartAreaFromLfcb(Lfcb, RestartArea);
    *((_QWORD *)Lfcb + 25) = v61;
    *((_QWORD *)Lfcb + 26) = v61 + *((unsigned __int16 *)Lfcb + 108);
    RestartArea = 0LL;
    if ( v88 )
    {
      CcUnpinData(v88);
      v88 = 0LL;
    }
    if ( v89 )
    {
      CcUnpinData(v89);
      v89 = 0LL;
    }
    v62 = v112;
    *((_QWORD *)Lfcb + 62) = v112;
    *(_DWORD *)(v62 + 12) = v59;
    *(_QWORD *)(v62 + 16) = Lfcb;
    v13 = v111;
    if ( (*v111 & 1) != 0 && v67 )
      ExRaiseStatus(-1073741662);
    goto LABEL_104;
  }
  v40 = v86;
  v41 = *((_DWORD *)v86 + 4);
  v42 = (int)Bcb;
  if ( (_DWORD)Bcb != v41
    && (v106 = v94,
        LOBYTE(v35) = v41 == 4096,
        LfsNormalizeBasicLogFile((PVOID *)va, &Bcb, &v78, v35),
        v42 = (int)Bcb,
        (_DWORD)Bcb != *((_DWORD *)v40 + 4))
    || (v43 = v86, v42 != *((_DWORD *)v86 + 5)) )
  {
    ExRaiseStatus(-1073741774);
  }
  v70 = v69;
  LfsUpdateLfcbFromPgHeader((_DWORD)Lfcb, v42, v86[14], v86[13], v69);
  LfsUpdateLfcbFromRestart(Lfcb, v106, v6, v43[12]);
  v44 = (char *)LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
  RestartArea = v44;
  v109 = (unsigned __int16 *)(Lfcb + 216);
  v45 = *((unsigned __int16 *)Lfcb + 108);
  v94 = Lfcb + 236;
  if ( (_WORD)v45 == 64 )
  {
    memmove(v44, v6, *((unsigned int *)Lfcb + 59));
    v46 = v109;
  }
  else
  {
    memmove(v44, v6, v45);
    memmove(v44 + 64, &v6[*v109], *((unsigned __int16 *)v6 + 10) - (unsigned __int64)*v109);
    v52 = MEMORY[0xFFFFF78000000014];
    v84 = (char *)MEMORY[0xFFFFF78000000014];
    v44 = RestartArea;
    *((_DWORD *)RestartArea + 10) = MEMORY[0xFFFFF78000000014];
    Lfcb = (char *)P;
    *((_DWORD *)P + 122) = v52;
    v46 = v109;
    *v109 = 64;
    v53 = v94;
    *(_DWORD *)v94 = 160 * *((unsigned __int16 *)Lfcb + 128) + 64;
    *((_WORD *)v44 + 11) = 64;
    *((_WORD *)v44 + 10) = *v53;
    v42 = (int)Bcb;
  }
  if ( (_BYTE)v104 )
    *v11 |= 0x40000u;
  *((_WORD *)v44 + 7) &= ~2u;
  ++*((_DWORD *)v44 + 10);
  *((_QWORD *)Lfcb + 25) = v44;
  *((_QWORD *)Lfcb + 26) = &v44[*v46];
  RestartArea = 0LL;
  if ( v88 )
  {
    CcUnpinData(v88);
    v88 = 0LL;
  }
  if ( v89 )
  {
    CcUnpinData(v89);
    v89 = 0LL;
  }
  v47 = v112;
  *((_QWORD *)Lfcb + 62) = v112;
  *(_DWORD *)(v47 + 12) = v42;
  *(_QWORD *)(v47 + 16) = Lfcb;
  LfsFindLastLsn(Lfcb, v15);
  if ( LfsForceUpgrade || (Lfcb = (char *)P, *((__int16 *)P + 211) < 2) )
  {
    Lfcb = (char *)P;
    if ( !LfsForceUpgrade || *((__int16 *)P + 211) >= 2 )
    {
      v13 = v111;
      goto LABEL_102;
    }
  }
  v13 = v111;
  if ( (*v111 & 0x19) != 0 || *v15 != 11 )
  {
LABEL_102:
    LfsFindCurrentAvail((__int64)Lfcb);
    if ( v92 )
      Lfcb[258] = 1;
LABEL_104:
    QuadPart = (PFILE_OBJECT *)FileOffset.QuadPart;
    goto LABEL_24;
  }
  LfsCaptureClientRestartArea(Lfcb, &v91, &v95, (__int64)v15);
  v93 = (PVOID)*((_QWORD *)Lfcb + 35);
  LfsReleaseLfcb((__int64)Lfcb);
  LfsDeallocateLfcb(Lfcb);
  Lfcb = (char *)LfsAllocateLfcb(v48, v106, (unsigned int)v107);
  P = Lfcb;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Lfcb + 57), 1u);
  *((_DWORD *)Lfcb + 58) = v91;
  *((_QWORD *)Lfcb + 28) = v95;
  v95 = 0LL;
  *((_QWORD *)Lfcb + 73) = v108;
  *((_QWORD *)Lfcb + 74) = NtfsSendLogEvent;
  QuadPart = (PFILE_OBJECT *)(Lfcb + 24);
  *((_QWORD *)Lfcb + 3) = a1;
  v49 = *((_DWORD *)Lfcb + 107) | 0x2000300;
  *((_DWORD *)Lfcb + 107) = v49;
  v16 = *v13;
  if ( (*v13 & 0x20) != 0 )
  {
    v49 |= 0x80000u;
    *((_DWORD *)Lfcb + 107) = v49;
  }
  if ( (v16 & 0x80u) != 0 )
    *((_DWORD *)Lfcb + 107) = v49 | 0x4000000;
LABEL_75:
  v67 = 1;
LABEL_15:
  if ( (v16 & 0x80u) != 0 )
  {
    v21 = 0;
    v22 = 3;
    v23 = (int)Lfcb;
  }
  else
  {
    v18 = v16 & 8;
    if ( !LfsForceUpgrade || v18 )
    {
      v19 = 1;
    }
    else
    {
      v18 = 0;
      v19 = 0;
    }
    if ( !LfsForceUpgrade || v18 )
      v20 = 1;
    else
      v20 = 2;
    v21 = v19;
    v22 = v20;
    v23 = (int)P;
  }
  LfsUpdateLfcbFromPgHeader(v23, (_DWORD)Bcb, v22, v21, v70);
  v84 = (char *)MEMORY[0xFFFFF78000000014];
  Lfcb = (char *)P;
  LfsUpdateLfcbFromNoRestart((_DWORD)P, (_DWORD)v106, (_DWORD)v93, v78, MEMORY[0xFFFFF78000000014], 0, 1);
  RestartArea = (char *)LfsAllocateRestartArea((__int64)Lfcb, *((_DWORD *)Lfcb + 21), 0);
  LfsUpdateRestartAreaFromLfcb(Lfcb, RestartArea);
  *((_QWORD *)Lfcb + 25) = v24;
  *((_QWORD *)Lfcb + 26) = v24 + *((unsigned __int16 *)Lfcb + 108);
  Lfcb[258] = 1;
  RestartArea = 0LL;
  v25 = v112;
  *((_QWORD *)Lfcb + 62) = v112;
  *(_DWORD *)(v25 + 12) = (_DWORD)Bcb;
  *(_QWORD *)(v25 + 16) = Lfcb;
LABEL_24:
  if ( (*v13 & 1) == 0 )
  {
    Bcb = 0LL;
    v94 = 0LL;
    FileOffset.QuadPart = 0LL;
    v26 = (unsigned int)(34 * *((_DWORD *)Lfcb + 10)) >> 1;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v26, 0x7273664Cu);
    *((_QWORD *)Lfcb + 66) = PoolWithTag;
    memset(PoolWithTag, 0, v26);
    Mdl = IoAllocateMdl(*((PVOID *)Lfcb + 66), v26, 0, 0, 0LL);
    *((_QWORD *)Lfcb + 64) = Mdl;
    if ( !Mdl )
      ExRaiseStatus(-1073741670);
    v29 = IoAllocateMdl(*((PVOID *)Lfcb + 66), 16 * *((_DWORD *)Lfcb + 10), 0, 0, 0LL);
    *((_QWORD *)Lfcb + 65) = v29;
    if ( !v29 )
      ExRaiseStatus(-1073741670);
    MmBuildMdlForNonPagedPool(*((PMDL *)Lfcb + 64));
    *((_DWORD *)Lfcb + 62) = 2;
    v30 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(2 * *((_DWORD *)Lfcb + 59)), 0x2073664Cu);
    *((_QWORD *)Lfcb + 30) = v30;
    if ( !v30 )
      ExRaiseStatus(-1073741670);
    FileOffset.QuadPart = *((_QWORD *)Lfcb + 4) - *((unsigned int *)Lfcb + 10);
    CcMapData(*QuadPart, &FileOffset, *((_DWORD *)Lfcb + 10), 1u, &Bcb, &v94);
    CcUnpinData(Bcb);
    LOBYTE(v31) = v77;
    LOBYTE(v32) = v67;
    LfsInitializeLogFilePriv(Lfcb, v32, v99, v31);
    v13 = v111;
  }
  LfsReleaseLfcb((__int64)Lfcb);
  if ( v88 )
    CcUnpinData(v88);
  if ( v89 )
    CcUnpinData(v89);
  if ( v70 && v13[1] < 2 )
    v13[1] = 2;
  return Lfcb;
}
