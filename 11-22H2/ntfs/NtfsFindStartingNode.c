/*
 * XREFs of NtfsFindStartingNode @ 0x1C00DC940
 * Callers:
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001B590 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     McTemplateU0pppd_EtwWriteTransfer @ 0x1C0049234 (McTemplateU0pppd_EtwWriteTransfer.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C00CEB9C (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00DB780 (NtfsFindPrefixHashEntry.c)
 *     NtfsIsReparseRequired @ 0x1C00EFA74 (NtfsIsReparseRequired.c)
 *     NtfsFindPrefix @ 0x1C00F07F0 (NtfsFindPrefix.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0106C90 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsParseNameForCreate @ 0x1C015F86C (NtfsParseNameForCreate.c)
 *     NtfsOpenFcbById @ 0x1C015FF78 (NtfsOpenFcbById.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0160D78 (NtfsAcquireParentForSystemFile.c)
 */

__int64 __fastcall NtfsFindStartingNode(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        _WORD *a4,
        int *a5,
        __int64 *a6,
        _QWORD *a7,
        unsigned __int16 *a8)
{
  _DWORD *v9; // r15
  int v10; // r10d
  _DWORD *v11; // r13
  __int64 v12; // r11
  __int64 v13; // r12
  unsigned __int16 *v14; // rdi
  __int64 v15; // rax
  __int128 v16; // xmm0
  __int64 v17; // rsi
  unsigned int v18; // r8d
  int v19; // eax
  __int64 result; // rax
  int v21; // edx
  unsigned int v22; // edx
  int v23; // r9d
  int v24; // edx
  unsigned __int16 v25; // si
  int v26; // ecx
  unsigned int v27; // r8d
  char *PoolWithTag; // rax
  char *v29; // rdi
  char *v30; // rdi
  __int64 v31; // rcx
  unsigned __int16 v32; // dx
  _WORD *v33; // r8
  unsigned __int16 v34; // r9
  __int16 v35; // cx
  __int64 v36; // rdi
  int v37; // ecx
  int v38; // r9d
  int v39; // ecx
  WCHAR *v40; // rdx
  USHORT v41; // cx
  __int64 Scb; // rsi
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 PrefixHashEntry; // rax
  __int64 v46; // rax
  __int64 v47; // rdx
  int v48; // r9d
  BOOL v49; // eax
  __int64 v50; // rcx
  __int64 Prefix; // rax
  int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // r9
  unsigned int Length; // eax
  int v56; // r8d
  unsigned int v57; // eax
  __int64 v58; // rdx
  WCHAR *v59; // rcx
  int v60; // r9d
  __int64 v61; // rdi
  __int64 v62; // rax
  __int16 v64; // ax
  __int16 v65; // cx
  USHORT v66; // cx
  __int64 v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rax
  __int64 v70; // r14
  __int64 v71; // rsi
  int v72; // r15d
  int v73; // r12d
  __int64 v74; // r13
  __int64 v75; // rax
  int v76; // r10d
  int v77; // eax
  int v78; // eax
  int v79[2]; // [rsp+28h] [rbp-A0h]
  int v80; // [rsp+28h] [rbp-A0h]
  char v81; // [rsp+40h] [rbp-88h]
  __int64 v82; // [rsp+48h] [rbp-80h]
  __int64 v83; // [rsp+50h] [rbp-78h]
  __int64 v84; // [rsp+60h] [rbp-68h]
  __int64 v85; // [rsp+70h] [rbp-58h]
  UNICODE_STRING v86; // [rsp+80h] [rbp-48h] BYREF

  v9 = (_DWORD *)a1;
  v82 = *(_QWORD *)(a1 + 96);
  v10 = 1;
  v11 = 0LL;
  v12 = 0LL;
  v85 = 0LL;
  v13 = 0LL;
  v84 = 0LL;
  v14 = a8 + 8;
  *a4 = 0;
  v15 = *((_QWORD *)a8 + 4);
  v16 = *(_OWORD *)(v15 + 88);
  *(_OWORD *)a8 = v16;
  *((_OWORD *)a8 + 1) = v16;
  v17 = *(_QWORD *)(v15 + 64);
  v83 = v17;
  v81 = *(_BYTE *)(*((_QWORD *)a8 + 22) + 19LL);
  if ( v17 )
  {
    if ( *a8 && **((_WORD **)a8 + 1) == 58 && (unsigned __int8)(*(_BYTE *)(*((_QWORD *)a8 + 22) + 19LL) - 2) <= 1u )
      *(_DWORD *)(a1 + 4) |= 0x10000u;
    if ( *a8 && **((_WORD **)a8 + 1) == 92 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 679984;
LABEL_120:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v12 = *(_QWORD *)(v17 + 24);
    v85 = v12;
    if ( v12 )
    {
      v82 = *(_QWORD *)(v12 + 184);
      v13 = *(_QWORD *)(v17 + 32);
      v84 = v13;
      v11 = *(_DWORD **)(v12 + 176);
      v19 = *(_DWORD *)(v82 + 4);
      if ( (v19 & 1) == 0 && (!v13 || *(_BYTE *)(v13 + 88) != 4 || (v19 & 2) == 0) )
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
      if ( v13 )
        v10 = *(unsigned __int8 *)(v13 + 88);
      else
        v10 = 5;
    }
    else
    {
      v82 = 0LL;
      v84 = 0LL;
    }
    if ( ((v10 - 1) & 0xFFFFFFFB) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 680004;
        goto LABEL_120;
      }
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(v12 + 496) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0xA604Cu);
      return 3221225480LL;
    }
    if ( (*(_DWORD *)(v13 + 4) & 2) == 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) != 0 || *a8 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v18 = 680039;
          goto LABEL_120;
        }
        return 3221225485LL;
      }
      *(_OWORD *)a4 = *(_OWORD *)(v12 + 256);
      *a5 = *(_DWORD *)(v12 + 248);
    }
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v13 + 100);
    if ( (*(_DWORD *)(v13 + 4) & 8) != 0 )
      *((_DWORD *)a8 + 39) |= 0x40u;
    if ( (*(_DWORD *)(v13 + 4) & 0x20000) != 0 )
      *((_DWORD *)a8 + 39) |= 1u;
  }
  if ( *a8 )
  {
    if ( v10 == 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 680094;
        goto LABEL_120;
      }
      return 3221225485LL;
    }
  }
  else if ( v10 == 1 || v10 == 4 )
  {
    *(_DWORD *)(a1 + 12) |= 0x300u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 680084LL);
  }
  v21 = *((_DWORD *)a8 + 39);
  if ( (v21 & 0x50) != 0
    || (v21 & 0x20) == 0
    || v12
    && (unsigned __int16)(*(_WORD *)v12 - 1795) <= 1u
    && (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 16LL) & 0x400) != 0
    || !*a8
    || **((_WORD **)a8 + 1) == 58 )
  {
    goto LABEL_56;
  }
  if ( !v17 )
  {
    if ( *v14 > 2u && *(_WORD *)(*((_QWORD *)a8 + 3) + 2LL) != 58 )
      goto LABEL_55;
LABEL_56:
    v22 = v21 & 0xFFFFFBFF;
    goto LABEL_57;
  }
  if ( v10 != 3 )
    goto LABEL_56;
