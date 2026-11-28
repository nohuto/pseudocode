/*
 * XREFs of NtfsVerifyAndFixFileRecord @ 0x1C0268064
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AE18 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsCheckInstanceNumber @ 0x1C005AF30 (NtfsCheckInstanceNumber.c)
 *     NtfsRepairTrackFileName @ 0x1C005D048 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileNames @ 0x1C005D704 (NtfsSortFileNames.c)
 *     NtfsSortFileRecord @ 0x1C005D9CC (NtfsSortFileRecord.c)
 *     NtfsUpdateGlobalRepairFlags @ 0x1C005E08C (NtfsUpdateGlobalRepairFlags.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0253824 (NtfsMarkQuotaCorrupt.c)
 *     NtfsRepairAddAttribute @ 0x1C0261BCC (NtfsRepairAddAttribute.c)
 *     NtfsRepairClearAllFileNameFlags @ 0x1C0261DA0 (NtfsRepairClearAllFileNameFlags.c)
 *     NtfsRepairClearInUse @ 0x1C0261E38 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C0262084 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C02629C0 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C0262CF4 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsRepairFileRecordFlags @ 0x1C0262F2C (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C026307C (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairLogAddData @ 0x1C02640DC (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264240 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C0265660 (NtfsRepairRedirect.c)
 *     NtfsRepairSegmentNumber @ 0x1C02657D8 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C0265984 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C0265AC8 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C0265C38 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C02668B0 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C026777C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C026983C (NtfsVerifyAndFixSecurityId.c)
 *     NtfsVerifyAttributeRecord @ 0x1C026999C (NtfsVerifyAttributeRecord.c)
 */

