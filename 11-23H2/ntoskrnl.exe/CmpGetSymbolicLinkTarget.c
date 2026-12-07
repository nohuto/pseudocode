/*
 * XREFs of CmpGetSymbolicLinkTarget
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmEqualTrans
 *     CmpAttachToRegistryProcess
 *     CmpCleanUpKcbCachedSymlink
 *     CmpCompareUnicodeString
 *     CmpComputeComponentHashes
 *     CmpConstructAndCacheName
 *     CmpDereferenceKeyControlBlock
 *     CmpFindNameInListWithStatus
 *     CmpGetComponentNameAtIndex
 *     CmpGetKcbAtLayerHeight
 *     CmpGetValueData
 *     CmpIsKeyStackDeleted
 *     CmpLockKcbShared
 *     CmpLockKcbStackShared
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockKcb
 *     CmpUnlockKcbStack
 *     CmpValidateComponents
 *     CmSiFreeMemory
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeBugCheckEx
 *     memset
 *     RtlInitUnicodeString
 *     RtlpInterlockedPushEntrySList
 *     RtlUnicodeStringCat
 *     RtlUnicodeStringCopy
 */

__int64 __fastcall CmpGetSymbolicLinkTarget(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        volatile signed __int64 **a9,
        __int64 *a10)
{
  unsigned int v10; // r12d
  unsigned int v11; // esi
  ULONG_PTR v12; // r15
  __int64 v13; // r9
  __int16 *v14; // rdi
  __int64 v15; // rax
  char v16; // cl
  __int64 v17; // r13
  unsigned __int64 v18; // r15
  char v19; // al
  signed __int64 v20; // rcx
  __int16 v21; // bx
  __int64 v22; // r12
  ULONG_PTR v23; // rcx
  unsigned int v24; // r14d
  unsigned int v25; // edi
  unsigned int v26; // ecx
  unsigned __int16 *v27; // rax
  wchar_t *v28; // r12
  int NameInListWithStatus; // ebx
  __int16 v30; // r9
  unsigned __int16 v31; // r8
  unsigned __int64 v32; // rcx
  __int16 v33; // r8
  unsigned __int64 v34; // r9
  unsigned __int16 v35; // ax
  char *v36; // rdx
  unsigned __int64 v37; // rcx
  signed __int64 v38; // r10
  unsigned __int64 v39; // r9
  unsigned int v40; // r15d
  unsigned __int16 *v41; // rcx
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // r9
  unsigned __int64 v44; // r10
  unsigned __int16 v45; // ax
  _WORD *v46; // rcx
  unsigned __int64 v47; // r8
  __int16 v48; // r9
  unsigned __int64 v49; // rdx
  char *v50; // r11
  UNICODE_STRING *v51; // rbx
  void *v52; // rcx
  ULONG_PTR v53; // rdi
  ULONG_PTR *v54; // rax
  __int16 v55; // di
  unsigned int v56; // esi
  __int64 KcbAtLayerHeight; // rax
  __int16 v58; // r10
  __int64 v59; // rbx
  __int64 v60; // r8
  __int16 v61; // ax
  ULONG_PTR *v62; // rsi
  ULONG_PTR v63; // rcx
  ULONG_PTR v64; // rdx
  unsigned __int64 CellFlat; // rax
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rax
  bool v69; // zf
  unsigned int v70; // r14d
  unsigned int v71; // edx
  unsigned int v72; // ebx
  __int64 v73; // r15
  unsigned __int16 *ComponentNameAtIndex; // rax
  int v75; // edx
  wchar_t *Buffer; // rdi
  volatile signed __int64 *v77; // rsi
  wchar_t *v78; // r15
  unsigned __int16 Length; // di
  UNICODE_STRING v80; // xmm6
  __int16 v81; // r8
  wchar_t *v82; // rax
  __int16 MaximumLength; // dx
  __int16 v84; // cx
  unsigned int v85; // ebx
  __int64 v86; // r8
  int v87; // ebx
  ULONG_PTR v88; // rcx
  ULONG_PTR v89; // rdx
  unsigned __int64 v90; // rax
  int v91; // ebx
  __int64 v92; // rcx
  ULONG_PTR v93; // rcx
  unsigned int v94; // ebx
  __int64 v95; // rax
  __int64 v96; // rcx
  __int64 v97; // rsi
  const UNICODE_STRING *v98; // rax
  UNICODE_STRING *v99; // rbx
  void *v100; // rcx
  _SLIST_ENTRY *v101; // rdx
  struct _KPRCB *CurrentPrcb; // r8
  _GENERAL_LOOKASIDE *L; // rcx
  char v105; // [rsp+40h] [rbp-C0h]
  char v106[15]; // [rsp+41h] [rbp-BFh] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v109; // [rsp+70h] [rbp-90h]
  __int16 v110; // [rsp+74h] [rbp-8Ch] BYREF
  __int16 v111; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v112; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v113; // [rsp+80h] [rbp-80h] BYREF
  __int64 v114; // [rsp+88h] [rbp-78h] BYREF
  __int64 v115; // [rsp+90h] [rbp-70h]
  ULONG_PTR BugCheckParameter3; // [rsp+98h] [rbp-68h]
  __int16 v117; // [rsp+A0h] [rbp-60h]
  PVOID P; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v119; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v120; // [rsp+B8h] [rbp-48h]
  UNICODE_STRING v121; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v122; // [rsp+D0h] [rbp-30h]
  UNICODE_STRING SourceString; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v124; // [rsp+E8h] [rbp-18h]
  __int128 v125; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v126; // [rsp+100h] [rbp+0h]
  volatile signed __int64 **v127; // [rsp+108h] [rbp+8h]
  __int64 *v128; // [rsp+110h] [rbp+10h]
  __int64 v129; // [rsp+118h] [rbp+18h]
  __int128 v130; // [rsp+120h] [rbp+20h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+130h] [rbp+30h]
  PSLIST_ENTRY v132[22]; // [rsp+140h] [rbp+40h] BYREF

  v129 = a7;
  v126 = a8;
  v127 = a9;
  v10 = a4;
  v11 = a3;
  v122 = a2;
  v115 = a1;
  v128 = a10;
  v109 = a4;
  v117 = a3;
  DestinationString = 0LL;
  v113 = 0LL;
  SourceString = 0LL;
  v114 = 0LL;
  v119 = 0LL;
  v110 = 0;
  v125 = 0LL;
  v111 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v105 = 1;
  BugCheckParameter2 = 0LL;
  v106[3] = 0;
  *(_WORD *)v106 = 0;
  HvpGetCellContextReinitialize((__int64)&v113);
  v120 = 0LL;
  *(_DWORD *)&v106[7] = -1;
  v12 = 0LL;
  BugCheckParameter3 = 0LL;
  HvpGetCellContextReinitialize((__int64)&v114);
  P = 0LL;
  v112 = 0;
  HvpGetCellContextReinitialize((__int64)&v119);
  memset(v132, 0, 0xA8uLL);
  v13 = v115;
  v130 = 0LL;
  WORD1(v130) = -1;
  v14 = (__int16 *)(v115 + 2);
  *(_OWORD *)Privileges = 0LL;
  if ( a5 || *v14 )
  {
    v15 = *v14;
    v16 = 0;
    v106[2] = 0;
    if ( (int)v15 >= 2 )
    {
      _mm_lfence();
      v106[2] = 0;
      v17 = *(_QWORD *)(*(_QWORD *)(v115 + 24) + 8 * v15 - 16);
LABEL_69:
      if ( (*(_DWORD *)(a6 + 160) & 1) == 0 )
      {
        CmpAttachToRegistryProcess(a6 + 168);
        *(_DWORD *)(a6 + 160) |= 1u;
        v13 = v115;
      }
      v55 = *v14;
      v124 = 0LL;
      if ( v55 < 0 )
      {
        goto LABEL_175;
      }
      v56 = *(_DWORD *)&v106[7];
      while ( 1 )
      {
        KcbAtLayerHeight = CmpGetKcbAtLayerHeight(v13, v55);
        v59 = KcbAtLayerHeight;
        if ( !v60
          && (*(_DWORD *)(KcbAtLayerHeight + 40) != -1
           || (*(_DWORD *)(*(_QWORD *)(KcbAtLayerHeight + 32) + 4112LL) & 0x2000) == 0) )
        {
          v124 = KcbAtLayerHeight;
        }
        if ( *(_WORD *)(KcbAtLayerHeight + 66) && *(_BYTE *)(KcbAtLayerHeight + 65) == 1 )
        {
          goto LABEL_175;
        }
        if ( *(_DWORD *)(KcbAtLayerHeight + 40) == -1 )
        {
          goto LABEL_93;
        }
        if ( !CmEqualTrans(*(_QWORD *)(KcbAtLayerHeight + 288), a5) )
        {
          break;
        }
        if ( *(_DWORD *)(v59 + 280) )
        {
          v62 = (ULONG_PTR *)(v59 + 32);
          NameInListWithStatus = CmpFindNameInListWithStatus(
                                   *(_QWORD *)(v59 + 32),
                                   (unsigned int *)(v59 + 280),
                                   (__int64)&CmSymbolicLinkValueName,
                                   0,
                                   0LL,
                                   &v106[7]);
LABEL_90:
          if ( NameInListWithStatus >= 0 )
          {
            v12 = *v62;
            v56 = *(_DWORD *)&v106[7];
            BugCheckParameter3 = v12;
LABEL_97:
            if ( v56 != -1 )
            {
              v68 = (*(_BYTE *)(v12 + 140) & 1) != 0
                  ? HvpGetCellFlat(v12, v56, &v114)
                  : HvpGetCellPaged(v12, v56, (__int64)&v114);
              v69 = (*(_BYTE *)(v68 + 16) & 2) == 0;
              v120 = v68;
              if ( v69 && *(_DWORD *)(v68 + 12) == 6 )
              {
                if ( !CmpGetValueData(v12, v56, v68, &v112, (__int64)&P, (__int64)&v106[1], &v119) )
                {
                  NameInListWithStatus = -1073741670;
                  goto LABEL_176;
                }
                if ( v112 <= 0xFFFF && (v112 & 1) == 0 )
                {
                  v70 = v117;
                  v71 = v117;
                  SourceString.Buffer = (wchar_t *)P;
                  SourceString.Length = v112;
                  SourceString.MaximumLength = v112;
                  v72 = (unsigned __int16)v112;
                  if ( v117 < v10 )
                  {
                    v73 = v122;
                    do
                    {
                      ComponentNameAtIndex = (unsigned __int16 *)CmpGetComponentNameAtIndex(v73, v71);
                      v71 = v75 + 1;
                      v72 += *ComponentNameAtIndex + 2;
                    }
                    while ( v71 < v10 );
                    v12 = BugCheckParameter3;
                  }
                  if ( v72 <= 0xFFFF )
                  {
                    DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v72, '66MC');
                    Buffer = DestinationString.Buffer;
                    if ( !DestinationString.Buffer )
                    {
                      NameInListWithStatus = -1073741670;
                      goto LABEL_179;
                    }
                    v77 = 0LL;
                    DestinationString.Length = 0;
                    DestinationString.MaximumLength = v72;
                    RtlUnicodeStringCopy(&DestinationString, &SourceString);
                    if ( v106[1] )
                    {
                      ExFreePoolWithTag(P, 0);
                    }
                    else if ( (*(_BYTE *)(v12 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(v12, (__int64)&v119);
                    }
                    else
                    {
                      HvpReleaseCellPaged(v12, (unsigned int *)&v119);
                    }
                    v69 = (*(_BYTE *)(v12 + 140) & 1) == 0;
                    P = 0LL;
                    if ( v69 )
                    {
                      HvpReleaseCellPaged(v12, (unsigned int *)&v114);
                    }
                    else
                    {
                      HvpReleaseCellFlat(v12, (__int64)&v114);
                    }
                    v120 = 0LL;
                    CmpUnlockKcbStack(v115);
                    v78 = DestinationString.Buffer;
                    Length = DestinationString.Length;
                    v80 = DestinationString;
                    v105 = 0;
                    if ( !v106[2] )
                    {
                      goto LABEL_163;
                    }
                    v121 = DestinationString;
                    v81 = 0;
                    *((_QWORD *)&v125 + 1) = DestinationString.Buffer;
                    LOWORD(v125) = 0;
                    WORD1(v125) = DestinationString.MaximumLength;
                    if ( DestinationString.Length )
                    {
                      v82 = v121.Buffer;
                      MaximumLength = v121.MaximumLength;
                      v84 = v121.Length;
                      while ( *v82 == 92 )
                      {
                        ++v82;
                        v84 -= 2;
                        MaximumLength -= 2;
                        v121.Buffer = v82;
                        v81 += 2;
                        v121.Length = v84;
                        v121.MaximumLength = MaximumLength;
                        LOWORD(v125) = v81;
                        if ( !v84 )
                        {
                          goto LABEL_135;
                        }
                      }
                      if ( v84 )
                      {
                        while ( *v82 != 92 )
                        {
                          ++v82;
                          v84 -= 2;
                          MaximumLength -= 2;
                          v121.Buffer = v82;
                          v81 += 2;
                          v121.Length = v84;
                          v121.MaximumLength = MaximumLength;
                          LOWORD(v125) = v81;
                          if ( !v84 )
                          {
                            goto LABEL_135;
                          }
                        }
                        do
                        {
                          if ( *v82 != 92 )
                          {
                            break;
                          }
                          ++v82;
                          MaximumLength -= 2;
                          v84 -= 2;
                        }
                        while ( v84 );
                        v121.Buffer = v82;
                        v121.Length = v84;
                        v121.MaximumLength = MaximumLength;
                      }
LABEL_135:
                      v77 = 0LL;
                    }
                    if ( (unsigned int)CmpCompareUnicodeString((__int64)&v125, (__int64)&CmRegistryRootName, 2)
                      || (int)CmpComputeComponentHashes((__m128i *)&v121, &v110, (__int64)v132) < 0
                      || (v85 = v110, (int)CmpValidateComponents(v110, (__int64)v132) < 0)
                      || (int)CmpPerformCompleteKcbCacheLookup(
                                *((_QWORD *)CmpRegistryRootObject + 1),
                                0,
                                v85,
                                (__int64)v132,
                                0LL,
                                (volatile signed __int64 **)&BugCheckParameter2,
                                v106,
                                &v111) < 0 )
                    {
LABEL_163:
                      v77 = (volatile signed __int64 *)BugCheckParameter2;
LABEL_164:
                      BugCheckParameter2 = (ULONG_PTR)v77;
                    }
                    else
                    {
                      if ( v111 != (_WORD)v85 )
                      {
                        CmpDereferenceKeyControlBlock(BugCheckParameter2);
                        goto LABEL_164;
                      }
                      v77 = (volatile signed __int64 *)BugCheckParameter2;
                      if ( (int)CmpStartKcbStackForTopLayerKcb((__int64)&v130, BugCheckParameter2) >= 0 )
                      {
                        CmpLockKcbStackShared((__int64)&v130);
                        v87 = CmpConstructAndCacheName((__int64)v77, 0LL, v86);
                        CmpUnlockKcbStack((__int64)&v130);
                        if ( v87 >= 0 )
                        {
                          if ( v106[0] )
                          {
                            CmpUnlockHashEntryByKcb((__int64)v77);
                            v106[0] = 0;
                          }
                          CmpLockKcbStackTopExclusiveRestShared(v115);
                          v105 = 1;
                          if ( !CmpIsKeyStackDeleted(v115, 0LL) )
                          {
                            v88 = *(_QWORD *)(v17 + 32);
                            v89 = *(unsigned int *)(v17 + 40);
                            v90 = (*(_BYTE *)(v88 + 140) & 1) != 0
                                ? HvpGetCellFlat(v88, v89, &v113)
                                : HvpGetCellPaged(v88, v89, (__int64)&v113);
                            v91 = CmpFindNameInListWithStatus(
                                    *(_QWORD *)(v17 + 32),
                                    (unsigned int *)(v90 + 36),
                                    (__int64)&CmSymbolicLinkValueName,
                                    0,
                                    0LL,
                                    &v106[7]);
                            v92 = *(_QWORD *)(v17 + 32);
                            if ( (*(_BYTE *)(v92 + 140) & 1) != 0 )
                            {
                              HvpReleaseCellFlat(v92, (__int64)&v113);
                            }
                            else
                            {
                              HvpReleaseCellPaged(v92, (unsigned int *)&v113);
                            }
                            if ( v91 >= 0 )
                            {
                              v93 = *(_QWORD *)(v17 + 32);
                              v94 = *(_DWORD *)&v106[7];
                              BugCheckParameter3 = v93;
                              v95 = (*(_BYTE *)(v93 + 140) & 1) != 0
                                  ? HvpGetCellFlat(v93, *(unsigned int *)&v106[7], &v114)
                                  : HvpGetCellPaged(v93, *(unsigned int *)&v106[7], (__int64)&v114);
                              v69 = *(_DWORD *)(v95 + 12) == 6;
                              v120 = v95;
                              if ( v69
                                && CmpGetValueData(
                                     BugCheckParameter3,
                                     v94,
                                     v95,
                                     &v112,
                                     (__int64)&P,
                                     (__int64)&v106[1],
                                     &v119)
                                && v112 <= 0xFFFF
                                && (v112 & 1) == 0 )
                              {
                                SourceString.Length = v112;
                                SourceString.MaximumLength = v112;
                                SourceString.Buffer = (wchar_t *)P;
                                if ( !(unsigned int)CmpCompareUnicodeString(
                                                      (__int64)&DestinationString,
                                                      (__int64)&SourceString,
                                                      0) )
                                {
                                  CmpCleanUpKcbCachedSymlink(v17, v129);
                                  *(_QWORD *)(v17 + 104) = v77;
                                  CmpReferenceKeyControlBlockUnsafe(v77);
                                  v96 = v115;
                                  *(_WORD *)(v17 + 8) |= 8u;
                                  CmpUnlockKcbStack(v96);
                                  v105 = 0;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v70 < v10 )
                    {
                      v97 = v122;
                      while ( 1 )
                      {
                        v98 = (const UNICODE_STRING *)CmpGetComponentNameAtIndex(v97, v70);
                        DestinationString.Length = Length + 2;
                        v78[(unsigned __int64)Length >> 1] = 92;
                        RtlUnicodeStringCat(&DestinationString, v98);
                        if ( ++v70 >= v10 )
                        {
                          break;
                        }
                        v78 = DestinationString.Buffer;
                        Length = DestinationString.Length;
                      }
                      v80 = DestinationString;
                      v77 = (volatile signed __int64 *)BugCheckParameter2;
                    }
                    v99 = (UNICODE_STRING *)v126;
                    v100 = *(void **)(v126 + 8);
                    if ( v100 )
                    {
                      ExFreePoolWithTag(v100, 0);
                      v99->Buffer = 0LL;
                    }
                    if ( v106[0] )
                    {
                      CmpUnlockHashEntryByKcb((__int64)v77);
                    }
                    BugCheckParameter2 = 0LL;
                    *v127 = v77;
                    *v99 = v80;
                    RtlInitUnicodeString(&DestinationString, 0LL);
                    NameInListWithStatus = 0;
                    *v128 = v124;
                    goto LABEL_176;
                  }
                }
              }
            }
LABEL_175:
            NameInListWithStatus = -1073741772;
LABEL_176:
            Buffer = DestinationString.Buffer;
            if ( DestinationString.Buffer )
            {
              ExFreePoolWithTag(DestinationString.Buffer, 0);
            }
            v12 = BugCheckParameter3;
LABEL_179:
            if ( P )
            {
              if ( v106[1] )
              {
                ExFreePoolWithTag(P, 0);
              }
              else if ( (*(_BYTE *)(v12 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v12, (__int64)&v119);
              }
              else
              {
                HvpReleaseCellPaged(v12, (unsigned int *)&v119);
              }
            }
            if ( v120 )
            {
              if ( (*(_BYTE *)(v12 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v12, (__int64)&v114);
              }
              else
              {
                HvpReleaseCellPaged(v12, (unsigned int *)&v114);
              }
            }
            if ( Buffer )
            {
              ExFreePoolWithTag(Buffer, 0);
            }
            if ( v105 )
            {
              CmpUnlockKcbStack(v115);
            }
            goto LABEL_193;
          }
          if ( NameInListWithStatus != -1073741772 )
          {
            goto LABEL_176;
          }
          v56 = *(_DWORD *)&v106[7];
          v58 = -1;
          v13 = v115;
LABEL_93:
          v61 = v58;
          goto LABEL_94;
        }
        v13 = v115;
        v56 = -1;
        *(_DWORD *)&v106[7] = -1;
        v61 = -1;
LABEL_94:
        v55 += v61;
        if ( v55 < 0 )
        {
          goto LABEL_97;
        }
      }
      v63 = *(_QWORD *)(v59 + 32);
      v62 = (ULONG_PTR *)(v59 + 32);
      v64 = *(unsigned int *)(v59 + 40);
      if ( (*(_BYTE *)(v63 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(v63, v64, &v113);
      }
      else
      {
        CellFlat = HvpGetCellPaged(v63, v64, (__int64)&v113);
      }
      v66 = CmpFindNameInListWithStatus(
              *v62,
              (unsigned int *)(CellFlat + 36),
              (__int64)&CmSymbolicLinkValueName,
              0,
              0LL,
              &v106[7]);
      v67 = *v62;
      NameInListWithStatus = v66;
      if ( (*(_BYTE *)(*v62 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v67, (__int64)&v113);
      }
      else
      {
        HvpReleaseCellPaged(v67, (unsigned int *)&v113);
      }
      goto LABEL_90;
    }
  }
  else
  {
    LOWORD(v15) = *v14;
    v16 = 1;
    v106[2] = 1;
  }
  _mm_lfence();
  v17 = *(_QWORD *)(v115 + 8LL * (__int16)v15 + 8);
  if ( !v16 || (*(_DWORD *)(v17 + 8) & 8) == 0 )
  {
    goto LABEL_69;
  }
  BugCheckParameter2 = *(_QWORD *)(v17 + 104);
  v18 = *(_QWORD *)(BugCheckParameter2 + 296);
  v19 = v18 & 1;
  if ( (v18 & 1) != 0 )
  {
    v18 &= ~1uLL;
  }
  if ( !v18 || v19 )
  {
    v12 = BugCheckParameter3;
    goto LABEL_69;
  }
  v20 = _InterlockedIncrement64((volatile signed __int64 *)BugCheckParameter2);
  if ( !v20 )
  {
    KeBugCheckEx(0x51u, 0x24uLL, BugCheckParameter2, 0LL, 0LL);
  }
  if ( v20 == 1 )
  {
    KeBugCheckEx(0x51u, 0x15uLL, 0LL, 0LL, 0LL);
  }
  v21 = 0;
  if ( *v14 >= 0 )
  {
    v22 = v13;
    do
    {
      if ( v21 < 2 )
      {
        v23 = *(_QWORD *)(v22 + 8LL * v21 + 8);
      }
      else
      {
        v23 = *(_QWORD *)(*(_QWORD *)(v22 + 24) + 8LL * v21 - 16);
      }
      CmpUnlockKcb(v23);
      ++v21;
    }
    while ( v21 <= *v14 );
    LOWORD(v10) = v109;
  }
  v105 = 0;
  CmpLockKcbShared(BugCheckParameter2);
  v24 = *(unsigned __int16 *)v18;
  v25 = v11;
  v26 = v11;
  for ( v106[3] = 1; v26 < (__int16)v10; ++v26 )
  {
    if ( v26 >= 8 )
    {
      v27 = (unsigned __int16 *)(*(_QWORD *)(v122 + 160) + 16 * (v26 - 8 + 6LL));
    }
    else
    {
      v27 = (unsigned __int16 *)(v122 + 16 * (v26 + 2LL));
    }
    v24 += *v27 + 2;
  }
  if ( v24 > 0xFFFF )
  {
    goto LABEL_175;
  }
  DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v24, '66MC');
  v28 = DestinationString.Buffer;
  if ( DestinationString.Buffer )
  {
    DestinationString.MaximumLength = v24;
    DestinationString.Length = 0;
    v30 = v24 & 1;
    v31 = 0;
    *(_WORD *)&v106[3] = v30;
    if ( (v24 & 1) == 0 && (_WORD)v24 != 0xFFFF )
    {
      v32 = *(unsigned __int16 *)v18;
      v33 = 0;
      v34 = (unsigned __int64)(unsigned __int16)v24 >> 1;
      if ( (v32 & 1) == 0 )
      {
        v35 = *(_WORD *)(v18 + 2);
        if ( (v35 & 1) == 0
          && (unsigned __int16)v32 <= v35
          && v35 != 0xFFFF
          && (*(_QWORD *)(v18 + 8) || !(_WORD)v32 && !v35) )
        {
          v36 = *(char **)(v18 + 8);
          v37 = v32 >> 1;
          if ( v34 )
          {
            v38 = (char *)DestinationString.Buffer - v36;
            v39 = v34 - v37;
            do
            {
              if ( !v37 )
              {
                break;
              }
              --v37;
              *(_WORD *)&v36[v38] = *(_WORD *)v36;
              ++v33;
              v36 += 2;
            }
            while ( v39 + v37 );
          }
        }
      }
      v30 = *(_WORD *)&v106[3];
      v31 = 2 * v33;
      DestinationString.Length = v31;
    }
    v40 = v109;
    if ( v11 < v109 )
    {
      do
      {
        if ( v25 >= 8 )
        {
          v41 = (unsigned __int16 *)(*(_QWORD *)(v122 + 160) + 16 * (v25 - 8 + 6LL));
        }
        else
        {
          v41 = (unsigned __int16 *)(v122 + 16 * (v25 + 2LL));
        }
        v42 = v31;
        v31 += 2;
        DestinationString.Length = v31;
        v28[v42 >> 1] = 92;
        if ( (v31 & 1) == 0 && !v30 && v31 <= (unsigned __int16)v24 && (_WORD)v24 != 0xFFFF )
        {
          v43 = *v41;
          v44 = (unsigned __int64)v31 >> 1;
          if ( (v43 & 1) == 0 )
          {
            v45 = v41[1];
            if ( (v45 & 1) == 0
              && (unsigned __int16)v43 <= v45
              && v45 != 0xFFFF
              && (*((_QWORD *)v41 + 1) || !(_WORD)v43 && !v45) )
            {
              v46 = (_WORD *)*((_QWORD *)v41 + 1);
              v47 = v43 >> 1;
              v48 = 0;
              v49 = ((unsigned __int64)(unsigned __int16)v24 >> 1) - v44;
              if ( v49 )
              {
                v50 = (char *)v28 + 2 * v44 - (_QWORD)v46;
                do
                {
                  if ( !v47 )
                  {
                    break;
                  }
                  --v47;
                  *(_WORD *)&v50[(_QWORD)v46] = *v46;
                  ++v48;
                  ++v46;
                  --v49;
                }
                while ( v49 );
              }
              v31 = 2 * (v48 + v44);
              DestinationString.Length = v31;
            }
          }
        }
        v30 = *(_WORD *)&v106[3];
        ++v25;
      }
      while ( v25 < v40 );
    }
    v51 = (UNICODE_STRING *)v126;
    v52 = *(void **)(v126 + 8);
    if ( v52 )
    {
      ExFreePoolWithTag(v52, 0);
    }
    *v51 = DestinationString;
    RtlInitUnicodeString(&DestinationString, 0LL);
    v53 = BugCheckParameter2;
    CmpUnlockKcb(BugCheckParameter2);
    v54 = (ULONG_PTR *)v127;
    v106[3] = 0;
    *v128 = v17;
    *v54 = v53;
    BugCheckParameter2 = 0LL;
    NameInListWithStatus = 0;
    goto LABEL_176;
  }
  NameInListWithStatus = -1073741670;
LABEL_193:
  if ( BugCheckParameter2 )
  {
    if ( v106[3] )
    {
      CmpUnlockKcb(BugCheckParameter2);
    }
    CmpDereferenceKeyControlBlock(BugCheckParameter2);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  v101 = v132[20];
  if ( v132[20] )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    L = CurrentPrcb->PPLookasideList[8].P;
    ++L->TotalFrees;
    if ( LOWORD(L->ListHead.Alignment) < L->Depth
      || (++L->FreeMisses,
          L = CurrentPrcb->PPLookasideList[8].L,
          ++L->TotalFrees,
          LOWORD(L->ListHead.Alignment) < L->Depth) )
    {
      RtlpInterlockedPushEntrySList(&L->ListHead, v101);
    }
    else
    {
      ++L->FreeMisses;
      ((void (__fastcall *)(_SLIST_ENTRY *))L->FreeEx)(v101);
    }
  }
  return (unsigned int)NameInListWithStatus;
}