LABEL_55:
  v22 = v21 | 0x400;
LABEL_57:
  *((_DWORD *)a8 + 39) = v22;
  if ( v17 )
  {
    *((_QWORD *)a8 + 12) = v11;
    v23 = 24;
    if ( (v22 & 0x400) == 0 )
      v23 = 8;
    NtfsAcquireFcbWithPaging(a1, (__int64)v11, 0LL, v23);
  }
  if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
  {
    v24 = *a8;
    if ( v17 )
    {
      if ( !(_WORD)v24 || *(_WORD *)(v13 + 16) == 2 || **((_WORD **)a8 + 1) == 58 )
        v25 = 0;
      else
        v25 = 2;
      v26 = v25 + v24 + *(unsigned __int16 *)(v13 + 16);
      if ( (v26 & 0xFFFF0000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v27 = 680195;
          goto LABEL_277;
        }
        return 3221225523LL;
      }
      *v14 = v26;
      a8[9] = v26;
      if ( (_WORD)v26 )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, (unsigned __int16)v26, 0x4346744Eu);
        v29 = PoolWithTag;
        *((_QWORD *)a8 + 3) = PoolWithTag;
        if ( !PoolWithTag )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v9, 0xC000009A, 0xA6136u);
          NtfsRaiseStatusInternal((__int64)v9, -1073741670, 0, 0, 680246LL);
        }
        memmove(PoolWithTag, *(const void **)(v13 + 24), *(unsigned __int16 *)(v13 + 16));
        v30 = &v29[*(unsigned __int16 *)(v13 + 16)];
        if ( v25 )
        {
          *(_WORD *)v30 = 92;
          v30 += 2;
        }
        if ( *a8 )
          memmove(v30, *((const void **)a8 + 1), *a8);
        v14 = a8 + 8;
      }
      else
      {
        *((_QWORD *)a8 + 3) = 0LL;
      }
      v17 = v83;
    }
    else
    {
      if ( !(_WORD)v24 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA615Du);
        return 3221225530LL;
      }
      if ( **((_WORD **)a8 + 1) != 92 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v18 = 680290;
          goto LABEL_120;
        }
        return 3221225485LL;
      }
    }
  }
  v31 = *((_QWORD *)a8 + 22);
  if ( (*(_BYTE *)(v31 + 2) & 4) != 0 )
  {
    if ( (*(_DWORD *)(v31 + 16) & 0x200000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 680316;
        goto LABEL_120;
      }
      return 3221225485LL;
    }
    v32 = *v14;
    v14[1] = *v14;
    a8[34] = v32;
    if ( !*a8 || **((_WORD **)a8 + 1) == 58 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 680340;
        goto LABEL_120;
      }
      return 3221225485LL;
    }
    v33 = v14 + 4;
    if ( v32 != 2 || (v34 = 2, **(_WORD **)v33 != 92) )
    {
      v35 = (v32 >> 1) - 2;
      if ( v35 >= 0 )
      {
        while ( *(_WORD *)(*(_QWORD *)v33 + 2LL * v35) != 92 )
        {
          if ( --v35 < 0 )
            goto LABEL_101;
        }
        v32 = 2 * v35;
        *v14 = 2 * v35;
      }
LABEL_101:
      if ( v35 >= 0 )
      {
        v34 = v32;
        if ( !v35 )
        {
          *v14 = 2;
          v34 = 2;
        }
      }
      else
      {
        *v14 = 0;
        v34 = 0;
      }
    }
    if ( v34 > 2u && *(_WORD *)(*(_QWORD *)v33 + 2 * ((unsigned __int64)v34 >> 1) - 2) == 92 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v27 = 680387;
        goto LABEL_277;
      }
      return 3221225523LL;
    }
    if ( !v17 && (v34 <= 2u || *(_WORD *)(*(_QWORD *)v33 + 2LL) == 58) )
      *((_DWORD *)a8 + 39) &= ~0x400u;
  }
  *((_DWORD *)a8 + 39) |= 0x2000u;
  while ( 1 )
  {
    v36 = *((_QWORD *)a8 + 4);
    *a6 = 0LL;
    if ( (*((_DWORD *)a8 + 39) & 0x2000) == 0 )
    {
      if ( !(unsigned __int8)NtfsParseNameForCreate(v9, a3, v36 + 88, a8, a8 + 8, a8, a4, a5) )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225523LL;
        v27 = 680436;
        goto LABEL_277;
      }
      v37 = v9[1];
      if ( (v37 & 0x10000) == 0 && *a4 && (unsigned __int8)(v81 - 2) <= 1u )
        v9[1] = v37 | 0x10000;
      if ( v17 )
      {
        if ( (v11[1] & 0x100) != 0
          && (*((_DWORD *)a8 + 39) & 0x40) != 0
          && a8[9]
          && !a8[8]
          && **((_WORD **)a8 + 3) == 58
          && (unsigned int)(v11[2] - 12) > 3 )
        {
          if ( !*((_QWORD *)a8 + 12) )
          {
            *((_QWORD *)a8 + 12) = v11;
            NtfsAcquireFcbWithPaging((__int64)v9, (__int64)v11, 0LL, 8);
          }
          NtfsAcquireParentForSystemFile(v9, v11);
        }
        else if ( !*((_QWORD *)a8 + 12) )
        {
          *((_QWORD *)a8 + 12) = v11;
          v38 = 24;
          if ( (*((_DWORD *)a8 + 39) & 0x400) == 0 )
            v38 = 8;
          NtfsAcquireFcbWithPaging((__int64)v9, (__int64)v11, 0LL, v38);
        }
      }
    }
    *a3 = *((UNICODE_STRING *)a8 + 1);
    *((_DWORD *)a8 + 21) = 0;
    *((_DWORD *)a8 + 19) = 0;
    if ( *(_WORD *)(v36 + 88) )
    {
      v39 = *((_DWORD *)a8 + 39);
      if ( (v39 & 0x10) == 0 || **(_WORD **)(v36 + 96) == 58 )
      {
        if ( v17 )
        {
          if ( (v39 & 0x40) == 0 )
          {
            v40 = (PWCH)((char *)a3->Buffer + *(unsigned __int16 *)(v84 + 16));
            a3->Buffer = v40;
            v41 = a3->Length - *(_WORD *)(v84 + 16);
            a3->Length = v41;
            if ( v41 )
            {
              if ( *v40 == 92 )
              {
                a3->Buffer = v40 + 1;
                a3->Length = v41 - 2;
              }
            }
          }
          *a6 = *(_QWORD *)(v84 + 72);
          Scb = v85;
          if ( !a3->Length && (*((_DWORD *)a8 + 39) & 0x400) != 0 )
          {
            ExAcquirePushLockSharedEx(v82 + 656, 0LL);
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
            ExReleasePushLockEx(v82 + 656, 0LL);
            NtfsReleaseFcbWithPaging((__int64)v9, *((_QWORD *)a8 + 12));
            NtfsAcquireFcbWithPaging((__int64)v9, *((_QWORD *)a8 + 12), 0LL, 0);
            ExAcquirePushLockSharedEx(v82 + 656, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
            ExReleasePushLockEx(v82 + 656, 0LL);
            *((_DWORD *)a8 + 39) &= ~0x400u;
          }
          v43 = v82;
        }
        else
        {
          v43 = v82;
          *a6 = *(_QWORD *)(v82 + 240);
          Scb = *(_QWORD *)(v82 + 32);
          ++a3->Buffer;
          a3->Length -= 2;
        }
        *a7 = 0LL;
        if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
        {
          v44 = Scb;
          if ( !v83 )
            v44 = 0LL;
          PrefixHashEntry = NtfsFindPrefixHashEntry((__int64)v9, (_DWORD *)(v43 + 5008), v44, v81, (__int64)a8, a3);
          if ( PrefixHashEntry )
          {
            *a6 = PrefixHashEntry;
            *((_DWORD *)a8 + 39) |= 0x200u;
            if ( a3->Length )
            {
              Scb = *(_QWORD *)(PrefixHashEntry + 136);
              if ( !Scb )
                Scb = NtfsCreateScb(
                        (_DWORD)v9,
                        *((_QWORD *)a8 + 12),
                        160,
                        (unsigned int)&NtfsFileNameIndex,
                        1,
                        0LL,
                        0LL);
            }
          }
          else if ( v83 )
          {
            v49 = (v11[44] & 0x10000000) != 0 && (v11[4] & 0x400) != 0;
            if ( v49 || (v50 = *a6) == 0 )
            {
              v46 = v82;
              *((_DWORD *)a8 + 39) |= 0x1000u;
              goto LABEL_160;
            }
            if ( (*(_DWORD *)(v50 + 4) & 0x20) == 0 )
            {
              v46 = v82;
              if ( v50 != *(_QWORD *)(v82 + 240) )
                *((_DWORD *)a8 + 39) |= 0x1000u;
LABEL_160:
              if ( a3->Length && Scb )
              {
                if ( !*((_QWORD *)a8 + 12) )
                {
                  v47 = *(_QWORD *)(*(_QWORD *)(v46 + 32) + 176LL);
                  *((_QWORD *)a8 + 12) = v47;
                  if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
                    v48 = 16;
                  else
                    v48 = 0;
                  NtfsAcquireFcbWithPaging((__int64)v9, v47, 0LL, v48);
                }
                v86 = *a3;
                Prefix = NtfsFindPrefix((_DWORD)v9, Scb, (_DWORD)a8, (_DWORD)a7, (__int64)&v86, (__int64)a3);
                if ( Prefix )
                {
                  *a6 = Prefix;
LABEL_184:
                  *((_DWORD *)a8 + 39) |= 0x200u;
                  goto LABEL_185;
                }
                if ( v83 && *a3->Buffer != 58 && (*(_DWORD *)(*(_QWORD *)(Scb + 176) + 176LL) & 0x10000000) != 0 )
                  goto LABEL_184;
              }
LABEL_185:
              v52 = *((_DWORD *)a8 + 39);
              if ( (v52 & 0x400) != 0
                && v81 != 1
                && ((v52 & 0x200) == 0 || !(unsigned __int8)NtfsIsReparseRequired(v9, a8, a3)) )
              {
                v53 = *((_QWORD *)a8 + 12);
                if ( (*(_DWORD *)(v53 + 4) & 8) == 0
                  || (*(_DWORD *)(v53 + 176) & 0x10000000) != 0
                  || !a3->Length
                  || *a3->Buffer == 58 )
                {
                  ExAcquirePushLockSharedEx(v82 + 656, 0LL);
                  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
                  ExReleasePushLockEx(v82 + 656, 0LL);
                  NtfsReleaseFcbWithPaging((__int64)v9, *((_QWORD *)a8 + 12));
                  NtfsAcquireFcbWithPaging((__int64)v9, *((_QWORD *)a8 + 12), 0LL, 8);
                  ExAcquirePushLockSharedEx(v82 + 656, 0LL);
                  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
                  ExReleasePushLockEx(v82 + 656, 0LL);
                  *((_DWORD *)a8 + 39) &= ~0x400u;
                }
              }
              v17 = v83;
              goto LABEL_195;
            }
          }
        }
        v46 = v82;
        goto LABEL_160;
      }
    }
    if ( !v17 )
    {
      v54 = v82;
      *a6 = *(_QWORD *)(v82 + 240);
      ++a3->Buffer;
      a3->Length -= 2;
      goto LABEL_196;
    }
    *a6 = *(_QWORD *)(v84 + 72);
    if ( !*(_WORD *)(v36 + 88) )
    {
LABEL_222:
      a3->Length = 0;
      goto LABEL_195;
    }
    if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
    {
      v64 = *(_WORD *)(v84 + 16);
      v65 = 0;
      if ( v64 != 2 )
        v65 = 2;
      v66 = v64 + v65;
      a3->Buffer = (PWCH)((char *)a3->Buffer + v66);
      if ( a3->Length < v66 )
        goto LABEL_222;
      a3->Length -= v66;
    }
LABEL_195:
    v54 = v82;
LABEL_196:
    Length = a3->Length;
    if ( !(_WORD)Length )
      break;
    v56 = *((_DWORD *)a8 + 39);
    if ( (v56 & 0x2000) == 0 )
      break;
    v57 = Length >> 1;
    if ( !v57 )
      break;
    v58 = v57 - 1LL;
    v59 = &a3->Buffer[v58];
    while ( *v59 != 58 )
    {
      --v59;
      if ( --v58 < 0 )
        goto LABEL_202;
    }
    *((_DWORD *)a8 + 39) = v56 & 0xFFFFDFFF;
    v67 = *((_QWORD *)a8 + 12);
    if ( v67 && (_DWORD *)v67 != v11 )
    {
      NtfsReleaseFcbWithPaging((__int64)v9, v67);
      *((_QWORD *)a8 + 12) = 0LL;
    }
    *a7 = 0LL;
  }
