/*
 * XREFs of ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 * Callers:
 *     NtGdiFlushUserBatch
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?GreBatchTextOut@@YAHAEAVXDCOBJ@@PEAU_BATCHTEXTOUT@@KAEBUTag@RFONTOBJ@@@Z
 *     ?GreBatchTextOutRect@@YAHAEAVXDCOBJ@@PEAU_BATCHTEXTOUTRECT@@KAEBUTag@RFONTOBJ@@@Z
 *     ?GreExtSelectClipRgnLocked@@YAHAEAVXDCOBJ@@PEAU_RECTL@@H@Z
 *     ?GrePatBltLockedDC@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVERECTL@@KPEAVSURFACE@@KKKK@Z
 *     ?GrePolyPatBltInternal@@YAHAEAVXDCOBJ@@KPEAU_POLYPATBLT@@KKKKKK@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vFlushSpriteUpdates@DEVLOCKOBJ@@QEAAXH@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     __security_check_cookie
 *     bCvtPts1
 *     GreEnableAppContainerRestriction
 *     GreMaskBlt
 *     GreSelectFontInternal
 */

void __fastcall NtGdiFlushUserBatchInternal(PVOID Parameter)
{
  _NT_TIB *Self; // rdx
  PVOID *p_ArbitraryUserPointer; // r13
  unsigned int v3; // ebx
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // ecx
  __int64 v8; // rcx
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  int v12; // edi
  int v13; // ebx
  int v14; // eax
  int v15; // r9d
  DC *v16; // rdx
  int v17; // r8d
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rax
  int v21; // r9d
  __int64 v22; // rcx
  int v23; // edi
  unsigned int v24; // r10d
  unsigned int v25; // r11d
  unsigned int v26; // esi
  unsigned int v27; // r14d
  unsigned int v28; // r15d
  int v29; // edx
  __int64 v30; // r8
  unsigned int v31; // ebx
  int v32; // rax^4
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // edx
  LONG v36; // esi
  int v37; // edi
  DC *v38; // rcx
  __int64 v39; // rdx
  int v40; // r14d
  int v41; // r8d
  __int64 v42; // rdx
  __int64 v43; // rdx
  int v44; // r15d
  __int64 v45; // r8
  int v46; // rax^4
  int v47; // r8d
  int v48; // edx
  struct EXFORMOBJ *v49; // rdx
  struct SURFACE *v50; // rcx
  _DWORD *v51; // rcx
  int v52; // edi
  int v53; // esi
  int v54; // r14d
  int v55; // r15d
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  _DWORD *v59; // rax
  int v60; // ecx
  __int64 v61; // rbx
  int v62; // ecx
  PVOID v63; // rcx
  char v64; // [rsp+70h] [rbp-2A8h]
  int v65; // [rsp+74h] [rbp-2A4h]
  int StackLimit; // [rsp+90h] [rbp-288h]
  unsigned int v67; // [rsp+94h] [rbp-284h]
  unsigned int v68; // [rsp+94h] [rbp-284h]
  int v69; // [rsp+98h] [rbp-280h]
  int v70; // [rsp+98h] [rbp-280h]
  DC *v71[8]; // [rsp+A0h] [rbp-278h] BYREF
  ULONG64 p_Self; // [rsp+E0h] [rbp-238h]
  int v73; // [rsp+E8h] [rbp-230h]
  int v74; // [rsp+ECh] [rbp-22Ch]
  unsigned int v75; // [rsp+F0h] [rbp-228h]
  unsigned int v76; // [rsp+F4h] [rbp-224h]
  unsigned int v77; // [rsp+F8h] [rbp-220h]
  unsigned int v78; // [rsp+FCh] [rbp-21Ch]
  int v79; // [rsp+100h] [rbp-218h]
  int v80; // [rsp+104h] [rbp-214h]
  LONG v81; // [rsp+108h] [rbp-210h]
  int v82; // [rsp+10Ch] [rbp-20Ch]
  int v83; // [rsp+110h] [rbp-208h]
  int v84; // [rsp+114h] [rbp-204h]
  PVOID v85; // [rsp+118h] [rbp-200h]
  HDC FiberData; // [rsp+120h] [rbp-1F8h]
  PVOID v87; // [rsp+128h] [rbp-1F0h]
  int v88; // [rsp+130h] [rbp-1E8h]
  int v89; // [rsp+134h] [rbp-1E4h]
  LONG v90; // [rsp+138h] [rbp-1E0h]
  int v91; // [rsp+13Ch] [rbp-1DCh]
  _DWORD v92[2]; // [rsp+140h] [rbp-1D8h] BYREF
  _DWORD *p_SubSystemTib; // [rsp+148h] [rbp-1D0h]
  PVOID v94; // [rsp+150h] [rbp-1C8h]
  PVOID v95; // [rsp+158h] [rbp-1C0h]
  __int64 v96; // [rsp+160h] [rbp-1B8h]
  PVOID v97; // [rsp+168h] [rbp-1B0h]
  PVOID v98; // [rsp+170h] [rbp-1A8h]
  PVOID *p_StackLimit; // [rsp+178h] [rbp-1A0h]
  _NT_TIB *v100; // [rsp+180h] [rbp-198h]
  unsigned int v101; // [rsp+188h] [rbp-190h]
  unsigned int v102; // [rsp+18Ch] [rbp-18Ch]
  unsigned int v103; // [rsp+190h] [rbp-188h]
  unsigned int v104; // [rsp+194h] [rbp-184h]
  int v105; // [rsp+198h] [rbp-180h]
  int v106; // [rsp+19Ch] [rbp-17Ch]
  int v107; // [rsp+1A0h] [rbp-178h]
  int v108; // [rsp+1A4h] [rbp-174h]
  int v109; // [rsp+1A8h] [rbp-170h]
  unsigned int v110; // [rsp+1ACh] [rbp-16Ch]
  unsigned int v111; // [rsp+1B0h] [rbp-168h]
  unsigned int v112; // [rsp+1B4h] [rbp-164h]
  unsigned int v113; // [rsp+1B8h] [rbp-160h]
  unsigned int v114; // [rsp+1BCh] [rbp-15Ch]
  unsigned int v115; // [rsp+1C0h] [rbp-158h]
  int v116; // [rsp+1C4h] [rbp-154h]
  int v117; // [rsp+1C8h] [rbp-150h]
  unsigned int v118; // [rsp+1CCh] [rbp-14Ch]
  LONG v119; // [rsp+1D0h] [rbp-148h]
  LONG v120; // [rsp+1D4h] [rbp-144h]
  int v121; // [rsp+1D8h] [rbp-140h]
  PVOID v122; // [rsp+1E0h] [rbp-138h]
  __int64 v123; // [rsp+1E8h] [rbp-130h]
  __int64 v124; // [rsp+1F0h] [rbp-128h]
  int v125; // [rsp+1F8h] [rbp-120h]
  __int64 v126; // [rsp+200h] [rbp-118h] BYREF
  int v127; // [rsp+20Ch] [rbp-10Ch]
  PVOID v128; // [rsp+210h] [rbp-108h]
  _BYTE v129[56]; // [rsp+218h] [rbp-100h] BYREF
  _BYTE v130[128]; // [rsp+250h] [rbp-C8h] BYREF
  int v131[2]; // [rsp+2D0h] [rbp-48h] BYREF
  int v132; // [rsp+2D8h] [rbp-40h]
  int v133; // [rsp+2DCh] [rbp-3Ch]
  struct _RECTL v134; // [rsp+2E0h] [rbp-38h] BYREF

  Self = KeGetPcr()->NtTib.Self;
  v100 = Self;
  v83 = 1;
  p_StackLimit = &Self[106].StackLimit;
  StackLimit = (int)Self[106].StackLimit;
  p_ArbitraryUserPointer = &Self[13].ArbitraryUserPointer;
  LODWORD(Self[106].StackLimit) = 0;
  p_SubSystemTib = &Self[13].SubSystemTib;
  v3 = (__int64)Self[13].SubSystemTib & 0x80000000;
  LODWORD(Self[13].SubSystemTib) = v3;
  p_Self = (ULONG64)&Self[35].Self;
  if ( (unsigned int)(StackLimit - 1) <= 0x134 )
  {
    FiberData = 0LL;
    FiberData = (HDC)v100[13].FiberData;
    v4 = v3 >> 31;
    v100[13].FiberData = 0LL;
    *p_SubSystemTib = 0;
    if ( FiberData )
    {
      DCOBJ::DCOBJ((DCOBJ *)v71, (__int64)FiberData);
      if ( v71[0] )
      {
        v6 = SGDGetSessionState(v5);
        EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v129, *(struct Gre::Full::SESSION_GLOBALS **)(v6 + 32));
        v7 = *((unsigned __int16 *)v71[0] + 6);
        v92[0] = 23;
        v92[1] = v7;
        DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v130);
        v64 = 0;
        if ( (unsigned int)UserIsCurrentProcessImmersiveAppContainer(v8) && !(_BYTE)v4 )
        {
          v64 = 1;
          GreEnableAppContainerRestriction(0);
        }
        if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v130, (__int64)v71, 0LL) )
        {
          v83 = 0;
          v124 = *(_QWORD *)(*((_QWORD *)v71[0] + 122) + 160LL);
          do
          {
            v9 = 1;
            v10 = *((unsigned __int16 *)p_ArbitraryUserPointer + 1);
            v109 = v10;
            v11 = *(unsigned __int16 *)p_ArbitraryUserPointer;
            v65 = *(unsigned __int16 *)p_ArbitraryUserPointer;
            if ( (unsigned __int64)p_ArbitraryUserPointer + v11 > p_Self )
            {
              break;
            }
            switch ( v10 )
            {
              case 0:
                if ( (unsigned int)v11 >= 0x48 && !v64 )
                {
                  v36 = *((_DWORD *)p_ArbitraryUserPointer + 1);
                  v90 = v36;
                  v119 = v36;
                  v81 = *((_DWORD *)p_ArbitraryUserPointer + 2);
                  v120 = v81;
                  v80 = *((_DWORD *)p_ArbitraryUserPointer + 3);
                  v121 = v80;
                  v79 = *((_DWORD *)p_ArbitraryUserPointer + 4);
                  v125 = v79;
                  v88 = *((_DWORD *)p_ArbitraryUserPointer + 8);
                  v75 = *((_DWORD *)p_ArbitraryUserPointer + 9);
                  v101 = v75;
                  v76 = *((_DWORD *)p_ArbitraryUserPointer + 10);
                  v102 = v76;
                  v77 = *((_DWORD *)p_ArbitraryUserPointer + 15);
                  v103 = v77;
                  v78 = *((_DWORD *)p_ArbitraryUserPointer + 16);
                  v104 = v78;
                  v37 = (BYTE2(v88) << 8) | BYTE2(v88);
                  v89 = v37;
                  v88 = v37;
                  if ( (((unsigned __int8)v37 ^ (unsigned __int8)(4 * v37)) & 0xCC) == 0 )
                  {
                    v123 = *(_QWORD *)(*((_QWORD *)v71[0] + 122) + 160LL);
                    v70 = 0;
                    v68 = 0;
                    v122 = 0LL;
                    v128 = p_ArbitraryUserPointer[3];
                    GreDCSelectBrush((__int64)v71[0], (__int64)v128);
                    v38 = v71[0];
                    v39 = *((_QWORD *)v71[0] + 122);
                    v91 = *(_DWORD *)(v39 + 192);
                    v40 = v91;
                    LODWORD(v85) = *(_DWORD *)(v39 + 196);
                    v105 = *((_DWORD *)p_ArbitraryUserPointer + 11);
                    v41 = *((_DWORD *)p_ArbitraryUserPointer + 17);
                    v106 = v41;
                    if ( v91 != v105 )
                    {
                      *(_DWORD *)(v39 + 192) = v105;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 196LL) = v41;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 152LL) |= 1u;
                      v38 = v71[0];
                    }
                    if ( (*((_DWORD *)v38 + 30) & 1) != 0 )
                    {
                      v42 = *((_QWORD *)v38 + 122);
                      if ( *(_QWORD *)(v42 + 248) )
                      {
                        v68 = *(_DWORD *)(v42 + 152) & 0x40000;
                        *(_DWORD *)(v42 + 152) |= 0x40000u;
                        v38 = v71[0];
                        v43 = *((_QWORD *)v71[0] + 122);
                        v44 = *(_DWORD *)(v43 + 256);
                        v70 = v44;
                        v107 = *((_DWORD *)p_ArbitraryUserPointer + 12);
                        if ( v44 != v107 )
                        {
                          *(_DWORD *)(v43 + 256) = v107;
                          *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 152LL) |= 1u;
                          v38 = v71[0];
                        }
                      }
                    }
                    v45 = *((_QWORD *)v38 + 122);
                    v87 = *(PVOID *)(v45 + 324);
                    v31 = (unsigned int)v87;
                    v122 = *(PVOID *)((char *)p_ArbitraryUserPointer + 52);
                    v46 = HIDWORD(v122);
                    if ( v87 != v122 )
                    {
                      *(_DWORD *)(v45 + 324) = (_DWORD)v122;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 328LL) = v46;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 340LL) |= 0x2010u;
                    }
                    EXFORMOBJ::vQuickInit((EXFORMOBJ *)&v126, (struct XDCOBJ *)v71, 516LL);
                    v47 = *(_DWORD *)(v126 + 32);
                    if ( (v47 & 1) != 0 )
                    {
                      v131[0] = v36;
                      v131[1] = v81;
                      v48 = v36 + v80;
                      v132 = v36 + v80;
                      v133 = v79 + v81;
                      if ( (v47 & 0x43) != 0x43 )
                      {
                        bCvtPts1(v126, v131, 2LL);
                        v48 = v132;
                        v36 = v131[0];
                      }
                      if ( v127 )
                      {
                        v131[0] = v36 + 1;
                        v132 = v48 + 1;
                      }
                      ERECTL::vOrder((ERECTL *)v131);
                      if ( !ERECTL::bEmpty((ERECTL *)v131) )
                      {
                        if ( (*((_DWORD *)v71[0] + 9) & 0xE0) != 0 )
                        {
                          XDCOBJ::vAccumulate((XDCOBJ *)v71, (struct ERECTL *)v131);
                        }
                        v50 = (struct SURFACE *)*((_QWORD *)v71[0] + 62);
                        if ( v50 )
                        {
                          GrePatBltLockedDC(
                            (struct XDCOBJ *)v71,
                            v49,
                            (struct ERECTL *)v131,
                            v37,
                            v50,
                            v75,
                            v76,
                            v77,
                            v78);
                        }
                      }
                    }
                    else
                    {
                      v51 = (_DWORD *)*((_QWORD *)v71[0] + 122);
                      v52 = v51[46];
                      v53 = v51[44];
                      v54 = v51[47];
                      v55 = v51[45];
                      v51[46] = v75;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 176LL) = v76;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 188LL) = v77;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 180LL) = v78;
                      GreMaskBlt((__int64)FiberData, v90, v81, v80, v79, 0LL, 0, 0, 0LL, 0, 0, v89 << 16, 0);
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 184LL) = v52;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 176LL) = v53;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 188LL) = v54;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 180LL) = v55;
                      v40 = v91;
                    }
                    v56 = *((_QWORD *)v71[0] + 122);
                    if ( *(_QWORD *)(v56 + 160) != v123 )
                    {
                      *(_QWORD *)(v56 + 160) = v123;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 152LL) |= 0x1000u;
                    }
                    v57 = *((_QWORD *)v71[0] + 122);
                    if ( v40 != *(_DWORD *)(v57 + 192) )
                    {
                      *(_DWORD *)(v57 + 192) = v40;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 196LL) = (_DWORD)v85;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 152LL) |= 1u;
                    }
                    if ( (*((_DWORD *)v71[0] + 30) & 1) != 0 )
                    {
                      v58 = *((_QWORD *)v71[0] + 122);
                      if ( *(_QWORD *)(v58 + 248) )
                      {
                        if ( v70 != *(_DWORD *)(v58 + 256) )
                        {
                          *(_DWORD *)(v58 + 256) = v70;
                          *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 152LL) |= 1u;
                        }
                        if ( !v68 )
                        {
                          *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 152LL) &= ~0x40000u;
                        }
                      }
                    }
                    v34 = *((_QWORD *)v71[0] + 122);
                    v35 = HIDWORD(v87);
                    if ( __PAIR64__(HIDWORD(v87), v31) != *(_QWORD *)(v34 + 324) )
                    {
                      goto LABEL_63;
                    }
                  }
                }
                goto LABEL_97;
              case 1:
                v87 = 0LL;
                if ( !v64 && (unsigned int)v11 >= 0x38 )
                {
                  if ( (PVOID *)p_Self != p_ArbitraryUserPointer )
                  {
                    if ( ((unsigned __int8)p_ArbitraryUserPointer & 7) != 0 )
                    {
                      ExRaiseDatatypeMisalignment();
                    }
                    if ( p_Self > MmUserProbeAddress || p_Self < (unsigned __int64)p_ArbitraryUserPointer )
                    {
                      *(_BYTE *)MmUserProbeAddress = 0;
                    }
                  }
                  v110 = *((_DWORD *)p_ArbitraryUserPointer + 3);
                  v21 = v110;
                  if ( v110 < 0xAAAAAAA && 24 * (unsigned __int64)v110 <= (unsigned int)(v11 - 48) )
                  {
                    v22 = *((_QWORD *)v71[0] + 122);
                    v23 = *(_DWORD *)(v22 + 192);
                    v69 = *(_DWORD *)(v22 + 196);
                    v24 = *((_DWORD *)p_ArbitraryUserPointer + 2);
                    v111 = v24;
                    v25 = *((_DWORD *)p_ArbitraryUserPointer + 4);
                    v112 = v25;
                    v26 = *((_DWORD *)p_ArbitraryUserPointer + 5);
                    v113 = v26;
                    v27 = *((_DWORD *)p_ArbitraryUserPointer + 7);
                    v114 = v27;
                    v28 = *((_DWORD *)p_ArbitraryUserPointer + 8);
                    v115 = v28;
                    v116 = *((_DWORD *)p_ArbitraryUserPointer + 6);
                    v29 = *((_DWORD *)p_ArbitraryUserPointer + 9);
                    v117 = v29;
                    v67 = *((_DWORD *)p_ArbitraryUserPointer + 1);
                    v118 = v67;
                    if ( v23 != v116 )
                    {
                      *(_DWORD *)(v22 + 192) = v116;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 196LL) = v29;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 152LL) |= 1u;
                    }
                    v30 = *((_QWORD *)v71[0] + 122);
                    v85 = *(PVOID *)(v30 + 324);
                    v31 = (unsigned int)v85;
                    v87 = p_ArbitraryUserPointer[5];
                    v32 = HIDWORD(v87);
                    if ( v85 != v87 )
                    {
                      *(_DWORD *)(v30 + 324) = (_DWORD)v87;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 328LL) = v32;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 340LL) |= 0x2010u;
                    }
                    GrePolyPatBltInternal(
                      (struct XDCOBJ *)v71,
                      v67,
                      (struct _POLYPATBLT *)(p_ArbitraryUserPointer + 6),
                      v21,
                      v24,
                      v25,
                      v26,
                      v27,
                      v28);
                    v33 = *((_QWORD *)v71[0] + 122);
                    if ( v23 != *(_DWORD *)(v33 + 192) )
                    {
                      *(_DWORD *)(v33 + 192) = v23;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 196LL) = v69;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 152LL) |= 1u;
                    }
                    v34 = *((_QWORD *)v71[0] + 122);
                    v35 = HIDWORD(v85);
                    if ( __PAIR64__(HIDWORD(v85), v31) != *(_QWORD *)(v34 + 324) )
                    {
LABEL_63:
                      *(_DWORD *)(v34 + 324) = v31;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 328LL) = v35;
                      *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 340LL) |= 0x2010u;
                    }
                  }
                }
                goto LABEL_97;
              case 2:
                if ( !v64 )
                {
                  GreBatchTextOut(
                    v71,
                    (struct _BATCHTEXTOUT *)p_ArbitraryUserPointer,
                    v11,
                    (const struct RFONTOBJ::Tag *)v92);
                }
                goto LABEL_97;
              case 3:
                if ( !v64 )
                {
                  GreBatchTextOutRect(
                    (struct XDCOBJ *)v71,
                    (struct tagRECT *)p_ArbitraryUserPointer,
                    v11,
                    (const struct RFONTOBJ::Tag *)v92);
                }
                goto LABEL_97;
              case 4:
                v14 = 0;
                v74 = 0;
                v15 = 0;
                v82 = 0;
                if ( (unsigned int)v11 >= 0xC )
                {
                  v14 = *((_DWORD *)p_ArbitraryUserPointer + 1);
                  v74 = v14;
                  v15 = *((_DWORD *)p_ArbitraryUserPointer + 2);
                  v82 = v15;
                }
                else
                {
                  v9 = 0;
                }
                v13 = v65;
                if ( v9 )
                {
                  v16 = v71[0];
                  *((_DWORD *)v71[0] + 31) = v14;
                  *((_DWORD *)v16 + 32) = v15;
                  v17 = *((_DWORD *)v16 + 10) & 1;
                  if ( v17 )
                  {
                    v18 = *((_DWORD *)v16 + 256);
                  }
                  else
                  {
                    v18 = *((_DWORD *)v16 + 254);
                  }
                  *((_DWORD *)v16 + 298) = v14 + v18;
                  if ( v17 )
                  {
                    v19 = *((_DWORD *)v16 + 257);
                  }
                  else
                  {
                    v19 = *((_DWORD *)v16 + 255);
                  }
                  *((_DWORD *)v16 + 299) = v15 + v19;
                }
                break;
              case 5:
                v134 = 0LL;
                v12 = 0;
                v73 = 0;
                if ( (unsigned int)v11 >= 0x18 )
                {
                  v134 = *(struct _RECTL *)(p_ArbitraryUserPointer + 1);
                  v12 = *((_DWORD *)p_ArbitraryUserPointer + 1);
                  v73 = v12;
                }
                else
                {
                  v9 = 0;
                }
                v13 = v65;
                if ( v9 )
                {
                  DEVLOCKOBJ::vFlushSpriteUpdates((DEVLOCKOBJ *)v130, 0);
                  GreExtSelectClipRgnLocked(v71, &v134, v12);
                }
                break;
              case 6:
                v20 = 0LL;
                v96 = 0LL;
                if ( (unsigned int)v11 >= 0x10 )
                {
                  v20 = (__int64)p_ArbitraryUserPointer[1];
                  v96 = v20;
                }
                else
                {
                  v9 = 0;
                }
                v13 = v65;
                if ( v9 )
                {
                  GreSelectFontInternal((__int64)FiberData, v20, 1);
                }
                break;
              case 7:
                v94 = 0LL;
                if ( (unsigned int)v11 >= 0x10 )
                {
                  v94 = p_ArbitraryUserPointer[1];
                }
                else
                {
                  v9 = 0;
                }
                v13 = v65;
                goto LABEL_24;
              case 8:
                v95 = 0LL;
                if ( (unsigned int)v11 >= 0x10 )
                {
                  v95 = p_ArbitraryUserPointer[1];
                }
                else
                {
                  v9 = 0;
                }
                v13 = v65;