void __fastcall NtfsVerifyAndFixFileRecord(
        LARGE_INTEGER *a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        int *a6)
{
  _QWORD *v6; // r12
  __int64 v7; // rbx
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // r8
  int v13; // edx
  unsigned __int16 v14; // dx
  __int64 v15; // r9
  __int64 QuadPart_high; // rcx
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rdx
  unsigned __int16 v19; // ax
  unsigned __int16 LowPart_high; // cx
  LONG HighPart; // eax
  __int64 v22; // r10
  unsigned int *v23; // rbx
  unsigned __int64 v24; // rdx
  __int64 v25; // rcx
  char *v26; // r9
  __int64 v27; // r8
  unsigned __int16 v28; // dx
  __int64 v29; // rdx
  char v30; // r10
  USHORT v31; // ax
  BOOLEAN v32; // al
  char v33; // cl
  DWORD LowPart; // ecx
  int v35; // edx
  int v36; // ebx
  char v37; // al
  char *v38; // r11
  char v39; // dl
  unsigned int *v40; // rbx
  int v41; // r8d
  char v42; // cl
  char v43; // al
  char v44; // r9
  char v45; // r10
  __int64 v46; // r8
  __int16 v47; // ax
  char v48; // cl
  char *v49; // rax
  char v50; // dl
  bool v51; // zf
  char v52; // cl
  int v53; // eax
  char v54; // cl
  unsigned int v55; // ecx
  int v56; // ebx
  int v57; // ebx
  _QWORD *v58; // rbx
  unsigned int v59; // ebx
  __int16 v60; // ax
  int v61; // eax
  char v62; // bl
  __int64 v63; // r8
  unsigned __int16 v64; // dx
  unsigned int **v65; // rsi
  __int64 v66; // rbx
  __int64 v67; // rdi
  __int64 v68; // [rsp+20h] [rbp-E0h]
  int v69; // [rsp+20h] [rbp-E0h]
  __int64 v70; // [rsp+20h] [rbp-E0h]
  __int64 v71; // [rsp+20h] [rbp-E0h]
  int v72; // [rsp+20h] [rbp-E0h]
  __int64 v73; // [rsp+28h] [rbp-D8h]
  __int64 v74; // [rsp+28h] [rbp-D8h]
  __int64 v75; // [rsp+28h] [rbp-D8h]
  __int64 v76; // [rsp+28h] [rbp-D8h]
  __int64 v77; // [rsp+30h] [rbp-D0h]
  __int64 v78; // [rsp+30h] [rbp-D0h]
  char v79; // [rsp+70h] [rbp-90h]
  char v80; // [rsp+71h] [rbp-8Fh]
  char v81; // [rsp+71h] [rbp-8Fh]
  char v82; // [rsp+72h] [rbp-8Eh]
  char v83; // [rsp+73h] [rbp-8Dh]
  char v84; // [rsp+74h] [rbp-8Ch]
  char v85; // [rsp+75h] [rbp-8Bh]
  char v86; // [rsp+76h] [rbp-8Ah]
  char v87; // [rsp+77h] [rbp-89h]
  char v88; // [rsp+78h] [rbp-88h]
  unsigned int v91; // [rsp+90h] [rbp-70h]
  unsigned __int16 v92; // [rsp+A0h] [rbp-60h]
  char v93; // [rsp+A0h] [rbp-60h]
  char v94; // [rsp+A4h] [rbp-5Ch]
  __int64 QuadPart; // [rsp+A8h] [rbp-58h]
  int v96; // [rsp+B0h] [rbp-50h]
  char v97; // [rsp+B4h] [rbp-4Ch]
  unsigned __int64 v98; // [rsp+B8h] [rbp-48h]
  int v99; // [rsp+B8h] [rbp-48h]
  char *v100; // [rsp+B8h] [rbp-48h]
  char v101; // [rsp+C0h] [rbp-40h]
  char v102; // [rsp+C4h] [rbp-3Ch]
  __int64 v103; // [rsp+C8h] [rbp-38h]
  char *v104; // [rsp+C8h] [rbp-38h]
  __int64 v105; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING String2; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v107[338]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v108; // [rsp+242h] [rbp+142h]

  v6 = (_QWORD *)(a2 + 8);
  v7 = *(_QWORD *)(a2 + 8);
  v10 = 0LL;
  v91 = 0;
  v11 = 0LL;
  QuadPart = a1[12].QuadPart;
  v80 = 1;
  v105 = v7;
  memset(v107, 0, sizeof(v107));
  v108 = 0;
  if ( a3->LowPart != FileSignature )
  {
    *((_QWORD *)a6 + 10) |= 2uLL;
    NtfsRepairLogAddMsg((__int64)a6, 0x6A0Cu, L"%I64x", *v6);
    NtfsRepairLogAddData((__int64)a6, a3, 8u);
LABEL_199:
    *((_QWORD *)a6 + 10) |= 0x80uLL;
    v64 = 26000;
    goto LABEL_200;
  }
  v12 = WORD2(a3->QuadPart);
  v13 = 42;
  if ( (unsigned __int16)v12 < 0x2Au )
  {
LABEL_4:
    *((_QWORD *)a6 + 10) |= 4uLL;
    NtfsRepairLogAddMsg((__int64)a6, 0x6A0Du, L"%x%x%I64x", WORD2(a3->QuadPart), v13, *v6);
    goto LABEL_199;
  }
  if ( (v12 & 1) != 0 )
  {
    *((_QWORD *)a6 + 10) |= 8uLL;
    v14 = 27151;
    v15 = WORD2(a3->QuadPart);
LABEL_198:
    NtfsRepairLogAddMsg((__int64)a6, v14, L"%x%I64x", v15, *v6);
    goto LABEL_199;
  }
  QuadPart_high = HIWORD(a3->QuadPart);
  v17 = *(unsigned int *)(QuadPart + 360);
  if ( (_DWORD)QuadPart_high != (*(_DWORD *)(QuadPart + 360) >> 9) + 1 )
  {
    *((_QWORD *)a6 + 10) |= 0x10uLL;
    NtfsRepairLogAddMsg(
      (__int64)a6,
      0x6A10u,
      L"%x%x%I64x",
      HIWORD(a3->QuadPart),
      (*(_DWORD *)(QuadPart + 360) >> 9) + 1,
      *v6);
    goto LABEL_199;
  }
  v18 = WORD2(a3[2].QuadPart);
  if ( v12 + 2 * QuadPart_high > v18 || v18 + 4 > v17 || v18 != ((v18 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *((_QWORD *)a6 + 10) |= 0x20uLL;
    v14 = 27153;
    v15 = WORD2(a3[2].QuadPart);
    goto LABEL_198;
  }
  if ( a3[3].HighPart != (_DWORD)v17 )
  {
    *((_QWORD *)a6 + 10) |= 0x40uLL;
    NtfsRepairLogAddMsg(
      (__int64)a6,
      0x6A12u,
      L"%x%x%I64x",
      (unsigned int)a3[3].HighPart,
      *(_DWORD *)(QuadPart + 360),
      *v6);
    goto LABEL_199;
  }
  v19 = WORD2(a3->QuadPart);
  v13 = 48;
  v92 = v19;
  if ( v19 != 42 && v19 < 0x30u )
    goto LABEL_4;
  if ( LOWORD(a3[2].LowPart) != 1 && !HIWORD(v105) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 0x69A2u, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
    NtfsRepairSequenceNumber((__int64)a1, a2, (__int64)a3, a4, 1, (__int64)a6);
  }
  if ( !WORD2(v105) && (unsigned int)(v7 - 1) <= 0xE && (_DWORD)v7 != LOWORD(a3[2].LowPart) )
  {
    *((_QWORD *)a6 + 10) |= 0x100uLL;
    NtfsRepairLogAddMsg((__int64)a6, 0x69A2u, L"%x%I64x", LOWORD(a3[2].LowPart), *v6);
    NtfsRepairSequenceNumber((__int64)a1, a2, (__int64)a3, a4, v7, (__int64)a6);
  }
  if ( v92 != 42 )
  {
    LowPart_high = HIWORD(a3[5].u.LowPart);
    if ( LowPart_high != WORD2(v105) || a3[5].HighPart != (_DWORD)v7 )
    {
      HighPart = a3[5].HighPart;
      *((_QWORD *)a6 + 10) |= 0x200uLL;
      LODWORD(v103) = HighPart;
      HIDWORD(v103) = LowPart_high;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A90u, L"%I64x%I64x", v103, *v6);
      NtfsRepairSegmentNumber((__int64)a1, a2, (__int64)a3, a4, (__int64)&v105, a5, (__int64)a6);
    }
  }
  v22 = QuadPart;
  v23 = (unsigned int *)((char *)a3 + WORD2(a3[2].QuadPart));
  v97 = 0;
  v24 = (unsigned __int64)a3 + *(unsigned int *)(QuadPart + 360);
  v98 = v24;
  if ( (unsigned __int64)(v23 + 2) > v24 )
  {
LABEL_196:
    *((_QWORD *)a6 + 10) |= 0x400uLL;
    a6[4] = (_DWORD)v23 - (_DWORD)a3;
    LODWORD(v77) = *((unsigned __int16 *)v23 + 7);
    LODWORD(v73) = *v23;
    LODWORD(v68) = *(_DWORD *)(v22 + 360) - 4;
    NtfsRepairLogAddMsg((__int64)a6, 0x6A16u, L"%I64x%x%x%x%I64x", (char *)v23 - (char *)a3, v68, v73, v77, *v6);
LABEL_201:
    NtfsRepairClearInUse((__int64)a1, a2, (__int64)a3, a5, (__int64)a6);
    if ( (*(_DWORD *)(QuadPart + 4504) & 0x70) != 0 )
      NtfsMarkQuotaCorrupt((__int64)a1, QuadPart);
    NtfsRepairDeleteObjectIdIndexEntryByFileReference((__int64)a1, v6, (__int64)a6);
    NtfsRepairDeleteReparseIndexEntryByFileReference((__int64)a1, v6, (__int64)a6);
    return;
  }
  while ( *v23 != -1 )
  {
    if ( (unsigned __int64)(v23 + 2) > v24 )
    {
      *((_QWORD *)a6 + 10) |= 0x400uLL;
      LODWORD(v77) = *((unsigned __int16 *)v23 + 7);
      LODWORD(v73) = *v23;
      LODWORD(v68) = *(_DWORD *)(v22 + 360) - 8;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A16u, L"%I64x%x%x%x%I64x", (char *)v23 - (char *)a3, v68, v73, v77, *v6);
      goto LABEL_67;
    }
    v25 = v23[1];
    if ( !(_DWORD)v25 )
    {
      *((_QWORD *)a6 + 10) |= 0x800uLL;
      LODWORD(v68) = *((unsigned __int16 *)v23 + 7);
      NtfsRepairLogAddMsg((__int64)a6, 0x6A17u, L"%x%x%I64x", *v23, v68, *v6);
      goto LABEL_67;
    }
    if ( v25 != ((v25 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      *((_QWORD *)a6 + 10) |= 0x1000uLL;
      LODWORD(v73) = *((unsigned __int16 *)v23 + 7);
      LODWORD(v68) = *v23;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A18u, L"%x%x%x%I64x", v23[1], v68, v73, *v6);
      goto LABEL_67;
    }
    v26 = (char *)v23 + v25 + 4;
    if ( (unsigned __int64)v26 > v24 || (unsigned int)v25 > *(_DWORD *)(v22 + 360) )
    {
      *((_QWORD *)a6 + 10) |= 0x2000uLL;
      LODWORD(v77) = *((unsigned __int16 *)v23 + 7);
      LODWORD(v73) = *v23;
      LODWORD(v68) = v24 - (_DWORD)v23 - 4;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A19u, L"%x%x%x%x%I64x", v23[1], v68, v73, v77, *v6);
LABEL_67:
      *v23 = -1;
      a6[3] |= 0x1F00u;
      v78 = (__int64)a6;
      v74 = a5;
      v69 = (_DWORD)v23 - v98 + *(_DWORD *)(QuadPart + 360) + 8;
      goto LABEL_70;
    }
    if ( v80 && (unsigned __int64)a3 + a3[3].LowPart > v24 || v26 > (char *)a3 + a3[3].LowPart )
    {
      *((_QWORD *)a6 + 10) |= 0x4000uLL;
      LODWORD(v73) = *(_DWORD *)(v22 + 360);
      LODWORD(v68) = 0;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A1Au, L"%x%x%x%I64x", a3[3].LowPart, v68, v73, *v6);
      NtfsRepairFirstFreeByte((__int64)a1, a2, a3, a4, *(_DWORD *)(QuadPart + 360), a5, (__int64)a6);
      v80 = 0;
    }
    else
    {
      v80 = 0;
    }
    if ( *v23 == 32 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C00A77A0, 1u);
      *(_DWORD *)(*((_QWORD *)a6 + 5) + 24LL) = 5626;
      *((_QWORD *)a6 + 12) |= 0x80000uLL;
      *(_QWORD *)(a5 + 112) |= 0x60uLL;
      NtfsRepairRedirect((__int64)a1, a5, (__int64 *)a6, 0);
    }
    if ( (unsigned __int8)NtfsVerifyAttributeRecord(a1, a2, v23, a6) )
    {
      v28 = *((_WORD *)v23 + 7);
      if ( v28 < LOWORD(a3[5].LowPart) )
      {
        if ( NtfsCheckInstanceNumber((__int64)v107, v28) )
        {
          if ( (a6[22] & 0x20000) != 0 )
          {
            CcSetDirtyPinnedData(*(PVOID *)(a4 + 16), 0LL);
            a6[3] |= 1u;
            v30 = 0;
          }
          if ( *v23 == 48 && *((_BYTE *)v23 + 9) == v30 )
            ++a6[5];
          if ( v97 == v30 && *v23 == 256 )
          {
            v31 = 2 * *((unsigned __int8 *)v23 + 9);
            String2 = 0LL;
            String2.MaximumLength = v31;
            String2.Length = v31;
            String2.Buffer = (PWCH)((char *)v23 + *((unsigned __int16 *)v23 + 5));
            v32 = RtlEqualUnicodeString(&NtfsEfsName, &String2, 1u);
            v33 = v97;
            if ( v32 )
              v33 = 1;
            v97 = v33;
          }
          v23 = (unsigned int *)((char *)v23 + v23[1]);
          goto LABEL_48;
        }
        *((_QWORD *)a6 + 10) |= 0x200000000uLL;
        LODWORD(v68) = *((unsigned __int16 *)v23 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 0x6A13u, L"%x%x%I64x", *v23);
      }
      else
      {
        *((_QWORD *)a6 + 10) |= 0x100000000uLL;
        LODWORD(v73) = LOWORD(a3[5].LowPart);
        LODWORD(v68) = *((unsigned __int16 *)v23 + 7);
        NtfsRepairLogAddMsg((__int64)a6, 0x6A14u, L"%x%x%x%I64x", *v23, v68, v73, *v6);
        if ( *(_QWORD *)(a4 + 48) )
          v29 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        else
          v29 = *(unsigned int *)v6;
        a3[1] = NtfsWriteLog(
                  (__int64)a1,
                  *(_QWORD *)(QuadPart + 48),
                  *(void **)(a4 + 16),
                  0,
                  0LL,
                  0,
                  2,
                  (__int64 *)a3,
                  a3[3].LowPart,
                  v29 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                  0,
                  0,
                  *(_DWORD *)(QuadPart + 360));
      }
    }
    a6[3] |= 0x1F00u;
    NtfsRepairDeleteAttribute((__int64)a1, a2, v27, (unsigned int **)a4, v68, v23, a5, (__int64)a6);