LABEL_202:
  if ( !*((_QWORD *)a8 + 12) )
  {
    if ( !v17 )
      v11 = *(_DWORD **)(*(_QWORD *)(v54 + 32) + 176LL);
    *((_QWORD *)a8 + 12) = v11;
    v60 = 24;
    if ( (*((_DWORD *)a8 + 39) & 0x400) == 0 )
      v60 = 8;
    NtfsAcquireFcbWithPaging((__int64)v9, (__int64)v11, 0LL, v60);
  }
  v61 = *((_QWORD *)a8 + 12);
  if ( v61 )
  {
    v62 = *((_QWORD *)a8 + 29);
    if ( v62 )
    {
      if ( *(_WORD *)v62 >= 8u
        && (*(_DWORD *)(v62 + 4) & 0x10) != 0
        && (*(_DWORD *)(v61 + 176) & 0x10000000) != 0
        && (*(_DWORD *)(v61 + 16) & 0x400) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BA, 0xA64A8u);
        return 3221226682LL;
      }
    }
  }
  v68 = *a6;
  if ( (*a6
     && ((*(_DWORD *)(v68 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v68 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v68 + 48) + 4LL) & 0x20) != 0)
     || !*(_WORD *)(v61 + 188))
    && *a8
    && !TxfCheckOpenThroughDeletedComponent((__int64)v9, (__int64)a8, *((_QWORD *)a8 + 12)) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA64B6u);
    return 3221225558LL;
  }
  *(_OWORD *)(*((_QWORD *)a8 + 4) + 88LL) = *((_OWORD *)a8 + 1);
  if ( a3->Length )
  {
    if ( !*a6 )
      return 0LL;
    result = 0LL;
    if ( (*(_BYTE *)(*(_QWORD *)(*a6 + 192) + 65LL) & 3) == 2 )
      *((_DWORD *)a8 + 39) |= 1u;
    return result;
  }
  if ( (v9[107] & 0x80008) != 0 )
    goto LABEL_273;
  if ( *a6 )
  {
    v69 = *(_QWORD *)(*a6 + 24);
    if ( v69 )
    {
      if ( *(int *)(*(_QWORD *)(v69 + 176) + 176LL) < 0 )
        goto LABEL_265;
    }
  }
  v70 = *((_QWORD *)a8 + 23);
  v71 = *(_QWORD *)(v61 + 320);
  v72 = 0;
  v73 = 0;
  v74 = 0LL;
  if ( !v70 )
    v70 = 1LL;
  if ( v71 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v71 + 136), 1u);
    if ( (*(_DWORD *)(v71 + 4) & 0x200000) != 0 )
      LOBYTE(v72) = *(_WORD *)(v61 + 188) != 0;
    v73 = *(_DWORD *)(v71 + 20);
    v75 = *(_QWORD *)(v71 + 24);
    if ( v75 )
      v74 = *(_QWORD *)(v75 + 232);
    ExReleaseResourceLite(*(PERESOURCE *)(v71 + 136));
  }
  v76 = a1;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    v77 = *(unsigned __int16 *)(v61 + 188);
  }
  else
  {
    if ( v70 == 1 || v70 != v74 )
      v78 = *(unsigned __int16 *)(v61 + 188) - v73;
    else
      v78 = *(unsigned __int16 *)(v61 + 188);
    v77 = v78 - v72;
  }
  if ( !v77 )
  {
    v9 = (_DWORD *)a1;
LABEL_265:
    if ( *a8 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v61 + 312) + 132LL), 4, 4) )
    {
      if ( (v9[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        v79[0] = *(_DWORD *)(*(_QWORD *)(v61 + 312) + 132LL);
        McTemplateU0pppd_EtwWriteTransfer(
          (unsigned int)v79[0],
          &create_c25828,
          KeGetCurrentThread(),
          v61,
          *(_QWORD *)(v61 + 8),
          *(_QWORD *)v79);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA64EEu);
      return 3221225506LL;
    }
LABEL_273:
    v76 = a1;
  }
  if ( *a4 <= 0x1FEu )
  {
    v80 = *a5;
    if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
      return NtfsOpenExistingPrefixFcb(v76, (__int64)a4, v80, (__int64)a8);
    result = NtfsOpenFcbById(v76, (__int64)a4, v80, (__int64)a8);
    if ( (_DWORD)result != 259 && (_DWORD)result != 871 && (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) == 0 )
      *(_WORD *)(*((_QWORD *)a8 + 4) + 90LL) = 0;
    return result;
  }
  if ( !NtfsStatusDebugFlags )
    return 3221225523LL;
  v27 = 681209;
LABEL_277:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, v27);
  return 3221225523LL;
}
