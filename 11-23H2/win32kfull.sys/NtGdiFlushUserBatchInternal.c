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
  __int64 v9; // rdx
  int v10; // ecx
  __int64 v11; // r8
  int v12; // edi
  int v13; // ebx
  PVOID v14; // rcx
  int v15; // eax
  int v16; // r9d
  DC *v17; // rdx
  int v18; // r8d
  int v19; // ecx
  int v20; // eax
  __int64 v21; // rax
  int v22; // r9d
  __int64 v23; // rcx
  int v24; // edi
  unsigned int v25; // r10d
  unsigned int v26; // r11d
  unsigned int v27; // esi
  unsigned int v28; // r14d
  unsigned int v29; // r15d
  int v30; // edx
  __int64 v31; // r8
  unsigned int v32; // ebx
  int v33; // rax^4
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // edx
  LONG v37; // esi
  unsigned __int8 v38; // eax^2
  int v39; // edi
  DC *v40; // rcx
  __int64 v41; // rdx
  int v42; // r14d
  int v43; // r8d
  __int64 v44; // rdx
  __int64 v45; // rdx
  int v46; // r15d
  __int64 v47; // r8
  int v48; // rax^4
  int v49; // r8d
  int v50; // edx
  struct EXFORMOBJ *v51; // rdx
  struct SURFACE *v52; // rcx
  _DWORD *v53; // rcx
  int v54; // edi
  int v55; // esi
  int v56; // r14d
  int v57; // r15d
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  _DWORD *v61; // rax
  int v62; // ecx
  __int64 v63; // rbx
  int v64; // ecx
  PVOID v65; // rcx
  char v66; // [rsp+70h] [rbp-2A8h]
  int v67; // [rsp+74h] [rbp-2A4h]
  int StackLimit; // [rsp+90h] [rbp-288h]
  unsigned int v69; // [rsp+94h] [rbp-284h]
  unsigned int v70; // [rsp+94h] [rbp-284h]
  int v71; // [rsp+98h] [rbp-280h]
  int v72; // [rsp+98h] [rbp-280h]
  DC *v73[8]; // [rsp+A0h] [rbp-278h] BYREF
  ULONG64 p_Self; // [rsp+E0h] [rbp-238h]
  int v75; // [rsp+E8h] [rbp-230h]
  int v76; // [rsp+ECh] [rbp-22Ch]
  unsigned int v77; // [rsp+F0h] [rbp-228h]
  unsigned int v78; // [rsp+F4h] [rbp-224h]
  unsigned int v79; // [rsp+F8h] [rbp-220h]
  unsigned int v80; // [rsp+FCh] [rbp-21Ch]
  int v81; // [rsp+100h] [rbp-218h]
  int v82; // [rsp+104h] [rbp-214h]
  LONG v83; // [rsp+108h] [rbp-210h]
  int v84; // [rsp+10Ch] [rbp-20Ch]
  int v85; // [rsp+110h] [rbp-208h]
  int v86; // [rsp+114h] [rbp-204h]
  PVOID v87; // [rsp+118h] [rbp-200h]
  HDC FiberData; // [rsp+120h] [rbp-1F8h]
  PVOID v89; // [rsp+128h] [rbp-1F0h]
  int v90; // [rsp+130h] [rbp-1E8h]
  int v91; // [rsp+134h] [rbp-1E4h]
  LONG v92; // [rsp+138h] [rbp-1E0h]
  int v93; // [rsp+13Ch] [rbp-1DCh]
  _DWORD v94[2]; // [rsp+140h] [rbp-1D8h] BYREF
  _DWORD *p_SubSystemTib; // [rsp+148h] [rbp-1D0h]
  PVOID v96; // [rsp+150h] [rbp-1C8h]
  PVOID v97; // [rsp+158h] [rbp-1C0h]
  __int64 v98; // [rsp+160h] [rbp-1B8h]
  PVOID v99; // [rsp+168h] [rbp-1B0h]
  PVOID v100; // [rsp+170h] [rbp-1A8h]
  PVOID *p_StackLimit; // [rsp+178h] [rbp-1A0h]
  _NT_TIB *v102; // [rsp+180h] [rbp-198h]
  unsigned int v103; // [rsp+188h] [rbp-190h]
  unsigned int v104; // [rsp+18Ch] [rbp-18Ch]
  unsigned int v105; // [rsp+190h] [rbp-188h]
  unsigned int v106; // [rsp+194h] [rbp-184h]
  int v107; // [rsp+198h] [rbp-180h]
  int v108; // [rsp+19Ch] [rbp-17Ch]
  int v109; // [rsp+1A0h] [rbp-178h]
  int v110; // [rsp+1A4h] [rbp-174h]
  int v111; // [rsp+1A8h] [rbp-170h]
  unsigned int v112; // [rsp+1ACh] [rbp-16Ch]
  unsigned int v113; // [rsp+1B0h] [rbp-168h]
  unsigned int v114; // [rsp+1B4h] [rbp-164h]
  unsigned int v115; // [rsp+1B8h] [rbp-160h]
  unsigned int v116; // [rsp+1BCh] [rbp-15Ch]
  unsigned int v117; // [rsp+1C0h] [rbp-158h]
  int v118; // [rsp+1C4h] [rbp-154h]
  int v119; // [rsp+1C8h] [rbp-150h]
  unsigned int v120; // [rsp+1CCh] [rbp-14Ch]
  LONG v121; // [rsp+1D0h] [rbp-148h]
  LONG v122; // [rsp+1D4h] [rbp-144h]
  int v123; // [rsp+1D8h] [rbp-140h]
  PVOID v124; // [rsp+1E0h] [rbp-138h]
  __int64 v125; // [rsp+1E8h] [rbp-130h]
  __int64 v126; // [rsp+1F0h] [rbp-128h]
  int v127; // [rsp+1F8h] [rbp-120h]
  __int64 v128; // [rsp+200h] [rbp-118h] BYREF
  int v129; // [rsp+20Ch] [rbp-10Ch]
  PVOID v130; // [rsp+210h] [rbp-108h]
  _BYTE v131[56]; // [rsp+218h] [rbp-100h] BYREF
  _BYTE v132[128]; // [rsp+250h] [rbp-C8h] BYREF
  int v133[2]; // [rsp+2D0h] [rbp-48h] BYREF
  int v134; // [rsp+2D8h] [rbp-40h]
  int v135; // [rsp+2DCh] [rbp-3Ch]
  struct _RECTL v136; // [rsp+2E0h] [rbp-38h] BYREF

  Self = KeGetPcr()->NtTib.Self;
  v102 = Self;
  v85 = 1;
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
    FiberData = (HDC)v102[13].FiberData;
    v4 = v3 >> 31;
    v102[13].FiberData = 0LL;
    *p_SubSystemTib = 0;
    if ( FiberData )
    {
      DCOBJ::DCOBJ((DCOBJ *)v73, (__int64)FiberData);
      if ( v73[0] )
      {
        v6 = SGDGetSessionState(v5);
        EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v131, *(struct Gre::Full::SESSION_GLOBALS **)(v6 + 32));
        v7 = *((unsigned __int16 *)v73[0] + 6);
        v94[0] = 23;
        v94[1] = v7;
        DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v132);
        v66 = 0;
        if ( (unsigned int)UserIsCurrentProcessImmersiveAppContainer(v8) && !(_BYTE)v4 )
        {
          v66 = 1;
          GreEnableAppContainerRestriction(0);
        }
        if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v132, (__int64)v73, 0LL) )
        {
          v85 = 0;
          v126 = *(_QWORD *)(*((_QWORD *)v73[0] + 122) + 160LL);
          do
          {
            v9 = 1LL;
            v10 = *((unsigned __int16 *)p_ArbitraryUserPointer + 1);
            v111 = v10;
            v11 = *(unsigned __int16 *)p_ArbitraryUserPointer;
            v67 = *(unsigned __int16 *)p_ArbitraryUserPointer;
            if ( (unsigned __int64)p_ArbitraryUserPointer + v11 > p_Self )
            {
              break;
            }
            switch ( v10 )
            {
              case 0:
                if ( (unsigned int)v11 >= 0x48 && !v66 )
                {
                  v37 = *((_DWORD *)p_ArbitraryUserPointer + 1);
                  v92 = v37;
                  v121 = v37;
                  v83 = *((_DWORD *)p_ArbitraryUserPointer + 2);
                  v122 = v83;
                  v82 = *((_DWORD *)p_ArbitraryUserPointer + 3);
                  v123 = v82;
                  v81 = *((_DWORD *)p_ArbitraryUserPointer + 4);
                  v127 = v81;
                  v90 = *((_DWORD *)p_ArbitraryUserPointer + 8);
                  v38 = BYTE2(v90);
                  v77 = *((_DWORD *)p_ArbitraryUserPointer + 9);
                  v103 = v77;
                  v78 = *((_DWORD *)p_ArbitraryUserPointer + 10);
                  v104 = v78;
                  v79 = *((_DWORD *)p_ArbitraryUserPointer + 15);
                  v105 = v79;
                  v80 = *((_DWORD *)p_ArbitraryUserPointer + 16);
                  v106 = v80;
                  v39 = (v38 << 8) | v38;
                  v91 = v39;
                  v90 = v39;
                  if ( ((v38 ^ (unsigned __int8)(4 * v38)) & 0xCC) == 0 )
                  {
                    v125 = *(_QWORD *)(*((_QWORD *)v73[0] + 122) + 160LL);
                    v72 = 0;
                    v70 = 0;
                    v124 = 0LL;
                    v130 = p_ArbitraryUserPointer[3];
                    GreDCSelectBrush((__int64)v73[0], (__int64)v130);
                    v40 = v73[0];
                    v41 = *((_QWORD *)v73[0] + 122);
                    v93 = *(_DWORD *)(v41 + 192);
                    v42 = v93;
                    LODWORD(v87) = *(_DWORD *)(v41 + 196);
                    v107 = *((_DWORD *)p_ArbitraryUserPointer + 11);
                    v43 = *((_DWORD *)p_ArbitraryUserPointer + 17);
                    v108 = v43;
                    if ( v93 != v107 )
                    {
                      *(_DWORD *)(v41 + 192) = v107;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 196LL) = v43;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 152LL) |= 1u;
                      v40 = v73[0];
                    }
                    if ( (*((_DWORD *)v40 + 30) & 1) != 0 )
                    {
                      v44 = *((_QWORD *)v40 + 122);
                      if ( *(_QWORD *)(v44 + 248) )
                      {
                        v70 = *(_DWORD *)(v44 + 152) & 0x40000;
                        *(_DWORD *)(v44 + 152) |= 0x40000u;
                        v40 = v73[0];
                        v45 = *((_QWORD *)v73[0] + 122);
                        v46 = *(_DWORD *)(v45 + 256);
                        v72 = v46;
                        v109 = *((_DWORD *)p_ArbitraryUserPointer + 12);
                        if ( v46 != v109 )
                        {
                          *(_DWORD *)(v45 + 256) = v109;
                          *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 152LL) |= 1u;
                          v40 = v73[0];
                        }
                      }
                    }
                    v47 = *((_QWORD *)v40 + 122);
                    v89 = *(PVOID *)(v47 + 324);
                    v32 = (unsigned int)v89;
                    v124 = *(PVOID *)((char *)p_ArbitraryUserPointer + 52);
                    v48 = HIDWORD(v124);
                    if ( v89 != v124 )
                    {
                      *(_DWORD *)(v47 + 324) = (_DWORD)v124;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 328LL) = v48;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 340LL) |= 0x2010u;
                    }
                    EXFORMOBJ::vQuickInit((EXFORMOBJ *)&v128, (struct XDCOBJ *)v73, 516LL);
                    v49 = *(_DWORD *)(v128 + 32);
                    if ( (v49 & 1) != 0 )
                    {
                      v133[0] = v37;
                      v133[1] = v83;
                      v50 = v37 + v82;
                      v134 = v37 + v82;
                      v135 = v81 + v83;
                      if ( (v49 & 0x43) != 0x43 )
                      {
                        bCvtPts1(v128, v133, 2LL);
                        v50 = v134;
                        v37 = v133[0];
                      }
                      if ( v129 )
                      {
                        v133[0] = v37 + 1;
                        v134 = v50 + 1;
                      }
                      ERECTL::vOrder((ERECTL *)v133);
                      if ( !ERECTL::bEmpty((ERECTL *)v133) )
                      {
                        if ( (*((_DWORD *)v73[0] + 9) & 0xE0) != 0 )
                        {
                          XDCOBJ::vAccumulate((XDCOBJ *)v73, (struct ERECTL *)v133);
                        }
                        v52 = (struct SURFACE *)*((_QWORD *)v73[0] + 62);
                        if ( v52 )
                        {
                          GrePatBltLockedDC(
                            (struct XDCOBJ *)v73,
                            v51,
                            (struct ERECTL *)v133,
                            v39,
                            v52,
                            v77,
                            v78,
                            v79,
                            v80);
                        }
                      }
                    }
                    else
                    {
                      v53 = (_DWORD *)*((_QWORD *)v73[0] + 122);
                      v54 = v53[46];
                      v55 = v53[44];
                      v56 = v53[47];
                      v57 = v53[45];
                      v53[46] = v77;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 176LL) = v78;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 188LL) = v79;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 180LL) = v80;
                      GreMaskBlt((__int64)FiberData, v92, v83, v82, v81, 0LL, 0, 0, 0LL, 0, 0, v91 << 16, 0);
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 184LL) = v54;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 176LL) = v55;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 188LL) = v56;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 180LL) = v57;
                      v42 = v93;
                    }
                    v58 = *((_QWORD *)v73[0] + 122);
                    if ( *(_QWORD *)(v58 + 160) != v125 )
                    {
                      *(_QWORD *)(v58 + 160) = v125;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 152LL) |= 0x1000u;
                    }
                    v59 = *((_QWORD *)v73[0] + 122);
                    if ( v42 != *(_DWORD *)(v59 + 192) )
                    {
                      *(_DWORD *)(v59 + 192) = v42;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 196LL) = (_DWORD)v87;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 152LL) |= 1u;
                    }
                    if ( (*((_DWORD *)v73[0] + 30) & 1) != 0 )
                    {
                      v60 = *((_QWORD *)v73[0] + 122);
                      if ( *(_QWORD *)(v60 + 248) )
                      {
                        if ( v72 != *(_DWORD *)(v60 + 256) )
                        {
                          *(_DWORD *)(v60 + 256) = v72;
                          *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 152LL) |= 1u;
                        }
                        if ( !v70 )
                        {
                          *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 152LL) &= ~0x40000u;
                        }
                      }
                    }
                    v35 = *((_QWORD *)v73[0] + 122);
                    v36 = HIDWORD(v89);
                    if ( __PAIR64__(HIDWORD(v89), v32) != *(_QWORD *)(v35 + 324) )
                    {
                      goto LABEL_63;
                    }
                  }
                }
                goto LABEL_97;
              case 1:
                v89 = 0LL;
                if ( !v66 && (unsigned int)v11 >= 0x38 )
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
                  v112 = *((_DWORD *)p_ArbitraryUserPointer + 3);
                  v22 = v112;
                  if ( v112 < 0xAAAAAAA && 24 * (unsigned __int64)v112 <= (unsigned int)(v11 - 48) )
                  {
                    v23 = *((_QWORD *)v73[0] + 122);
                    v24 = *(_DWORD *)(v23 + 192);
                    v71 = *(_DWORD *)(v23 + 196);
                    v25 = *((_DWORD *)p_ArbitraryUserPointer + 2);
                    v113 = v25;
                    v26 = *((_DWORD *)p_ArbitraryUserPointer + 4);
                    v114 = v26;
                    v27 = *((_DWORD *)p_ArbitraryUserPointer + 5);
                    v115 = v27;
                    v28 = *((_DWORD *)p_ArbitraryUserPointer + 7);
                    v116 = v28;
                    v29 = *((_DWORD *)p_ArbitraryUserPointer + 8);
                    v117 = v29;
                    v118 = *((_DWORD *)p_ArbitraryUserPointer + 6);
                    v30 = *((_DWORD *)p_ArbitraryUserPointer + 9);
                    v119 = v30;
                    v69 = *((_DWORD *)p_ArbitraryUserPointer + 1);
                    v120 = v69;
                    if ( v24 != v118 )
                    {
                      *(_DWORD *)(v23 + 192) = v118;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 196LL) = v30;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 152LL) |= 1u;
                    }
                    v31 = *((_QWORD *)v73[0] + 122);
                    v87 = *(PVOID *)(v31 + 324);
                    v32 = (unsigned int)v87;
                    v89 = p_ArbitraryUserPointer[5];
                    v33 = HIDWORD(v89);
                    if ( v87 != v89 )
                    {
                      *(_DWORD *)(v31 + 324) = (_DWORD)v89;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 328LL) = v33;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 340LL) |= 0x2010u;
                    }
                    GrePolyPatBltInternal(
                      (struct XDCOBJ *)v73,
                      v69,
                      (struct _POLYPATBLT *)(p_ArbitraryUserPointer + 6),
                      v22,
                      v25,
                      v26,
                      v27,
                      v28,
                      v29);
                    v34 = *((_QWORD *)v73[0] + 122);
                    if ( v24 != *(_DWORD *)(v34 + 192) )
                    {
                      *(_DWORD *)(v34 + 192) = v24;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 196LL) = v71;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 152LL) |= 1u;
                    }
                    v35 = *((_QWORD *)v73[0] + 122);
                    v36 = HIDWORD(v87);
                    if ( __PAIR64__(HIDWORD(v87), v32) != *(_QWORD *)(v35 + 324) )
                    {
LABEL_63:
                      *(_DWORD *)(v35 + 324) = v32;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 328LL) = v36;
                      *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 340LL) |= 0x2010u;
                    }
                  }
                }
                goto LABEL_97;
              case 2:
                if ( !v66 )
                {
                  GreBatchTextOut(
                    v73,
                    (struct _BATCHTEXTOUT *)p_ArbitraryUserPointer,
                    v11,
                    (const struct RFONTOBJ::Tag *)v94);
                }
                goto LABEL_97;
              case 3:
                if ( !v66 )
                {
                  GreBatchTextOutRect(
                    (struct XDCOBJ *)v73,
                    (struct tagRECT *)p_ArbitraryUserPointer,
                    v11,
                    (const struct RFONTOBJ::Tag *)v94);
                }
                goto LABEL_97;
              case 4:
                v15 = 0;
                v76 = 0;
                v16 = 0;
                v84 = 0;
                if ( (unsigned int)v11 >= 0xC )
                {
                  v15 = *((_DWORD *)p_ArbitraryUserPointer + 1);
                  v76 = v15;
                  v16 = *((_DWORD *)p_ArbitraryUserPointer + 2);
                  v84 = v16;
                }
                else
                {
                  LODWORD(v9) = 0;
                }
                v13 = v67;
                if ( (_DWORD)v9 )
                {
                  v17 = v73[0];
                  *((_DWORD *)v73[0] + 31) = v15;
                  *((_DWORD *)v17 + 32) = v16;
                  v18 = *((_DWORD *)v17 + 10) & 1;
                  if ( v18 )
                  {
                    v19 = *((_DWORD *)v17 + 256);
                  }
                  else
                  {
                    v19 = *((_DWORD *)v17 + 254);
                  }
                  *((_DWORD *)v17 + 298) = v15 + v19;
                  if ( v18 )
                  {
                    v20 = *((_DWORD *)v17 + 257);
                  }
                  else
                  {
                    v20 = *((_DWORD *)v17 + 255);
                  }
                  *((_DWORD *)v17 + 299) = v16 + v20;
                }
                break;
              case 5:
                v136 = 0LL;
                v12 = 0;
                v75 = 0;
                if ( (unsigned int)v11 >= 0x18 )
                {
                  v136 = *(struct _RECTL *)(p_ArbitraryUserPointer + 1);
                  v12 = *((_DWORD *)p_ArbitraryUserPointer + 1);
                  v75 = v12;
                }
                else
                {
                  LODWORD(v9) = 0;
                }
                v13 = v67;
                if ( (_DWORD)v9 )
                {
                  DEVLOCKOBJ::vFlushSpriteUpdates((DEVLOCKOBJ *)v132, 0);
                  GreExtSelectClipRgnLocked(v73, &v136, v12);
                }
                break;
              case 6:
                v21 = 0LL;
                v98 = 0LL;
                if ( (unsigned int)v11 >= 0x10 )
                {
                  v21 = (__int64)p_ArbitraryUserPointer[1];
                  v98 = v21;
                }
                else
                {
                  LODWORD(v9) = 0;
                }
                v13 = v67;
                if ( (_DWORD)v9 )
                {
                  GreSelectFontInternal((__int64)FiberData, v21, 1);
                }
                break;
              case 7:
                v14 = 0LL;
                v96 = 0LL;
                if ( (unsigned int)v11 >= 0x10 )
                {
                  v14 = p_ArbitraryUserPointer[1];
                  v96 = v14;
                }
                else
                {
                  v9 = 0LL;
                }
                v13 = v67;
                goto LABEL_24;
              case 8:
                v14 = 0LL;
                v97 = 0LL;
                if ( (unsigned int)v11 >= 0x10 )
                {
                  v14 = p_ArbitraryUserPointer[1];
                  v97 = v14;
                }
                else
                {
                  v9 = 0LL;
                }
                v13 = v67;
