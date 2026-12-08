/*
 * XREFs of CmpWalkOneLevel
 * Callers:
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 * Callees:
 *     CmEqualTrans
 *     CmListGetNextElement
 *     CmpAttachToRegistryProcess
 *     CmpCreateKeyControlBlock
 *     CmpDeleteHive
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpFindKcbInHashEntryByName
 *     CmpFindSubKeyInLeafWithStatus
 *     CmpFindSubKeyInRoot
 *     CmpGetKcbAtLayerHeight
 *     CmpLockHashEntryShared
 *     CmpLockKcbShared
 *     CmpPopulateKcbStack
 *     CmpRecordParseFailure
 *     CmpReferenceKeyControlBlockLockNotHeld
 *     CmpUnlockHashEntry
 *     CmpUnlockKcb
 *     CmpUpdateKeyNodeAccessBits
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     ExfReleasePushLockShared
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     NLS_UPCASE
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareUnicodeString
 */

__int64 __fastcall CmpWalkOneLevel(
        __int64 a1,
        __int64 a2,
        ULONG_PTR *a3,
        __int64 a4,
        bool *a5,
        UNICODE_STRING *String1,
        int a7,
        ULONG_PTR a8,
        __int64 a9,
        char a10,
        __int64 a11)
{
  __int64 v11; // r12
  __int64 v12; // r13
  __int16 v13; // si
  __int64 KcbAtLayerHeight; // rdi
  volatile signed __int64 *KcbInHashEntryByName; // rax
  __int64 v16; // r15
  __int16 v17; // si
  __int64 v18; // rdi
  ULONG_PTR v19; // rdi
  unsigned __int64 *v20; // r14
  __int64 *v21; // rax
  __int64 *v22; // r15
  signed __int32 v23; // eax
  signed __int32 v24; // ett
  __int16 v25; // r15
  __int16 v26; // si
  __int16 v27; // di
  _QWORD *v28; // r14
  __int64 v29; // rcx
  unsigned __int16 v30; // dx
  __int64 v31; // rcx
  _QWORD *v32; // r13
  int v33; // esi
  char *NextElement; // rax
  __int64 v35; // r9
  int v36; // ecx
  __int64 v37; // rdx
  int v38; // edx
  __int16 i; // di
  ULONG_PTR v40; // rcx
  ULONG_PTR v41; // rcx
  __int64 v42; // r13
  ULONG_PTR v43; // rdx
  ULONG_PTR *v44; // rax
  int v45; // ecx
  ULONG_PTR v46; // rcx
  __int64 *v47; // r15
  unsigned __int64 CellFlat; // rax
  __int64 v49; // rcx
  unsigned __int64 v50; // r14
  signed __int64 *v51; // rsi
  __int64 v52; // r14
  ULONG_PTR v53; // rcx
  ULONG_PTR v54; // rdx
  __int64 CellPaged; // rax
  unsigned int v56; // r8d
  ULONG_PTR v57; // rcx
  __int64 v58; // rsi
  ULONG_PTR v59; // r13
  unsigned int v60; // r15d
  bool v61; // zf
  ULONG_PTR v62; // rdx
  _WORD *v63; // rax
  _WORD *v64; // r11
  unsigned __int64 v65; // rax
  UNICODE_STRING v66; // xmm0
  int v67; // esi
  __int16 v68; // ax
  unsigned __int16 *v69; // r9
  __int64 v70; // r10
  unsigned __int16 v71; // dx
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned __int16 v73; // dx
  unsigned __int16 v74; // r14
  _WORD *v75; // r12
  ULONG_PTR v76; // rdx
  unsigned __int64 v77; // rax
  unsigned __int8 *v78; // r15
  unsigned __int16 v79; // r11
  unsigned __int16 v80; // r14
  wchar_t *Buffer; // r12
  unsigned __int16 v82; // r10
  unsigned int v83; // r9d
  _QWORD *v84; // rax
  unsigned __int16 v85; // r10
  _QWORD *v86; // rax
  unsigned __int16 v87; // r9
  LONG v88; // esi
  unsigned int v89; // eax
  __int64 *v90; // r14
  __int64 v91; // rcx
  __int64 v92; // rax
  volatile signed __int64 *v93; // r15
  int v94; // eax
  __int16 v95; // dx
  __int64 v96; // r14
  _QWORD *v97; // r15
  __int64 v98; // rax
  __int64 v99; // rdi
  __int64 *v100; // rbx
  signed __int64 v101; // rax
  signed __int64 v102; // rdx
  __int64 v103; // rtt
  __int64 v105; // [rsp+30h] [rbp-D0h]
  __int64 v106; // [rsp+38h] [rbp-C8h]
  int SubKeyInLeafWithStatus; // [rsp+50h] [rbp-B0h]
  __int16 v108; // [rsp+50h] [rbp-B0h]
  __int16 v109; // [rsp+54h] [rbp-ACh]
  __int16 v110; // [rsp+56h] [rbp-AAh]
  __int16 v111; // [rsp+58h] [rbp-A8h]
  unsigned int v112[3]; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v113[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v114; // [rsp+70h] [rbp-90h] BYREF
  __int16 v115; // [rsp+78h] [rbp-88h]
  int v116; // [rsp+7Ch] [rbp-84h]
  ULONG_PTR v117; // [rsp+80h] [rbp-80h]
  unsigned __int64 v118; // [rsp+88h] [rbp-78h]
  int v119; // [rsp+90h] [rbp-70h]
  int v120; // [rsp+94h] [rbp-6Ch]
  unsigned int v121[2]; // [rsp+98h] [rbp-68h] BYREF
  _WORD *v122; // [rsp+A0h] [rbp-60h]
  _WORD *v123; // [rsp+A8h] [rbp-58h]
  int v124; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR v125; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD *v126; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v127; // [rsp+C8h] [rbp-38h]
  UNICODE_STRING String2; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v129; // [rsp+E0h] [rbp-20h]
  bool *v130; // [rsp+E8h] [rbp-18h]
  __m128i v131; // [rsp+F0h] [rbp-10h]

  v11 = a1;
  v130 = a5;
  v114 = 0LL;
  v125 = 0LL;
  v12 = a2;
  HvpGetCellContextReinitialize((__int64)&v114);
  v13 = *(_WORD *)(v11 + 66) - 1;
  v117 = 0LL;
  v109 = -1;
  if ( v13 < 0 )
  {
LABEL_4:
    *(_WORD *)(a4 + 2) = -1;
    v17 = 0;
  }
  else
  {
    while ( 1 )
    {
      KcbAtLayerHeight = CmpGetKcbAtLayerHeight(v12, v13);
      CmpLockHashEntryShared(*(_QWORD *)(KcbAtLayerHeight + 32), (unsigned int)a8);
      KcbInHashEntryByName = (volatile signed __int64 *)CmpFindKcbInHashEntryByName(
                                                          *(_QWORD *)(KcbAtLayerHeight + 32),
                                                          a8,
                                                          KcbAtLayerHeight,
                                                          (__int64)String1);
      v117 = (ULONG_PTR)KcbInHashEntryByName;
      v16 = (__int64)KcbInHashEntryByName;
      if ( KcbInHashEntryByName )
      {
        break;
      }
      CmpUnlockHashEntry(*(_QWORD **)(KcbAtLayerHeight + 32), a8);
      if ( --v13 < 0 )
      {
        goto LABEL_4;
      }
    }
    CmpReferenceKeyControlBlockLockNotHeld(KcbInHashEntryByName);
    CmpUnlockHashEntry(*(_QWORD **)(KcbAtLayerHeight + 32), a8);
    CmpPopulateKcbStack(a4, v16);
    v17 = *(_WORD *)(v16 + 66) + 1;
  }
  v110 = v17;
  if ( v17 > *(__int16 *)(v11 + 66) )
  {
    v25 = -1;
  }
  else
  {
    do
    {
      if ( v17 < 2 )
      {
        v18 = *(_QWORD *)(v12 + 8LL * v17 + 8);
      }
      else
      {
        v18 = *(_QWORD *)(*(_QWORD *)(v12 + 24) + 8LL * v17 - 16);
      }
      v19 = *(_QWORD *)(v18 + 32);
      v20 = (unsigned __int64 *)(*(_QWORD *)(v19 + 1648)
                               + 24
                               * (((101027 * ((unsigned int)a8 ^ ((unsigned int)a8 >> 9))) ^ ((unsigned __int64)(101027 * ((unsigned int)a8 ^ ((unsigned int)a8 >> 9))) >> 9)) & (unsigned int)(*(_DWORD *)(v19 + 1656) - 1)));
      v21 = (__int64 *)KeAbPreAcquire((__int64)v20, 0LL);
      v22 = v21;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v20, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v20, v21, (__int64)v20);
      }
      if ( v22 )
      {
        *((_BYTE *)v22 + 18) = 1;
      }
      v20[1] = (unsigned __int64)KeGetCurrentThread();
      _m_prefetchw((const void *)(v19 + 4232));
      v23 = *(_DWORD *)(v19 + 4232);
      if ( !v23 )
      {
LABEL_204:
        KeBugCheckEx(0x51u, 0x17uLL, v19, 0xCuLL, (unsigned int)a8);
      }
      while ( 1 )
      {
        v24 = v23;
        v23 = _InterlockedCompareExchange((volatile signed __int32 *)(v19 + 4232), v23 + 1, v23);
        if ( v24 == v23 )
        {
          break;
        }
        if ( !v23 )
        {
          goto LABEL_204;
        }
      }
      v25 = v17;
      v109 = v17++;
    }
    while ( v17 <= *(__int16 *)(a1 + 66) );
    v11 = a1;
  }
  v26 = 0;
  v115 = v25;
  v27 = 0;
  if ( *(__int16 *)(v12 + 2) < 0 )
  {
    v32 = (_QWORD *)(v12 + 24);
    v126 = 0LL;
    goto LABEL_35;
  }
  do
  {
    v28 = (_QWORD *)(v12 + 24);
    *(_QWORD *)&v112[1] = v12 + 24;
    if ( v27 < 2 )
    {
      v29 = *(_QWORD *)(v12 + 8LL * v27 + 8);
    }
    else
    {
      v29 = *(_QWORD *)(*v28 + 8LL * v27 - 16);
    }
    CmpLockKcbShared(v29);
    v30 = *(_WORD *)(v12 + 2);
    ++v27;
  }
  while ( v27 <= (__int16)v30 );
  v126 = 0LL;
  if ( (v30 & 0x8000u) != 0 )
  {
    goto LABEL_34;
  }
  while ( 1 )
  {
    if ( v30 < 2u )
    {
      v31 = *(_QWORD *)(v12 + 8LL * v30 + 8);
    }
    else
    {
      v31 = *(_QWORD *)(*v28 + 8LL * v30 - 16);
    }
    if ( *(_WORD *)(v31 + 66) && *(_BYTE *)(v31 + 65) == 1 )
    {
      goto LABEL_34;
    }
    if ( *(_DWORD *)(v31 + 40) != -1 )
    {
      break;
    }
    if ( (--v30 & 0x8000u) != 0 )
    {
      goto LABEL_34;
    }
  }
  if ( a9 )
  {
    NextElement = CmListGetNextElement((_QWORD **)(*(_QWORD *)(v12 + 8) + 208LL), &v126, 32);
    if ( NextElement )
    {
      do
      {
        v36 = *((_DWORD *)NextElement + 17);
        if ( v36 == 2 || v36 == 11 )
        {
          break;
        }
        NextElement = CmListGetNextElement((_QWORD **)(v35 + 208), &v126, 32);
      }
      while ( NextElement );
      if ( CmEqualTrans(*((_QWORD *)NextElement + 7), a9) )
      {
LABEL_34:
        v32 = *(_QWORD **)&v112[1];
LABEL_35:
        v33 = -1073741772;
        SubKeyInLeafWithStatus = -1073741772;
        CmpRecordParseFailure(a11, 328192, -1073741772);
        goto LABEL_48;
      }
    }
  }
  v37 = *(_QWORD *)(v11 + 240);
  if ( v37 && !CmEqualTrans(a9, v37) )
  {
    v33 = -1073741772;
    v38 = 328448;
    SubKeyInLeafWithStatus = -1073741772;
LABEL_46:
    CmpRecordParseFailure(a11, v38, -1073741772);
    goto LABEL_47;
  }
  if ( (*(_DWORD *)(v11 + 184) & 0x20000) != 0 )
  {
    v33 = -1073741772;
    v38 = 328704;
    SubKeyInLeafWithStatus = -1073741772;
    goto LABEL_46;
  }
  if ( (*(_DWORD *)(a11 + 160) & 1) == 0 )
  {
    CmpAttachToRegistryProcess(a11 + 168);
    *(_DWORD *)(a11 + 160) |= 1u;
  }
  v41 = v117;
  if ( v117 )
  {
    v26 = *(_WORD *)(v117 + 66) + 1;
    v111 = v26;
  }
  else
  {
    v111 = 0;
  }
  if ( v26 > *(__int16 *)(v11 + 66) )
  {
    goto LABEL_181;
  }
  while ( 2 )
  {
    if ( v26 < 2 )
    {
      v42 = *(_QWORD *)(v12 + 8LL * v26 + 8);
    }
    else
    {
      v42 = *(_QWORD *)(*v28 + 8LL * v26 - 16);
    }
    v43 = *(unsigned int *)(v42 + 40);
    v44 = (ULONG_PTR *)(v42 + 32);
    v127 = v42;
    if ( (_DWORD)v43 == -1 )
    {
      v45 = -1;
LABEL_164:
      v90 = (__int64 *)v44;
      if ( *(_WORD *)(v11 + 66) || a10 )
      {
        goto LABEL_169;
      }
      v33 = -1073741772;
      v25 = v109;
      SubKeyInLeafWithStatus = -1073741772;
      v92 = *(unsigned __int8 *)(a11 + 258);
      if ( (unsigned __int8)v92 < 4u )
      {
        *(_DWORD *)(a11 + 8 * v92 + 260) = -1073741772;
        *(_DWORD *)(a11 + 8LL * (unsigned __int8)(*(_BYTE *)(a11 + 258))++ + 264) = 329216;
      }
      break;
    }
    v46 = *v44;
    v47 = (__int64 *)(v42 + 32);
    v129 = (__int64 *)(v42 + 32);
    if ( (*(_BYTE *)(v46 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(v46, v43, &v114);
    }
    else
    {
      CellFlat = HvpGetCellPaged(v46, v43, (__int64)&v114);
    }
    v49 = *v47;
    v50 = CellFlat;
    v118 = CellFlat;
    if ( (*(_DWORD *)(v49 + 160) & 0x8001) == 0
      && (*(_BYTE *)(CellFlat + 12) & (unsigned __int8)CmpAccessBitForPhase) == 0 )
    {
      if ( (*(_BYTE *)(v49 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v49, (__int64)&v114);
      }
      else
      {
        HvpReleaseCellPaged(v49, (unsigned int *)&v114);
      }
      v51 = (signed __int64 *)(*v47 + 72);
      v52 = KeAbPreAcquire((__int64)v51, 0LL);
      if ( _InterlockedCompareExchange64(v51, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v51, 0, (__int64 *)v52, (__int64)v51);
      }
      if ( v52 )
      {
        *(_BYTE *)(v52 + 18) = 1;
      }
      v53 = *v47;
      v54 = *(unsigned int *)(v42 + 40);
      if ( (*(_BYTE *)(*v47 + 140) & 1) != 0 )
      {
        CellPaged = HvpGetCellFlat(v53, v54, &v114);
      }
      else
      {
        CellPaged = HvpGetCellPaged(v53, v54, (__int64)&v114);
      }
      v56 = *(_DWORD *)(v42 + 40);
      v57 = *v47;
      v50 = CellPaged;
      v118 = CellPaged;
      CmpUpdateKeyNodeAccessBits(v57, CellPaged, v56);
      v58 = *v47;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(*v47 + 72), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)(v58 + 72));
      }
      KeAbPostRelease(v58 + 72);
    }
    v59 = *v47;
    v113[1] = 0;
    v33 = -1073741772;
    SubKeyInLeafWithStatus = -1073741772;
    v113[0] = -1;
    v60 = 0;
    v61 = *(_DWORD *)(v59 + 216) == 0;
    v112[0] = 0;
    v124 = 0;
    v120 = -1;
    v116 = 0;
    if ( v61 )
    {
      goto LABEL_156;
    }
    while ( !*(_DWORD *)(v50 + 4LL * v60 + 20) )
    {
LABEL_147:
      v116 = ++v60;
      if ( v60 >= *(_DWORD *)(v59 + 216) )
      {
        goto LABEL_156;
      }
    }
    v62 = *(unsigned int *)(v50 + 4LL * v60 + 28);
    if ( (*(_BYTE *)(v59 + 140) & 1) != 0 )
    {
      v63 = (_WORD *)HvpGetCellFlat(v59, v62, v113);
    }
    else
    {
      v63 = (_WORD *)HvpGetCellPaged(v59, v62, (__int64)v113);
    }
    v122 = v63;
    v64 = v63;
    if ( !v63 )
    {
LABEL_155:
      v33 = -1073741670;
      SubKeyInLeafWithStatus = -1073741670;
      goto LABEL_156;
    }
    if ( *v63 == 26994 )
    {
      if ( (int)CmpFindSubKeyInRoot(v59, (__int64)v63, String1, 0LL, v112) < 0 )
      {
LABEL_149:
        v33 = -1073741670;
        goto LABEL_151;
      }
      if ( (*(_BYTE *)(v59 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v59, (__int64)v113);
      }
      else
      {
        HvpReleaseCellPaged(v59, v113);
      }
      if ( v112[0] == -1 )
      {
        goto LABEL_146;
      }
      if ( (*(_BYTE *)(v59 + 140) & 1) != 0 )
      {
        v65 = HvpGetCellFlat(v59, v112[0], v113);
      }
      else
      {
        v65 = HvpGetCellPaged(v59, v112[0], (__int64)v113);
      }
      v122 = (_WORD *)v65;
      v64 = (_WORD *)v65;
      if ( !v65 )
      {
        goto LABEL_155;
      }
    }
    if ( *v64 == 26732 )
    {
      v66 = *String1;
      v67 = 0;
      v119 = 0;
      v68 = _mm_cvtsi128_si32((__m128i)v66);
      v131 = (__m128i)v66;
      if ( v68 )
      {
        v69 = (unsigned __int16 *)v131.m128i_i64[1];
        v70 = (unsigned __int16)(((unsigned __int16)(v68 - 1) >> 1) + 1);
        do
        {
          v71 = *v69;
          if ( *v69 >= 0x61u )
          {
            if ( v71 <= 0x7Au )
            {
              v71 -= 32;
            }
            else
            {
              CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
              v71 = NLS_UPCASE(CurrentServerSiloGlobals[154], v73);
            }
          }
          ++v69;
          v67 = v71 + 37 * v67;
          --v70;
        }
        while ( v70 );
        v131.m128i_i64[1] = (__int64)v69;
        v119 = v67;
      }
      v74 = 0;
      v112[0] = -1;
      v108 = 0;
      if ( v64[1] )
      {
        while ( 1 )
        {
          v75 = &v64[4 * v74];
          v123 = v75;
          if ( v67 == *((_DWORD *)v75 + 2) )
          {
            v76 = *((unsigned int *)v75 + 1);
            v121[0] = -1;
            v61 = (*(_BYTE *)(v59 + 140) & 1) == 0;
            v121[1] = 0;
            String2 = 0LL;
            if ( v61 )
            {
              v77 = HvpGetCellPaged(v59, v76, (__int64)v121);
            }
            else
            {
              v77 = HvpGetCellFlat(v59, v76, v121);
            }
            if ( !v77 )
            {
              goto LABEL_149;
            }
            v78 = (unsigned __int8 *)(v77 + 76);
            if ( (*(_BYTE *)(v77 + 2) & 0x20) != 0 )
            {
              v79 = *(_WORD *)(v77 + 72);
              v80 = String1->Length >> 1;
              Buffer = String1->Buffer;
              if ( v80 )
              {
                while ( v79 )
                {
                  v82 = *Buffer++;
                  v83 = *v78++;
                  if ( v82 != (_WORD)v83 )
                  {
                    if ( v82 >= 0x61u )
                    {
                      if ( v82 <= 0x7Au )
                      {
                        v82 -= 32;
                      }
                      else
                      {
                        v84 = PsGetCurrentServerSiloGlobals();
                        v82 = NLS_UPCASE(v84[154], v85);
                      }
                    }
                    if ( v83 >= 0x61 )
                    {
                      if ( v83 <= 0x7A )
                      {
                        LOWORD(v83) = v83 - 32;
                      }
                      else
                      {
                        v86 = PsGetCurrentServerSiloGlobals();
                        LOWORD(v83) = NLS_UPCASE(v86[154], v87);
                      }
                    }
                    v88 = v82 - (unsigned __int16)v83;
                    if ( v82 != (unsigned __int16)v83 )
                    {
                      goto LABEL_128;
                    }
                  }
                  --v79;
                  if ( !--v80 )
                  {
                    break;
                  }
                }
              }
              v88 = v80 - v79;
LABEL_128:
              v74 = v108;
              v75 = v123;
            }
            else
            {
              String2.Length = *(_WORD *)(v77 + 72);
              String2.MaximumLength = String2.Length;
              String2.Buffer = (wchar_t *)(v77 + 76);
              v88 = RtlCompareUnicodeString(String1, &String2, 1u);
            }
            if ( (*(_BYTE *)(v59 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v59, (__int64)v121);
            }
            else
            {
              HvpReleaseCellPaged(v59, v121);
            }
            if ( !v88 )
            {
              v89 = *((_DWORD *)v75 + 1);
              v60 = v116;
              v33 = 0;
              SubKeyInLeafWithStatus = 0;
              v112[0] = v89;
              goto LABEL_142;
            }
            v64 = v122;
            v67 = v119;
          }
          v108 = ++v74;
          if ( v74 >= v64[1] )
          {
            v60 = v116;
            break;
          }
        }
      }
      v33 = -1073741772;
      SubKeyInLeafWithStatus = -1073741772;
LABEL_143:
      if ( (*(_BYTE *)(v59 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v59, (__int64)v113);
      }
      else
      {
        HvpReleaseCellPaged(v59, v113);
      }
LABEL_146:
      v50 = v118;
      goto LABEL_147;
    }
    SubKeyInLeafWithStatus = CmpFindSubKeyInLeafWithStatus(v59, (__int64)v64, String1, 0LL, v112, &v124);
    v33 = SubKeyInLeafWithStatus;
    if ( (int)(SubKeyInLeafWithStatus + 0x80000000) >= 0 && SubKeyInLeafWithStatus != -1073741772 )
    {
      goto LABEL_152;
    }
    v89 = v112[0];
LABEL_142:
    if ( v89 == -1 )
    {
      goto LABEL_143;
    }
    v120 = v89;
    v33 = 0;
LABEL_151:
    SubKeyInLeafWithStatus = v33;
LABEL_152:
    if ( (*(_BYTE *)(v59 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v59, (__int64)v113);
    }
    else
    {
      HvpReleaseCellPaged(v59, v113);
    }
LABEL_156:
    v90 = v129;
    v91 = *v129;
    if ( (*(_BYTE *)(*v129 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v91, (__int64)&v114);
    }
    else
    {
      HvpReleaseCellPaged(v91, (unsigned int *)&v114);
    }
    if ( v33 == -1073741772 )
    {
      v45 = -1;
      v44 = (ULONG_PTR *)v90;
      goto LABEL_163;
    }
    if ( v33 < 0 )
    {
      CmpRecordParseFailure(a11, 328960, v33);
      v25 = v109;
    }
    else
    {
      v45 = v120;
      v44 = (ULONG_PTR *)v90;
      if ( v120 == -1 )
      {
LABEL_163:
        v11 = a1;
        goto LABEL_164;
      }
      v11 = a1;
LABEL_169:
      v93 = (volatile signed __int64 *)v117;
      LODWORD(v106) = a8;
      LODWORD(v105) = a7;
      v94 = CmpCreateKeyControlBlock(*v90, v45, v127, v117, 0, (__m128i *)String1, v105, v106, &v125);
      SubKeyInLeafWithStatus = v94;
      v33 = v94;
      if ( v94 < 0 )
      {
        CmpRecordParseFailure(a11, 329472, v94);
        v25 = v109;
      }
      else
      {
        if ( v93 )
        {
          CmpDereferenceKeyControlBlockUnsafe(v93);
        }
        v41 = v125;
        v117 = v125;
        v125 = 0LL;
        ++*(_WORD *)(a4 + 2);
        if ( v111 < 2 )
        {
          *(_QWORD *)(a4 + 8LL * v111 + 8) = v41;
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(a4 + 24) + 8LL * v111 - 16) = v41;
        }
        if ( v111 != *(_WORD *)(v11 + 66) )
        {
          CmpUnlockHashEntry((_QWORD *)*v90, a8);
          ++v110;
          v41 = v117;
        }
        v26 = v111 + 1;
        v111 = v26;
        if ( v26 <= *(__int16 *)(v11 + 66) )
        {
          v12 = a2;
          v28 = *(_QWORD **)&v112[1];
          continue;
        }
LABEL_181:
        v33 = 0;
        v117 = 0LL;
        v25 = v115 - 1;
        SubKeyInLeafWithStatus = 0;
        if ( !a10 )
        {
          v25 = v115;
        }
        v109 = v25;
        *v130 = a10 != 0;
        *a3 = v41;
      }
    }
    break;
  }
LABEL_47:
  v32 = *(_QWORD **)&v112[1];
LABEL_48:
  for ( i = 0; i <= *(__int16 *)(a2 + 2); ++i )
  {
    if ( i < 2 )
    {
      v40 = *(_QWORD *)(a2 + 8LL * i + 8);
    }
    else
    {
      v40 = *(_QWORD *)(*v32 + 8LL * i - 16);
    }
    CmpUnlockKcb(v40);
  }
  v95 = v110;
  if ( v110 <= v25 )
  {
    v96 = 8LL * v110 - 16;
    v97 = v32;
    do
    {
      if ( v95 < 2 )
      {
        v98 = (__int64)v97 + v96;
      }
      else
      {
        v97 = v32;
        v98 = v96 + *v32;
      }
      v99 = *(_QWORD *)(*(_QWORD *)v98 + 32LL);
      v100 = (__int64 *)(*(_QWORD *)(v99 + 1648)
                       + 24
                       * (((101027 * ((unsigned int)a8 ^ ((unsigned int)a8 >> 9))) ^ ((unsigned __int64)(101027 * ((unsigned int)a8 ^ ((unsigned int)a8 >> 9))) >> 9)) & (unsigned int)(*(_DWORD *)(v99 + 1656) - 1)));
      v100[1] = 0LL;
      _m_prefetchw(v100);
      v101 = *v100;
      v102 = *v100 - 16;
      if ( (*v100 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v102 = 0LL;
      }
      if ( (v101 & 2) != 0 || (v103 = *v100, v103 != _InterlockedCompareExchange64(v100, v102, v101)) )
      {
        ExfReleasePushLock(v100);
      }
      KeAbPostRelease((ULONG_PTR)v100);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v99 + 4232), 0xFFFFFFFF) == 1 )
      {
        CmpDeleteHive((_QWORD *)v99);
      }
      v96 += 8LL;
      v95 = v110 + 1;
      v110 = v95;
    }
    while ( v95 <= v109 );
    v33 = SubKeyInLeafWithStatus;
  }
  if ( v117 )
  {
    CmpDereferenceKeyControlBlock(v117);
  }
  return (unsigned int)v33;
}