LABEL_48:
    v24 = v98;
    v22 = QuadPart;
    if ( (unsigned __int64)(v23 + 2) > v98 )
      goto LABEL_196;
  }
  LowPart = a3[3].LowPart;
  v35 = v24 - (_DWORD)v23 - 8;
  v99 = v35;
  if ( LowPart + v35 == *(_DWORD *)(v22 + 360) )
  {
    v36 = a2;
    a6[4] = LowPart;
    goto LABEL_178;
  }
  a6[3] |= 0x1F00u;
  *((_QWORD *)a6 + 10) |= 0x4000uLL;
  LODWORD(v73) = *(_DWORD *)(v22 + 360);
  LODWORD(v68) = v35;
  NtfsRepairLogAddMsg((__int64)a6, 0x6A1Au, L"%x%x%x%I64x", a3[3].LowPart, v68, v73, *v6);
  v78 = (__int64)a6;
  v74 = a5;
  v69 = *(_DWORD *)(QuadPart + 360) - v99;
LABEL_70:
  v36 = a2;
  NtfsRepairFirstFreeByte((__int64)a1, a2, a3, a4, v69, v74, v78);
LABEL_178:
  while ( 2 )
  {
    if ( !NtfsSortFileRecord((__int64)a1, v36, (unsigned __int16 *)a3, a4, a5, (__int64)a6) )
      return;
    v37 = NtfsSortFileNames((__int64)a1, v36, (__int64)a3, a4, a5, (__int64)a6);
    v38 = 0LL;
    if ( !v37 )
      return;
    v39 = 0;
    v40 = (unsigned int *)((char *)a3 + WORD2(a3[2].QuadPart));
    v84 = 0;
    *(_QWORD *)&String2.Length = v40;
    v41 = 0;
    v42 = 0;
    v101 = 0;
    v43 = 0;
    v102 = 0;
    v44 = 0;
    v85 = 0;
    v83 = 0;
    v82 = 0;
    v87 = 0;
    v86 = 0;
    v81 = 0;
    v94 = 0;
    v104 = 0LL;
    v100 = 0LL;
    if ( *v40 != -1 )
    {
      v96 = 0;
      v45 = 0;
      v84 = 0;
      v79 = 0;
      v88 = 0;
      v101 = 0;
      v102 = 0;
      v85 = 0;
      v83 = 0;
      v82 = 0;
      v87 = 0;
      v86 = 0;
      v81 = 0;
      v94 = 0;
      v104 = 0LL;
      v100 = 0LL;
      while ( 1 )
      {
        if ( !v43 && *((_BYTE *)v40 + 8) && *((_QWORD *)v40 + 2) )
        {
          NtfsUpdateGlobalRepairFlags((__int64)v40, (__int64)a6);
          *((_QWORD *)a6 + 10) |= 0x8000uLL;
          v71 = *((_QWORD *)v40 + 2);
          NtfsRepairLogAddMsg((__int64)a6, 0x6998u, L"%x%I64x%x%I64x", *v40);
          NtfsRepairDeleteAttribute((__int64)a1, a2, v46, (unsigned int **)a4, v71, v40, a5, (__int64)a6);
          v42 = v79;
          v41 = v96;
          goto LABEL_135;
        }
        if ( *v40 == 16 )
          break;
        if ( *v40 != 32 )
        {
          if ( *v40 != 48 )
          {
            switch ( *v40 )
            {
              case 0x40u:
                a6[3] &= ~0x800u;
                break;
              case 0x80u:
                v47 = *((_WORD *)v40 + 6);
                if ( !*((_BYTE *)v40 + 9) )
                  v39 = 1;
                v101 = v39;
                if ( v47 < 0 )
                  v44 = 1;
                v102 = v44;
                if ( !v97 )
                  *((_WORD *)v40 + 6) = v47 & 0xBFFF;
                break;
              case 0x90u:
                if ( 2LL * *((unsigned __int8 *)v40 + 9) == 8 )
                {
                  v42 = v79;
                  if ( *(_QWORD *)((char *)v40 + *((unsigned __int16 *)v40 + 5)) == 0x30003300490024LL )
                    v88 = 1;
                  goto LABEL_134;
                }
                break;
              default:
                v42 = v79;
                if ( *v40 == 192 )
                {
                  a6[3] &= ~0x400u;
                  v85 = 1;
                }
                goto LABEL_134;
            }
            goto LABEL_133;
          }
          v48 = v82;
          v49 = (char *)v40 + *((unsigned __int16 *)v40 + 10);
          *(_QWORD *)&String2.Length = v49;
          v50 = v49[65];
          v93 = v50;
          if ( (v50 & 1) != 0 )
          {
            if ( v82 )
            {
              v86 = 1;
            }
            else
            {
              v11 = *(_QWORD *)v49;
              v48 = 1;
              v82 = 1;
              v38 = v49;
              v100 = v49;
              if ( v45 && v104 != v49 )
              {
                if ( *(_QWORD *)v104 == v11 )
                {
                  if ( v49[64] == v104[64] )
                  {
                    v51 = memcmp(v49 + 66, v104 + 66, (unsigned __int8)v104[64]) == 0;
                    v49 = *(char **)&String2.Length;
                    v50 = v93;
                    v38 = *(char **)&String2.Length;
                    v45 = v83;
                    v52 = v94;
                    if ( v51 )
                      v52 = 1;
                    v94 = v52;
                    v48 = 1;
                  }
                  else
                  {
                    v48 = 1;
                  }
                }
                else
                {
                  v81 = 1;
                }
              }
            }
          }
          if ( (v50 & 2) != 0 )
          {
            if ( v45 )
            {
              v87 = 1;
            }
            else
            {
              v10 = *(_QWORD *)v49;
              v83 = 1;
              v104 = v49;
              if ( v48 && v49 != v38 )
              {
                if ( v10 == *(_QWORD *)v38 )
                {
                  if ( v38[64] == v49[64] )
                  {
                    v53 = memcmp(v38 + 66, v49 + 66, 2LL * (unsigned __int8)v49[64]);
                    v54 = v94;
                    if ( !v53 )
                      v54 = 1;
                    v94 = v54;
                  }
                }
                else
                {
                  v81 = 1;
                }
              }
            }
          }
          NtfsRepairTrackFileName(*(unsigned __int8 **)&String2.Length, (__int64)a6);
LABEL_132:
          v41 = v96;
          goto LABEL_133;
        }
        v42 = 1;
        v79 = 1;
LABEL_134:
        ++v41;
        v40 = (unsigned int *)((char *)v40 + v40[1]);
        v96 = v41;
        *(_QWORD *)&String2.Length = v40;
LABEL_135:
        v39 = v101;
        v44 = v102;
        v45 = v83;
        v38 = v100;
        if ( *v40 == -1 )
        {
          v39 = v84;
          v43 = v88;
          goto LABEL_137;
        }
        v43 = v79;
      }
      v84 = 1;
      v55 = *(unsigned int *)((char *)v40 + *((unsigned __int16 *)v40 + 10) + 32);
      v91 = v55;
      if ( !WORD2(v105) && (unsigned int)v105 < 0x10 && (v55 & 6) != 6 )
      {
        *((_QWORD *)a6 + 10) |= 0x10000uLL;
        v56 = v55 | 6;
        LODWORD(v70) = v55 | 6;
        NtfsRepairLogAddMsg((__int64)a6, 0x69A1u, L"%x%x%I64x", v55, v70, *v6);
        LODWORD(v76) = v56;
        v91 = v56;
        v40 = *(unsigned int **)&String2.Length;
        NtfsRepairStandardInformationFileAttributes((__int64)a1, a2, a3, *(__int64 *)&String2.Length, a4, v76, a6);
        v41 = v96;
      }
      if ( ((*(_DWORD *)(a5 + 16) & 0x800) == 0 || (*(_BYTE *)(*(_QWORD *)(a5 + 96) + 2LL) & 2) != 0)
        && *(_QWORD *)(QuadPart + 104)
        && v40[4] >= 0x48 )
      {
        NtfsVerifyAndFixSecurityId((_DWORD)a1, a2, (_DWORD)a3, (_DWORD)v40, a4, (__int64)a6);
        goto LABEL_132;
      }
LABEL_133:
      v42 = v79;
      goto LABEL_134;
    }
LABEL_137:
    if ( !a3[4].QuadPart && (!v39 || v41 == 1) )
    {
      *((_QWORD *)a6 + 10) |= (-(__int64)(v39 != 0) & 0x3FFFE0000LL) + 0x20000;
      v64 = v39 != 0 ? 27297 : 27157;
LABEL_200:
      NtfsRepairLogAddMsg((__int64)a6, v64, L"%I64x", *v6);
      goto LABEL_201;
    }
    if ( !v42 )
    {
      if ( v43 )
      {
        if ( (a3[2].QuadPart & 0x2000000000000LL) == 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x40000uLL;
          v57 = *a6;
          NtfsRepairLogAddMsg((__int64)a6, 0x6979u, L"%I64x", *v6);
          NtfsRepairFileRecordFlags((__int64)a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) | 2, (__int64)a6);
          *a6 = v57 | 2;
        }
      }
      else
      {
        v58 = a6 + 20;
        if ( (a3[2].QuadPart & 0x2000000000000LL) != 0 )
        {
          *v58 |= 0x80000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 0x69E6u, L"%I64x", *v6);
          NtfsRepairFileRecordFlags((__int64)a1, a2, (__int64)a3, a4, HIWORD(a3[2].QuadPart) & 0xFFFD, (__int64)a6);
        }
        if ( !v101 )
        {
          *v58 |= 0x100000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 0x6A30u, L"%I64x", *v6);
          NtfsRepairAddAttribute((__int64)a1, a2, (__int64)a3, a4, v70, v75, (__int64)a6);
        }
      }
    }
    if ( v84 )
    {
      v59 = v91;
      if ( v102 )
      {
        if ( (v91 & 0x200) == 0 )
        {
          *((_QWORD *)a6 + 10) |= 0x200000uLL;
          NtfsRepairLogAddMsg((__int64)a6, 0x6A20u, L"%I64x", *v6);
          v60 = v91;
          v59 = v91 | 0x200;
LABEL_155:
          v61 = v60 & 0x4000;
          if ( v97 )
          {
            if ( !v61 )
            {
              *((_QWORD *)a6 + 10) |= 0x800000uLL;
              NtfsRepairLogAddMsg((__int64)a6, 0x6A23u, L"%I64x", *v6);
              v59 |= 0x4000u;
            }
          }
          else if ( v61 )
          {
            *((_QWORD *)a6 + 10) |= 0x4000000000uLL;
            NtfsRepairLogAddMsg((__int64)a6, 0x6A86u, L"%I64x", *v6);
            v59 &= ~0x4000u;
          }
          if ( v85 )
          {
            if ( (v91 & 0x400) == 0 )
            {
              *((_QWORD *)a6 + 10) |= 0x1000000uLL;
              NtfsRepairLogAddMsg((__int64)a6, 0x6A24u, L"%I64x", *v6);
              v59 |= 0x400u;
            }
          }
          else if ( (v91 & 0x400) != 0 )
          {
            *((_QWORD *)a6 + 10) |= 0x2000000uLL;
            NtfsRepairLogAddMsg((__int64)a6, 0x6A25u, L"%I64x", *v6);
            v59 &= ~0x400u;
          }
          if ( v91 != v59 )
          {
            LODWORD(v75) = v59;
            NtfsRepairStandardInformationFileAttributes(
              (__int64)a1,
              a2,
              a3,
              (__int64)a3 + WORD2(a3[2].QuadPart),
              a4,
              v75,
              a6);
          }
          goto LABEL_167;
        }
      }
      else if ( (v91 & 0x200) != 0 )
      {
        *((_QWORD *)a6 + 10) |= 0x400000uLL;
        NtfsRepairLogAddMsg((__int64)a6, 0x6A21u, L"%I64x", *v6);
        v60 = v91;
        v59 = v91 & 0xFFFFFDFF;
        goto LABEL_155;
      }
      v60 = v91;
      goto LABEL_155;
    }