LABEL_24:
                if ( v9 )
                {
                  ((void (*)(void))NtGdiDeleteObjectApp)();
                }
                break;
              default:
LABEL_97:
                v13 = v65;
                break;
            }
            --StackLimit;
            p_ArbitraryUserPointer = (PVOID *)((char *)p_ArbitraryUserPointer + ((v13 + 7) & 0xFFFFFFF8));
            if ( !StackLimit )
            {
              break;
            }
          }
          while ( (unsigned __int64)p_ArbitraryUserPointer + 4 < p_Self );
          *(_DWORD *)p_StackLimit = 0;
          v59 = p_SubSystemTib;
          *p_SubSystemTib &= 0x80000000;
          *v59 = 0;
          *(_QWORD *)(*((_QWORD *)v71[0] + 122) + 160LL) = v124;
          *(_DWORD *)(*((_QWORD *)v71[0] + 122) + 152LL) |= 0x1000u;
        }
        if ( v64 )
        {
          GreEnableAppContainerRestriction(1);
        }
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v130);
        EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v129);
      }
      DCOBJ::~DCOBJ((DCOBJ *)v71);
    }
    if ( v83 )
    {
      while ( 1 )
      {
        v60 = *((unsigned __int16 *)p_ArbitraryUserPointer + 1);
        v108 = v60;
        v61 = *(unsigned __int16 *)p_ArbitraryUserPointer;
        v84 = *(unsigned __int16 *)p_ArbitraryUserPointer;
        if ( (unsigned __int64)p_ArbitraryUserPointer + v61 > p_Self )
        {
LABEL_114:
          *(_DWORD *)p_StackLimit = 0;
          *p_SubSystemTib &= 0x80000000;
          break;
        }
        v62 = v60 - 7;
        if ( v62 )
        {
          if ( v62 != 1 )
          {
            goto LABEL_112;
          }
          v97 = 0LL;
          v63 = p_ArbitraryUserPointer[1];
          v97 = v63;
        }
        else
        {
          v98 = 0LL;
          v63 = p_ArbitraryUserPointer[1];
          v98 = v63;
        }
        NtGdiDeleteObjectApp(v63, 1LL);
LABEL_112:
        --StackLimit;
        p_ArbitraryUserPointer = (PVOID *)((char *)p_ArbitraryUserPointer + (((_DWORD)v61 + 7) & 0xFFFFFFF8));
        if ( !StackLimit || (unsigned __int64)p_ArbitraryUserPointer + 4 >= p_Self )
        {
          goto LABEL_114;
        }
      }
    }
  }
  v100[13].FiberData = 0LL;
}