LABEL_24:
                if ( (_DWORD)v9 )
                {
                  NtGdiDeleteObjectApp(v14, v9);
                }
                break;
              default:
LABEL_97:
                v13 = v67;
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
          v61 = p_SubSystemTib;
          *p_SubSystemTib &= 0x80000000;
          *v61 = 0;
          *(_QWORD *)(*((_QWORD *)v73[0] + 122) + 160LL) = v126;
          *(_DWORD *)(*((_QWORD *)v73[0] + 122) + 152LL) |= 0x1000u;
        }
        if ( v66 )
        {
          GreEnableAppContainerRestriction(1);
        }
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v132);
        EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v131);
      }
      DCOBJ::~DCOBJ((DCOBJ *)v73);
    }
    if ( v85 )
    {
      while ( 1 )
      {
        v62 = *((unsigned __int16 *)p_ArbitraryUserPointer + 1);
        v110 = v62;
        v63 = *(unsigned __int16 *)p_ArbitraryUserPointer;
        v86 = *(unsigned __int16 *)p_ArbitraryUserPointer;
        if ( (unsigned __int64)p_ArbitraryUserPointer + v63 > p_Self )
        {
LABEL_114:
          *(_DWORD *)p_StackLimit = 0;
          *p_SubSystemTib &= 0x80000000;
          break;
        }
        v64 = v62 - 7;
        if ( v64 )
        {
          if ( v64 != 1 )
          {
            goto LABEL_112;
          }
          v99 = 0LL;
          v65 = p_ArbitraryUserPointer[1];
          v99 = v65;
        }
        else
        {
          v100 = 0LL;
          v65 = p_ArbitraryUserPointer[1];
          v100 = v65;
        }
        NtGdiDeleteObjectApp(v65, 1LL);
LABEL_112:
        --StackLimit;
        p_ArbitraryUserPointer = (PVOID *)((char *)p_ArbitraryUserPointer + (((_DWORD)v63 + 7) & 0xFFFFFFF8));
        if ( !StackLimit || (unsigned __int64)p_ArbitraryUserPointer + 4 >= p_Self )
        {
          goto LABEL_114;
        }
      }
    }
  }
  v102[13].FiberData = 0LL;
}
