/*
 * XREFs of MiGetPage
 * Callers:
 *     MiAllocateDriverPage
 *     MiAllocateDummyPage
 *     MiAllocateKernelStackPages
 *     MiAllocateMdlPagesByLists
 *     MiAllocateTopLevelPage
 *     MiBuildForkPte
 *     MiComputeCacheAttributeSpeeds
 *     MiCopyOnWrite
 *     MiDoneWithThisPageGetAnother
 *     MiFillPerSessionProtos
 *     MiGetExtendedStandbyPage
 *     MiGetFileHashPage
 *     MiGetPageChain
 *     MiGetPageTablePages
 *     MiGetPoolPages
 *     MiGetSystemPage
 *     MiGetUltraPage
 *     MiHandleForkTransitionPte
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiInitializeCacheFlushing
 *     MiInitializeGapFrames
 *     MiMakeOutswappedPageResident
 *     MiMakePageAvoidRead
 *     MiMigratePfn
 *     MiPfPrepareReadList
 *     MiPfPutPagesInTransition
 *     MiPrivateFixup
 *     MiPruneStandbyPages
 *     MiReplaceLockedPage
 *     MiResolveMappedFileFault
 *     MiSplitDirectMapPage
 *     MiStealPage
 *     MiSwapStackPage
 *     MiSwitchToTransition
 *     MiTradeTransitionPage
 *     MmAllocateIndependentPagesEx
 *     MmAllocateNonChargedSecurePages
 *     MmCheckCachedPageStates
 *     MxSwapPages
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memmove
 *     MiArePageContentsZero
 *     MiChangePageAttribute
 *     MiCheckZeroFreeRebalance
 *     MiGetFreeOrZeroPageAnyColor
 *     MiGetPerfectColorHeadPage
 *     MiGetPfnChannel
 *     MiNodeHasFreeOrZeroPages
 *     MiPageAvailableEx
 *     MiPageToChannel
 *     MiPfnZeroingNeeded
 *     MiReleaseFreshPage
 *     MiRemoveLowestPriorityStandbyPage
 *     MiRemovePageAnyColor
 *     MiSearchNumaNodeTable
 *     MiSwapNumaStandbyPage
 *     MiZeroPhysicalPage
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall MiGetPage(__int64 a1, unsigned int a2, int a3)
{
  int v3; // r15d
  int v4; // r8d
  int v5; // r12d
  BOOL v6; // r11d
  unsigned int v7; // r10d
  __int64 v8; // rdi
  int v9; // edx
  int v10; // r13d
  unsigned int v11; // r9d
  int v12; // esi
  unsigned int v13; // ebx
  __int64 PerfectColorHeadPage; // r14
  int v15; // r10d
  __int64 v16; // r8
  __int64 v17; // rdi
  _QWORD *v18; // rax
  int v19; // eax
  int v20; // r8d
  char *v21; // rdx
  __int64 v22; // rcx
  __int64 *v23; // r9
  int v24; // r8d
  int v25; // r11d
  int v26; // eax
  __int64 v27; // rdx
  _SLIST_HEADER *v28; // rcx
  __int16 v29; // r15
  unsigned __int64 v30; // rdi
  int v31; // edx
  ULONG_PTR v32; // r8
  char *v33; // rax
  int v34; // edx
  int v36; // eax
  unsigned __int64 *v37; // rdx
  int v38; // r14d
  __int64 *v39; // r8
  int v40; // ecx
  __int64 v41; // rdx
  _SLIST_HEADER *v42; // rcx
  __int64 v43; // rax
  unsigned __int64 v44; // rax
  __int64 v45; // rax
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // r8
  const void *v48; // rdx
  unsigned int v49; // r10d
  _QWORD *v50; // r9
  unsigned int v51; // r8d
  unsigned __int64 v52; // rcx
  int v53; // eax
  _QWORD *v54; // rax
  unsigned int v55; // ecx
  __int64 v56; // rcx
  int v57; // r9d
  int v58; // ecx
  int v59; // ecx
  __int64 v60; // rax
  unsigned __int64 v61; // rdx
  int v62; // eax
  int v63; // r10d
  __int64 v64; // r11
  int v65; // r8d
  unsigned __int8 *v66; // r9
  int v67; // ecx
  char *v68; // rax
  int v69; // edx
  __int64 v70; // rax
  unsigned __int64 v71; // rdx
  _QWORD *v72; // rcx
  unsigned int v73; // edx
  __int64 v74; // r8
  int v75; // r10d
  unsigned int v76; // r11d
  _QWORD *v77; // r9
  __int64 v78; // rax
  int v79; // eax
  unsigned int v80; // [rsp+30h] [rbp-F8h]
  unsigned int v81; // [rsp+34h] [rbp-F4h]
  int v82; // [rsp+38h] [rbp-F0h]
  unsigned int v83; // [rsp+3Ch] [rbp-ECh]
  int v84; // [rsp+40h] [rbp-E8h]
  int v85; // [rsp+44h] [rbp-E4h]
  int v86; // [rsp+48h] [rbp-E0h]
  int v87; // [rsp+4Ch] [rbp-DCh]
  int v88; // [rsp+4Ch] [rbp-DCh]
  unsigned int v90; // [rsp+58h] [rbp-D0h]
  char *v91; // [rsp+60h] [rbp-C8h]
  __int64 v92; // [rsp+68h] [rbp-C0h]
  int v93; // [rsp+68h] [rbp-C0h]
  char v94; // [rsp+70h] [rbp-B8h] BYREF
  char v95; // [rsp+71h] [rbp-B7h] BYREF
  int v96; // [rsp+74h] [rbp-B4h]
  int v97; // [rsp+78h] [rbp-B0h]
  _QWORD *v98; // [rsp+80h] [rbp-A8h]
  int v99; // [rsp+88h] [rbp-A0h]
  __int64 v100; // [rsp+90h] [rbp-98h]
  __int64 *v101; // [rsp+98h] [rbp-90h]
  _QWORD *v102; // [rsp+A0h] [rbp-88h]
  __int64 v103; // [rsp+A8h] [rbp-80h]
  __int64 *v104; // [rsp+B0h] [rbp-78h]
  char *v105; // [rsp+B8h] [rbp-70h]
  _OWORD v106[2]; // [rsp+C0h] [rbp-68h] BYREF

  v3 = a3;
  v80 = a2;
  v4 = a3 & 0xE00;
  v5 = 0;
  v99 = v4;
  v6 = 1;
  v7 = a2;
  v82 = 1;
  v8 = a1;
  if ( (v3 & 0x200) != 0 )
  {
    v9 = 1;
    v84 = 1;
    v10 = 1;
    if ( (v3 & 0x400) == 0 )
    {
      v84 = 1;
      if ( (v3 & 0x800) == 0 )
      {
LABEL_4:
        v11 = 1;
        goto LABEL_5;
      }
LABEL_103:
      v11 = 2;
      goto LABEL_5;
    }
  }
  else
  {
    if ( (v3 & 0x400) == 0 )
    {
      if ( (v3 & 0x800) == 0 )
      {
        v10 = 3;
        v9 = 3;
        v84 = 3;
        goto LABEL_4;
      }
      v9 = 2;
      v84 = 2;
      v10 = 2;
      goto LABEL_103;
    }
    v9 = 0;
    v10 = 0;
    v84 = 0;
  }
  v11 = 0;
LABEL_5:
  v12 = 0;
  v13 = v7 >> byte_140C65B4D;
  PerfectColorHeadPage = 0LL;
  v83 = v11;
  v85 = 0;
  v90 = (unsigned __int16)KeNumberNodes;
  v86 = 0;
  if ( (v3 & 0x4010) != 0 )
  {
    LODWORD(v16) = MmNumberOfChannels;
    v81 = MmNumberOfChannels;
    v90 = 1;
  }
  else
  {
    v15 = 0;
    v81 = MmNumberOfChannels;
    if ( !KeNumberNodes )
    {
      v29 = v4 | v3 & 0xF1FF;
      v72 = (_QWORD *)(a1 + 16);
      goto LABEL_181;
    }
    v7 = v80;
    LODWORD(v16) = MmNumberOfChannels;
  }
  v100 = v11;
  v102 = (_QWORD *)(a1 + 16);
  while ( 1 )
  {
    v17 = *(unsigned int *)(qword_140C65B58 + 4LL * (v12 + v13 * (unsigned __int16)KeNumberNodes));
    v18 = (_QWORD *)(25408 * v17 + *v102);
    v98 = v18;
    if ( v18[2854] || !(_DWORD)InitializationPhase )
    {
      break;
    }
    v60 = *(_QWORD *)(a1 + 17216);
    v61 = v60 - 1;
    if ( !v60 )
    {
      v61 = 0LL;
    }
    if ( !(unsigned int)MiPageAvailableEx(a1, v61, v3) )
    {
      return -1LL;
    }
    v11 = v83;
    LODWORD(v16) = v81;
LABEL_122:
    if ( ++v12 >= v90 )
    {
      goto LABEL_32;
    }
    v9 = v84;
  }
  v84 = v9;
  v81 = v16;
  if ( !v18[v100 + 2846] )
  {
    v54 = v98;
    v55 = 0;
    v81 = v16;
    v84 = v9;
    while ( !*v54 && !v54[1] )
    {
      ++v55;
      v54 += 134;
      if ( v55 >= 3 )
      {
        v19 = v85;
        v20 = 1 << v11;
        goto LABEL_135;
      }
    }
  }
  v19 = v85;
  v20 = 1 << v11;
  if ( ((1 << v11) & v85) == 0 )
  {
    goto LABEL_12;
  }
LABEL_135:
  v62 = v20 | v19;
  v63 = 0;
  v85 = v62;
  v64 = 0LL;
  while ( _bittest(&v62, v63) )
  {
LABEL_139:
    ++v63;
    ++v64;
    if ( v63 > 3 )
    {
      goto LABEL_140;
    }
  }
  if ( !(unsigned int)MiNodeHasFreeOrZeroPages(v98, v63) )
  {
    v62 = v65 | v85;
    v85 |= v65;
    goto LABEL_139;
  }
  if ( v63 > 3 )
  {
LABEL_140:
    v7 = v80;
    v6 = v82;
    LODWORD(v16) = v81;
    goto LABEL_124;
  }
  v3 &= 0xFFFFF1FF;
  if ( v63 == 3 )
  {
    v63 = 1;
    v64 = 1LL;
    goto LABEL_144;
  }
  if ( v63 == 1 )
  {
LABEL_144:
    v3 |= 0x200u;
  }
  else if ( v63 )
  {
    if ( v63 == 2 )
    {
      v3 |= 0x800u;
    }
  }
  else
  {
    v3 |= 0x400u;
  }
  v11 = v63;
  v83 = v63;
  v7 = v80;
  v100 = v64;
  v6 = v82;
LABEL_12:
  v16 = v81;
  if ( v81 > 1 )
  {
    v21 = (char *)v98 + 23033;
    v91 = (char *)v98 + 23033;
    if ( (_DWORD)v17 == v13 )
    {
      v6 = (v98[2875] & 1) == 0;
      v82 = v6;
      if ( (v3 & 8) != 0 )
      {
        v21 = (char *)v98 + 23037;
        v91 = (char *)v98 + 23037;
      }
      if ( (v3 & 0x20) != 0 && (v98[2875] & 1) != 0 )
      {
        v66 = (unsigned __int8 *)v91;
        v67 = (unsigned __int8)(MiChannelMaximumPowerOf2Mask & (v7 >> byte_140C65B4E));
        v68 = &v95;
        v94 = MiChannelMaximumPowerOf2Mask & (v7 >> byte_140C65B4E);
        do
        {
          v69 = *v66;
          if ( v69 != v67 )
          {
            *v68++ = v69;
          }
          ++v66;
          --v16;
        }
        while ( v16 );
        v21 = &v94;
        LODWORD(v16) = v81;
        v11 = v83;
        v91 = &v94;
      }
      v86 = (unsigned __int8)*v21;
    }
  }
  else
  {
    v91 = 0LL;
    v7 = dword_140C65BB8 & v7 | ((_DWORD)v17 << byte_140C65B4D);
    v21 = 0LL;
    v80 = v7;
  }
  v105 = &v21[(unsigned int)v16];
  if ( v21 != v105 )
  {
    v22 = a1;
    v23 = &MiZeroThenZero;
    v24 = v3 & 2;
    v96 = v24;
    if ( (v3 & 2) == 0 )
    {
      v23 = &MiFreeThenFree;
    }
    v25 = v3 & 0x400;
    v97 = v25;
    v101 = v23;
    while ( 1 )
    {
      if ( v21 )
      {
        v22 = a1;
        v7 = dword_140C65BB8 & v7 | ((_DWORD)v17 << byte_140C65B4D) | ((unsigned __int8)*v21 << byte_140C65B4E);
        v80 = v7;
      }
      v26 = v24 == 0;
      v87 = v26;
      if ( v25 )
      {
        v36 = 0;
        goto LABEL_50;
      }
      if ( (v3 & 0x800) != 0 )
      {
        v36 = 2;
        goto LABEL_50;
      }
      v27 = 16LL * v7;
      v92 = v27;
      while ( 1 )
      {
        v28 = (_SLIST_HEADER *)(v27 + *(_QWORD *)(v22 + 8LL * v26 + 6808));
        if ( LOWORD(v28->Alignment) )
        {
          PerfectColorHeadPage = (__int64)RtlpInterlockedPopEntrySList(v28);
          if ( PerfectColorHeadPage )
          {
            *(_QWORD *)(PerfectColorHeadPage + 16) = ZeroPte;
            if ( !v87 )
            {
              if ( (MiFlags & 0x80u) != 0LL && (++dword_140C68020 & MmPageValidationFrequency) == 0 )
              {
                MiArePageContentsZero(0xAAAAAAAAAAAAAAABuLL * ((PerfectColorHeadPage + 0x220000000000LL) >> 4), 1uLL);
              }
              goto LABEL_27;
            }
            if ( ZeroPte )
            {
              v46 = ZeroPte & 0xFFFFFFFFFFFFFC9FuLL;
LABEL_82:
              v45 = v46 | 0x80;
            }
            else
            {
              v45 = 128LL;
              if ( qword_140C65C00 )
              {
                if ( (qword_140C65C00 & 0x80u) == 0LL )
                {
                  v46 = qword_140C65C00;
                  goto LABEL_82;
                }
                v45 = 144LL;
              }
            }
            *(_QWORD *)(PerfectColorHeadPage + 16) = v45;
LABEL_27:
            *(_QWORD *)PerfectColorHeadPage = 0LL;
            goto LABEL_28;
          }
          v27 = v92;
          v23 = v101;
        }
        v26 = *((_DWORD *)v23 + 1);
        if ( v87 == v26 )
        {
          break;
        }
        v22 = a1;
        v87 = *((_DWORD *)v23 + 1);
      }
      v7 = v80;
      v36 = 1;
LABEL_50:
      PerfectColorHeadPage = MiGetPerfectColorHeadPage(
                               a1,
                               *(_QWORD *)(a1 + 8LL * *(int *)v23 + 2496)
                             + 88 * (v7 + (unsigned __int64)(unsigned int)(dword_140C65BBC * v36)),
                               v7,
                               *(_DWORD *)v23,
                               v3);
LABEL_28:
      if ( PerfectColorHeadPage )
      {
LABEL_29:
        v7 = v80;
        goto LABEL_30;
      }
      if ( v96 )
      {
        if ( (v3 & 0x100) != 0 )
        {
          v37 = &v98[4 * (int)v83 + 2808];
        }
        else
        {
          v37 = 0LL;
        }
        v38 = v3 & 0xFFFFFFFD;
      }
      else
      {
        v37 = &v98[4 * (int)v83 + 2810];
        v38 = v3 | 2;
      }
      v88 = v38;
      if ( v37 )
      {
        v47 = *v37;
        v48 = (const void *)v37[1];
        memset(v106, 0, sizeof(v106));
        memmove(v106, v48, v47 >> 3);
        v49 = 0;
        v50 = v106;
        v51 = 0;
        while ( 1 )
        {
          v52 = *v50 - ((*v50 >> 1) & 0x5555555555555555LL);
          v49 += (unsigned int)((0x101010101010101LL
                               * (((v52 & 0x3333333333333333LL)
                                 + ((v52 >> 2) & 0x3333333333333333LL)
                                 + (((v52 & 0x3333333333333333LL) + ((v52 >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 32) >> 24;
          if ( v49 >= 8 )
          {
            break;
          }
          ++v51;
          ++v50;
          if ( v51 >= 4 )
          {
            goto LABEL_56;
          }
        }
        PerfectColorHeadPage = MiRemovePageAnyColor(a1, v80, v3);
        if ( PerfectColorHeadPage )
        {
          goto LABEL_29;
        }
        v38 = v88;
      }
LABEL_56:
      v39 = &MiZeroThenZero;
      v40 = (v38 & 2) == 0;
      v93 = v40;
      if ( (v38 & 2) == 0 )
      {
        v39 = &MiFreeThenFree;
      }
      v104 = v39;
      if ( (v38 & 0x400) != 0 )
      {
        v53 = 0;
        goto LABEL_93;
      }
      if ( (v38 & 0x800) != 0 )
      {
        v53 = 2;
        goto LABEL_93;
      }
      v41 = 16LL * v80;
      v103 = v41;
      while ( 2 )
      {
        v42 = (_SLIST_HEADER *)(v41 + *(_QWORD *)(a1 + 8LL * v40 + 6808));
        if ( LOWORD(v42->Alignment) )
        {
          PerfectColorHeadPage = (__int64)RtlpInterlockedPopEntrySList(v42);
          if ( PerfectColorHeadPage )
          {
            *(_QWORD *)(PerfectColorHeadPage + 16) = ZeroPte;
            if ( v93 )
            {
              if ( ZeroPte )
              {
                v44 = ZeroPte & 0xFFFFFFFFFFFFFC9FuLL;
LABEL_68:
                v43 = v44 | 0x80;
              }
              else
              {
                v43 = 128LL;
                if ( qword_140C65C00 )
                {
                  if ( (qword_140C65C00 & 0x80u) == 0LL )
                  {
                    v44 = qword_140C65C00;
                    goto LABEL_68;
                  }
                  v43 = 144LL;
                }
              }
              *(_QWORD *)(PerfectColorHeadPage + 16) = v43;
            }
            else if ( (MiFlags & 0x80u) != 0LL && (++dword_140C68020 & MmPageValidationFrequency) == 0 )
            {
              MiArePageContentsZero(0xAAAAAAAAAAAAAAABuLL * ((PerfectColorHeadPage + 0x220000000000LL) >> 4), 1uLL);
            }
            *(_QWORD *)PerfectColorHeadPage = 0LL;
            goto LABEL_71;
          }
          v41 = v103;
          v39 = v104;
        }
        v40 = *((_DWORD *)v39 + 1);
        if ( v93 != v40 )
        {
          v93 = *((_DWORD *)v39 + 1);
          continue;
        }
        break;
      }
      v38 = v88;
      v53 = 1;
LABEL_93:
      PerfectColorHeadPage = MiGetPerfectColorHeadPage(
                               a1,
                               *(_QWORD *)(a1 + 8LL * *(int *)v39 + 2496)
                             + 88 * (v80 + (unsigned __int64)(unsigned int)(dword_140C65BBC * v53)),
                               v80,
                               *(_DWORD *)v39,
                               v38);
LABEL_71:
      if ( PerfectColorHeadPage )
      {
        goto LABEL_29;
      }
      MiCheckZeroFreeRebalance(a1, v80);
      PerfectColorHeadPage = MiGetFreeOrZeroPageAnyColor(a1, v80, v3);
      if ( PerfectColorHeadPage )
      {
        goto LABEL_29;
      }
      PerfectColorHeadPage = MiGetFreeOrZeroPageAnyColor(a1, v80, v88);
      if ( PerfectColorHeadPage )
      {
        goto LABEL_29;
      }
      v70 = *(_QWORD *)(a1 + 17216);
      v71 = v70 - 1;
      if ( !v70 )
      {
        v71 = 0LL;
      }
      if ( !(unsigned int)MiPageAvailableEx(a1, v71, v3) )
      {
        return -1LL;
      }
      v7 = v80;
      v21 = v91 + 1;
      v24 = v96;
      v23 = v101;
      v25 = v97;
      v91 = v21;
      if ( v21 == v105 )
      {
LABEL_30:
        LODWORD(v16) = v81;
        v6 = v82;
        v11 = v83;
        break;
      }
    }
  }
  if ( !PerfectColorHeadPage )
  {
    v59 = (1 << v11) | v85;
    v85 = v59;
    if ( ((v11 - 1) & 0xFFFFFFFD) == 0 )
    {
      v59 |= 0xAu;
      v85 = v59;
    }
    if ( v59 == 15 )
    {
LABEL_124:
      v85 = 0;
    }
    else
    {
      --v12;
    }
    goto LABEL_122;
  }
LABEL_32:
  v15 = v86;
  v82 = v6;
  if ( PerfectColorHeadPage == 1 )
  {
    return -1LL;
  }
  v29 = v99 | v3 & 0xF1FF;
  if ( !PerfectColorHeadPage )
  {
    v8 = a1;
    v72 = v102;
LABEL_181:
    if ( (v29 & 1) != 0 )
    {
      return -1LL;
    }
    if ( (v29 & 0x30) != 0 )
    {
      v73 = v15;
      v74 = *v72 + 25408LL * v13;
      if ( (*(_DWORD *)(v74 + 23000) & 1) != 0 )
      {
        v75 = v15 + 1;
      }
      else
      {
        v75 = MmNumberOfChannels;
        v73 = 0;
      }
      if ( v73 == v75 )
      {
        return -1LL;
      }
LABEL_187:
      v76 = 0;
      v77 = (_QWORD *)(704LL * v73 + v74 + 3256);
      while ( !*v77 )
      {
        ++v76;
        v77 += 11;
        if ( v76 >= 8 )
        {
          if ( ++v73 != v75 )
          {
            goto LABEL_187;
          }
          return -1LL;
        }
      }
      if ( v73 == v75 )
      {
        return -1LL;
      }
    }
    v78 = MiRemoveLowestPriorityStandbyPage(v8, 8u, v29);
    v30 = v78;
    if ( v78 != -1 )
    {
      v15 = v86;
      PerfectColorHeadPage = 48 * v78 - 0x220000000000LL;
      v6 = v82;
      goto LABEL_35;
    }
    return -1LL;
  }
  v82 = v6;
  v30 = 0xAAAAAAAAAAAAAAABuLL * ((PerfectColorHeadPage + 0x220000000000LL) >> 4);
LABEL_35:
  *(_QWORD *)PerfectColorHeadPage = 0LL;
  v31 = dword_140C65B48;
  v32 = 0xAAAAAAAAAAAAAAABuLL * ((PerfectColorHeadPage + 0x220000000000LL) >> 4);
  if ( dword_140C65B44 > (unsigned int)dword_140C65B48
    || (v33 = (char *)qword_140C65B88 + 16 * dword_140C65B44, v32 < *(_QWORD *)v33)
    || dword_140C65B44 != dword_140C65B48 && v32 >= *((_QWORD *)v33 + 2) )
  {
    v57 = 0;
    if ( dword_140C65B48 < 0 )
    {
LABEL_208:
      KeBugCheckEx(0x1Au, 0x6201uLL, v32, 0LL, 0LL);
    }
    while ( 1 )
    {
      v58 = (v57 + v31) >> 1;
      v33 = (char *)qword_140C65B88 + 16 * v58;
      if ( v32 < *(_QWORD *)v33 )
      {
        if ( !v58 )
        {
          KeBugCheckEx(0x1Au, 0x6200uLL, v32, (ULONG_PTR)qword_140C65B88, 0LL);
        }
        v31 = v58 - 1;
      }
      else
      {
        if ( v58 == dword_140C65B48 || v32 < *((_QWORD *)v33 + 2) )
        {
          dword_140C65B44 = (v57 + v31) >> 1;
          break;
        }
        v57 = v58 + 1;
      }
      if ( v31 < v57 )
      {
        goto LABEL_208;
      }
    }
  }
  if ( *((_DWORD *)v33 + 2) != v13 )
  {
    goto LABEL_206;
  }
  if ( qword_140C65B90 )
  {
    v79 = MiPageToChannel(v32);
    v15 = v86;
    v5 = v79;
    v6 = v82;
  }
  if ( v5 != v15 && !v6 )
  {
LABEL_206:
    if ( (v29 & 1) == 0 )
    {
      if ( (v29 & 0x80u) == 0 )
      {
        v30 = MiSwapNumaStandbyPage(v30, v13, v15, v29 | 0x10u);
        PerfectColorHeadPage = 48 * v30 - 0x220000000000LL;
      }
      if ( (v29 & 0x10) != 0
        && *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((PerfectColorHeadPage + 0x220000000000LL) >> 4))
           + 2) != v13
        || (v29 & 0x20) != 0 && (unsigned int)MiGetPfnChannel(PerfectColorHeadPage) != v86 && !v82 )
      {
        MiReleaseFreshPage(PerfectColorHeadPage);
        return -1LL;
      }
    }
  }
  v34 = v84;
  if ( (v29 & 0x100) != 0 && MiPfnZeroingNeeded(PerfectColorHeadPage, v84) )
  {
    MiZeroPhysicalPage(v56, v30, 0, v34);
    *(_QWORD *)(PerfectColorHeadPage + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
    v34 = v84;
  }
  if ( v10 != 3 && *(unsigned __int8 *)(PerfectColorHeadPage + 34) >> 6 != v10 )
  {
    MiChangePageAttribute(PerfectColorHeadPage, v34, 8u);
  }
  return v30;
}