LABEL_167:
    v62 = 0;
    if ( v81 )
    {
      *((_QWORD *)a6 + 11) |= 0x40000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A27u, L"%I64x%I64x%I64x", v10, v11, *v6);
      v62 = 1;
    }
    if ( v86 )
    {
      *((_QWORD *)a6 + 11) |= 0x80000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A26u, L"%I64x", *v6);
      v62 = 1;
    }
    if ( v87 )
    {
      *((_QWORD *)a6 + 11) |= 0x100000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A28u, L"%I64x", *v6);
      v62 = 1;
    }
    if ( v83 != v82 )
    {
      *((_QWORD *)a6 + 11) |= (-(__int64)(v83 != 0) & 0x200000000LL) + 0x200000000LL;
      NtfsRepairLogAddMsg((__int64)a6, 27179 - (v83 != 0), L"%I64x", *v6);
      v62 = 1;
    }
    if ( v94 )
    {
      *((_QWORD *)a6 + 11) |= 0x800000000uLL;
      NtfsRepairLogAddMsg((__int64)a6, 0x6A2Cu, L"%I64x", *v6);
      if ( v62 )
        goto LABEL_182;
      v36 = a2;
      LOBYTE(v77) = 3;
      NtfsRepairSetFileNameFlags((__int64)a1, a2, a3, (__int64)(v104 - 24), a4, a6, v77);
      NtfsRepairDeleteAttribute(
        (__int64)a1,
        a2,
        v63,
        (unsigned int **)a4,
        v72,
        (unsigned int *)v100 - 6,
        a5,
        (__int64)a6);
      continue;
    }
    break;
  }
  if ( v62 )
  {
LABEL_182:
    v65 = (unsigned int **)a4;
    v66 = a2;
    NtfsRepairClearAllFileNameFlags((int)a1, a2, (__int64)a3, a4, (__int64)a6);
    v67 = a5;
    if ( NtfsSortFileRecord((__int64)a1, a2, (unsigned __int16 *)a3, a4, a5, (__int64)a6) )
      goto LABEL_185;
  }
  else
  {
    v66 = a2;
    v67 = a5;
    v65 = (unsigned int **)a4;
LABEL_185:
    if ( (*(_DWORD *)(v67 + 16) & 0x800) == 0 || (*(_BYTE *)(*(_QWORD *)(v67 + 96) + 2LL) & 2) != 0 )
    {
      if ( !NtfsVerifyAndFixAllocationsForBadFRS((__int64)a1, (__int64)a3, v67, (__int64)a6) )
        return;
      NtfsVerifyAndFixFileNamesInIndices(a1, v66, (__int64)a3, v65, v67, (__int64)a6);
    }
    if ( (a6[3] & 0x100) != 0 && (*(_DWORD *)(QuadPart + 4504) & 0x70) != 0 )
      NtfsMarkQuotaCorrupt((__int64)a1, QuadPart);
    if ( (a6[3] & 0x400) != 0 )
      NtfsRepairDeleteReparseIndexEntryByFileReference((__int64)a1, v6, (__int64)a6);
    if ( (a6[3] & 0x800) != 0 )
      NtfsRepairDeleteObjectIdIndexEntryByFileReference((__int64)a1, v6, (__int64)a6);
  }
}
