/*
 * XREFs of NtfsFindStartingNode @ 0x1C00F7CA0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0013C40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pppd_EtwWriteTransfer @ 0x1C0037D7C (McTemplateU0pppd_EtwWriteTransfer.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C00CB61C (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsFindPrefix @ 0x1C00D3F60 (NtfsFindPrefix.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00D8340 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00F6A60 (NtfsFindPrefixHashEntry.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsParseNameForCreate @ 0x1C014D67C (NtfsParseNameForCreate.c)
 *     NtfsOpenFcbById @ 0x1C014DFAC (NtfsOpenFcbById.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C014ED88 (NtfsAcquireParentForSystemFile.c)
 *     NtfsIsReparseRequired @ 0x1C0156D8C (NtfsIsReparseRequired.c)
 */

__int64 __fastcall NtfsFindStartingNode(
        LONGLONG a1,
        __int64 a2,
        UNICODE_STRING *a3,
        _WORD *a4,
        int *a5,
        __int64 *a6,
        _QWORD *a7,
        unsigned __int16 *a8)
{
  _DWORD *v10; // r14
  int v11; // r10d
  __int64 v12; // r13
  __int64 v13; // r9
  __int64 v14; // rdi
  UNICODE_STRING *v15; // rsi
  __int64 v16; // rax
  __int128 v17; // xmm0
  __int64 v18; // r12
  char v19; // r8
  __int16 v20; // dx
  __int16 v21; // cx
  unsigned int v22; // r8d
  int v23; // eax
  __int64 result; // rax
  int v25; // eax
  int v26; // edx
  unsigned int v27; // edx
  int v28; // r9d
  int v29; // edx
  unsigned __int16 v30; // cx
  unsigned __int16 v31; // si
  int v32; // ecx
  unsigned int v33; // r8d
  char *PoolWithTag; // rax
  char *v35; // rdi
  char *v36; // rdi
  __int64 v37; // rcx
  unsigned __int16 v38; // dx
  unsigned __int16 v39; // r8
  __int16 v40; // cx
  __int64 v41; // rdi
  int v42; // ecx
  __int64 v43; // r9
  int v44; // r9d
  int v45; // ecx
  WCHAR *v46; // rdx
  USHORT v47; // cx
  __int64 Scb; // rsi
  __int64 v49; // rcx
  _QWORD *v50; // rdi
  __int64 v51; // r8
  __int64 PrefixHashEntry; // rax
  __int64 v53; // rdx
  int v54; // r9d
  _QWORD *Prefix; // rax
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // r10
  unsigned int Length; // eax
  int v60; // r8d
  unsigned int v61; // eax
  __int64 v62; // rdx
  WCHAR *v63; // rcx
  int v64; // r9d
  __int64 v65; // rdi
  __int64 v66; // rax
  __int16 v67; // ax
  __int16 v68; // cx
  USHORT v69; // cx
  __int64 v70; // rdx
  __int64 v71; // rdx
  __int64 v72; // rax
  __int64 v73; // r14
  __int64 v74; // rsi
  int v75; // r15d
  int v76; // r12d
  __int64 v77; // r13
  __int64 v78; // rax
  LONGLONG v79; // r10
  int v80; // eax
  int v81; // eax
  PCUNICODE_STRING v82; // [rsp+28h] [rbp-A0h]
  int v83; // [rsp+28h] [rbp-A0h]
  char v84; // [rsp+40h] [rbp-88h]
  __int64 v85; // [rsp+50h] [rbp-78h]
  __int64 v86; // [rsp+60h] [rbp-68h]
  __int64 v87; // [rsp+70h] [rbp-58h]
  UNICODE_STRING v88; // [rsp+80h] [rbp-48h] BYREF

  v10 = (_DWORD *)a1;
  v85 = *(_QWORD *)(a1 + 96);
  v11 = 1;
  v12 = 0LL;
  v13 = 0LL;
  v87 = 0LL;
  v14 = 0LL;
  v86 = 0LL;
  v15 = (UNICODE_STRING *)(a8 + 8);
  *a4 = 0;
  v16 = *((_QWORD *)a8 + 4);
  v17 = *(_OWORD *)(v16 + 88);
  *(_OWORD *)a8 = v17;
  *((_OWORD *)a8 + 1) = v17;
  v18 = *(_QWORD *)(v16 + 64);
  v19 = *(_BYTE *)(*((_QWORD *)a8 + 22) + 19LL);
  v84 = v19;
  if ( v18 )
  {
    v20 = *a8;
    v21 = *a8;
    if ( *a8 && **((_WORD **)a8 + 1) == 58 && (v19 == 3 || v19 == 2) )
    {
      v10[1] |= 0x10000u;
      v20 = *a8;
      v21 = *a8;
    }
    if ( v21 && **((_WORD **)a8 + 1) == 92 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v22 = 680148;
LABEL_116:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v22);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v13 = *(_QWORD *)(v18 + 24);
    v87 = v13;
    if ( !v13 )
      goto LABEL_36;
    v85 = *(_QWORD *)(v13 + 184);
    v14 = *(_QWORD *)(v18 + 32);
    v86 = v14;
    v12 = *(_QWORD *)(v13 + 176);
    v23 = *(_DWORD *)(v85 + 4);
    if ( (v23 & 1) == 0 && (!v14 || *(_BYTE *)(v14 + 88) != 4 || (v23 & 2) == 0) )
      NtfsRaiseStatusInternal((__int64)v10, -1073741202, 0, 0, 0LL);
    if ( !v14 || (v11 = *(unsigned __int8 *)(v14 + 88), ((v11 - 1) & 0xFFFFFFFB) == 0) )
    {
LABEL_36:
      if ( NtfsStatusDebugFlags )
      {
        v22 = 680168;
        goto LABEL_116;
      }
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(v13 + 496) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0xA60F0u);
      return 3221225480LL;
    }
    if ( (*(_DWORD *)(v14 + 4) & 2) == 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) != 0 || v20 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v22 = 680203;
          goto LABEL_116;
        }
        return 3221225485LL;
      }
      *(_OWORD *)a4 = *(_OWORD *)(v13 + 256);
      *a5 = *(_DWORD *)(v13 + 248);
    }
    v10[70] = *(_DWORD *)(v14 + 100);
    v25 = *(_DWORD *)(v14 + 4);
    if ( (v25 & 8) != 0 )
    {
      *((_DWORD *)a8 + 39) |= 0x40u;
      v25 = *(_DWORD *)(v14 + 4);
    }
    if ( (v25 & 0x20000) != 0 )
      *((_DWORD *)a8 + 39) |= 1u;
  }
  if ( *a8 )
  {
    if ( v11 == 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v22 = 680258;
        goto LABEL_116;
      }
      return 3221225485LL;
    }
  }
  else if ( v11 == 1 || v11 == 4 )
  {
    v10[3] |= 0x300u;
    NtfsRaiseStatusInternal((__int64)v10, -1073741608, 0, 0, 680248LL);
  }
  v26 = *((_DWORD *)a8 + 39);
  if ( (v26 & 0x50) == 0
    && (v26 & 0x20) != 0
    && (!v13
     || (unsigned __int16)(*(_WORD *)v13 - 1795) > 1u
     || (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) & 0x400) == 0)
    && *a8
    && **((_WORD **)a8 + 1) != 58 )
  {
    if ( v18 )
    {
      if ( v11 == 3 )
      {
LABEL_53:
        v27 = v26 | 0x400;
        goto LABEL_55;
      }
    }
    else if ( v15->Length > 2u && *(_WORD *)(*((_QWORD *)a8 + 3) + 2LL) != 58 )
    {
      goto LABEL_53;
    }
  }
  v27 = v26 & 0xFFFFFBFF;
LABEL_55:
  *((_DWORD *)a8 + 39) = v27;
  if ( v18 )
  {
    *((_QWORD *)a8 + 12) = v12;
    v28 = 24;
    if ( (v27 & 0x400) == 0 )
      v28 = 8;
    NtfsAcquireFcbWithPaging((__int64)v10, v12, 0LL, v28);
  }
  if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
  {
    v29 = *a8;
    if ( v18 )
    {
      if ( !(_WORD)v29 || (v30 = *(_WORD *)(v14 + 16), v30 == 2) || **((_WORD **)a8 + 1) == 58 )
      {
        v31 = 0;
        v30 = *(_WORD *)(v14 + 16);
      }
      else
      {
        v31 = 2;
      }
      v32 = v31 + v29 + v30;
      if ( (v32 & 0xFFFF0000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v33 = 680359;
          goto LABEL_266;
        }
        return 3221225523LL;
      }
      a8[8] = v32;
      a8[9] = v32;
      if ( (_WORD)v32 )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, (unsigned __int16)v32, 0x4346744Eu);
        v35 = PoolWithTag;
        *((_QWORD *)a8 + 3) = PoolWithTag;
        if ( !PoolWithTag )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v10, 0xC000009A, 0xA61DAu);
          NtfsRaiseStatusInternal((__int64)v10, -1073741670, 0, 0, 680410LL);
        }
        memmove(PoolWithTag, *(const void **)(v86 + 24), *(unsigned __int16 *)(v86 + 16));
        v36 = &v35[*(unsigned __int16 *)(v86 + 16)];
        if ( v31 )
        {
          *(_WORD *)v36 = 92;
          v36 += 2;
        }
        if ( *a8 )
          memmove(v36, *((const void **)a8 + 1), *a8);
        v15 = (UNICODE_STRING *)(a8 + 8);
      }
      else
      {
        v15 = (UNICODE_STRING *)(a8 + 8);
        *((_QWORD *)a8 + 3) = 0LL;
      }
    }
    else
    {
      if ( !(_WORD)v29 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA6201u);
        return 3221225530LL;
      }
      if ( **((_WORD **)a8 + 1) != 92 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v22 = 680454;
          goto LABEL_116;
        }
        return 3221225485LL;
      }
    }
  }
  v37 = *((_QWORD *)a8 + 22);
  if ( (*(_BYTE *)(v37 + 2) & 4) == 0 )
  {
LABEL_103:
    *((_DWORD *)a8 + 39) |= 0x2000u;
    while ( 1 )
    {
      v41 = *((_QWORD *)a8 + 4);
      *a6 = 0LL;
      if ( (*((_DWORD *)a8 + 39) & 0x2000) != 0 )
      {
        v43 = v18;
      }
      else
      {
        if ( !(unsigned __int8)NtfsParseNameForCreate(v10, a3, v41 + 88, a8, v15, a8, a4, a5) )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225523LL;
          v33 = 680600;
          goto LABEL_266;
        }
        v42 = v10[1];
        if ( (v42 & 0x10000) == 0 && *a4 && (unsigned __int8)(v84 - 2) <= 1u )
          v10[1] = v42 | 0x10000;
        v43 = v18;
        if ( v18 )
        {
          if ( (*(_DWORD *)(v12 + 4) & 0x100) != 0
            && (*((_DWORD *)a8 + 39) & 0x40) != 0
            && v15->MaximumLength
            && !v15->Length
            && *v15->Buffer == 58
            && (unsigned int)(*(_DWORD *)(v12 + 8) - 12) > 3 )
          {
            if ( !*((_QWORD *)a8 + 12) )
            {
              *((_QWORD *)a8 + 12) = v12;
              NtfsAcquireFcbWithPaging((__int64)v10, v12, 0LL, 8);
            }
            NtfsAcquireParentForSystemFile((int)v10, v12);
            goto LABEL_138;
          }
          if ( !*((_QWORD *)a8 + 12) )
          {
            *((_QWORD *)a8 + 12) = v12;
            if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
              v44 = 24;
            else
              v44 = 8;
            NtfsAcquireFcbWithPaging((__int64)v10, v12, 0LL, v44);
LABEL_138:
            v43 = v18;
          }
        }
      }
      *a3 = *v15;
      *((_DWORD *)a8 + 21) = 0;
      *((_DWORD *)a8 + 19) = 0;
      if ( *(_WORD *)(v41 + 88) )
      {
        v45 = *((_DWORD *)a8 + 39);
        if ( (v45 & 0x10) == 0 || **(_WORD **)(v41 + 96) == 58 )
        {
          if ( v43 )
          {
            if ( (v45 & 0x40) == 0 )
            {
              v46 = (PWCH)((char *)a3->Buffer + *(unsigned __int16 *)(v86 + 16));
              a3->Buffer = v46;
              v47 = a3->Length - *(_WORD *)(v86 + 16);
              a3->Length = v47;
              if ( v47 )
              {
                if ( *v46 == 92 )
                {
                  a3->Buffer = v46 + 1;
                  a3->Length = v47 - 2;
                }
              }
            }
            *a6 = *(_QWORD *)(v86 + 72);
            Scb = v87;
            if ( !a3->Length && (*((_DWORD *)a8 + 39) & 0x400) != 0 )
            {
              ExAcquirePushLockSharedEx(v85 + 656, 0LL);
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
              ExReleasePushLockEx(v85 + 656, 0LL);
              NtfsReleaseFcbWithPaging((__int64)v10, *((_QWORD *)a8 + 12));
              NtfsAcquireFcbWithPaging((__int64)v10, *((_QWORD *)a8 + 12), 0LL, 0);
              ExAcquirePushLockSharedEx(v85 + 656, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
              ExReleasePushLockEx(v85 + 656, 0LL);
              *((_DWORD *)a8 + 39) &= ~0x400u;
              v43 = v18;
            }
            v49 = v85;
          }
          else
          {
            v49 = v85;
            *a6 = *(_QWORD *)(v85 + 240);
            Scb = *(_QWORD *)(v85 + 32);
            ++a3->Buffer;
            a3->Length -= 2;
          }
          v50 = a7;
          *a7 = 0LL;
          if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
          {
            v51 = Scb;
            if ( !v43 )
              v51 = 0LL;
            PrefixHashEntry = NtfsFindPrefixHashEntry((__int64)v10, (_DWORD *)(v49 + 4992), v51, v84, (__int64)a8, a3);
            if ( PrefixHashEntry )
            {
              *a6 = PrefixHashEntry;
              *((_DWORD *)a8 + 39) |= 0x200u;
              if ( a3->Length )
              {
                Scb = *(_QWORD *)(PrefixHashEntry + 136);
                if ( !Scb )
                  Scb = NtfsCreateScb(
                          (_DWORD)v10,
                          *((_QWORD *)a8 + 12),
                          160,
                          (unsigned int)&NtfsFileNameIndex,
                          1,
                          0LL,
                          0LL);
                goto LABEL_161;
              }
LABEL_174:
              v43 = v18;
              goto LABEL_175;
            }
            if ( v18 )
              *((_DWORD *)a8 + 39) |= 0x1000u;
          }
LABEL_161:
          if ( !a3->Length || !Scb )
            goto LABEL_174;
          if ( !*((_QWORD *)a8 + 12) )
          {
            v53 = *(_QWORD *)(*(_QWORD *)(v85 + 32) + 176LL);
            *((_QWORD *)a8 + 12) = v53;
            if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
              v54 = 16;
            else
              v54 = 0;
            NtfsAcquireFcbWithPaging((__int64)v10, v53, 0LL, v54);
          }
          v88 = *a3;
          Prefix = NtfsFindPrefix((__int64)v10, Scb, (__int64)a8, a7, &v88, a3);
          v43 = v18;
          if ( Prefix )
          {
            *a6 = (__int64)Prefix;
            *((_DWORD *)a8 + 39) |= 0x200u;
          }
          else if ( v18 && *a3->Buffer != 58 && (*(_DWORD *)(*(_QWORD *)(Scb + 176) + 176LL) & 0x10000000) != 0 )
          {
            *((_DWORD *)a8 + 39) |= 0x200u;
          }
LABEL_175:
          v56 = *((_DWORD *)a8 + 39);
          if ( (v56 & 0x400) == 0 || v84 == 1 )
          {
            v15 = (UNICODE_STRING *)(a8 + 8);
            v58 = v85;
            goto LABEL_186;
          }
          if ( (v56 & 0x200) != 0 && (unsigned __int8)NtfsIsReparseRequired(v10, a8, a3, v43)
            || (v57 = *((_QWORD *)a8 + 12), (*(_DWORD *)(v57 + 4) & 8) != 0)
            && (*(_DWORD *)(v57 + 176) & 0x10000000) == 0
            && a3->Length
            && *a3->Buffer != 58 )
          {
            v15 = (UNICODE_STRING *)(a8 + 8);
            v43 = v18;
            v58 = v85;
            goto LABEL_186;
          }
          ExAcquirePushLockSharedEx(v85 + 656, 0LL);
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
          ExReleasePushLockEx(v85 + 656, 0LL);
          NtfsReleaseFcbWithPaging((__int64)v10, *((_QWORD *)a8 + 12));
          NtfsAcquireFcbWithPaging((__int64)v10, *((_QWORD *)a8 + 12), 0LL, 8);
          ExAcquirePushLockSharedEx(v85 + 656, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
          ExReleasePushLockEx(v85 + 656, 0LL);
          *((_DWORD *)a8 + 39) &= ~0x400u;
          v15 = (UNICODE_STRING *)(a8 + 8);
          v43 = v18;
          goto LABEL_184;
        }
      }
      if ( !v43 )
      {
        v58 = v85;
        *a6 = *(_QWORD *)(v85 + 240);
        ++a3->Buffer;
        a3->Length -= 2;
        goto LABEL_185;
      }
      *a6 = *(_QWORD *)(v86 + 72);
      if ( !*(_WORD *)(v41 + 88) )
      {
LABEL_214:
        a3->Length = 0;
        goto LABEL_184;
      }
      if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
      {
        v67 = *(_WORD *)(v86 + 16);
        v68 = 0;
        if ( v67 != 2 )
          v68 = 2;
        v69 = v67 + v68;
        a3->Buffer = (PWCH)((char *)a3->Buffer + v69);
        if ( a3->Length < v69 )
          goto LABEL_214;
        a3->Length -= v69;
      }
LABEL_184:
      v58 = v85;
LABEL_185:
      v50 = a7;
LABEL_186:
      Length = a3->Length;
      if ( !(_WORD)Length || (v60 = *((_DWORD *)a8 + 39), (v60 & 0x2000) == 0) || (v61 = Length >> 1) == 0 )
      {
LABEL_192:
        if ( !*((_QWORD *)a8 + 12) )
        {
          if ( !v43 )
            v12 = *(_QWORD *)(*(_QWORD *)(v58 + 32) + 176LL);
          *((_QWORD *)a8 + 12) = v12;
          v64 = 24;
          if ( (*((_DWORD *)a8 + 39) & 0x400) == 0 )
            v64 = 8;
          NtfsAcquireFcbWithPaging((__int64)v10, v12, 0LL, v64);
        }
        v65 = *((_QWORD *)a8 + 12);
        if ( v65 )
        {
          v66 = *((_QWORD *)a8 + 29);
          if ( v66 )
          {
            if ( *(_WORD *)v66 >= 8u
              && (*(_DWORD *)(v66 + 4) & 0x10) != 0
              && (*(_DWORD *)(v65 + 176) & 0x10000000) != 0
              && (*(_DWORD *)(v65 + 16) & 0x400) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BA, 0xA653Du);
              return 3221226682LL;
            }
          }
        }
        v71 = *a6;
        if ( (*a6
           && ((*(_DWORD *)(v71 + 4) & 1) != 0
            || (*(_BYTE *)(*(_QWORD *)(v71 + 192) + 65LL) & 3) != 0
            && (*(_DWORD *)(*(_QWORD *)(v71 + 48) + 4LL) & 0x20) != 0)
           || !*(_WORD *)(v65 + 188))
          && *a8
          && !TxfCheckOpenThroughDeletedComponent((__int64)v10, (__int64)a8, *((_QWORD *)a8 + 12)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA654Bu);
          return 3221225558LL;
        }
        *(UNICODE_STRING *)(*((_QWORD *)a8 + 4) + 88LL) = *v15;
        if ( a3->Length )
        {
          if ( !*a6 )
            return 0LL;
          result = 0LL;
          if ( (*(_BYTE *)(*(_QWORD *)(*a6 + 192) + 65LL) & 3) == 2 )
            *((_DWORD *)a8 + 39) |= 1u;
          return result;
        }
        if ( (v10[105] & 0x80008) != 0 )
          goto LABEL_262;
        if ( *a6 )
        {
          v72 = *(_QWORD *)(*a6 + 24);
          if ( v72 )
          {
            if ( *(int *)(*(_QWORD *)(v72 + 176) + 176LL) < 0 )
              goto LABEL_254;
          }
        }
        v73 = *((_QWORD *)a8 + 23);
        v74 = *(_QWORD *)(v65 + 320);
        v75 = 0;
        v76 = 0;
        v77 = 0LL;
        if ( !v73 )
          v73 = 1LL;
        if ( v74 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v74 + 136), 1u);
          if ( (*(_DWORD *)(v74 + 4) & 0x200000) != 0 )
            LOBYTE(v75) = *(_WORD *)(v65 + 188) != 0;
          v76 = *(_DWORD *)(v74 + 20);
          v78 = *(_QWORD *)(v74 + 24);
          if ( v78 )
            v77 = *(_QWORD *)(v78 + 232);
          ExReleaseResourceLite(*(PERESOURCE *)(v74 + 136));
        }
        v79 = a1;
        if ( (*(_DWORD *)(a1 + 420) & 0x80008) != 0 )
        {
          v80 = *(unsigned __int16 *)(v65 + 188);
        }
        else
        {
          if ( v73 == 1 || v73 != v77 )
            v81 = *(unsigned __int16 *)(v65 + 188) - v76;
          else
            v81 = *(unsigned __int16 *)(v65 + 188);
          v80 = v81 - v75;
        }
        if ( !v80 )
        {
          v10 = (_DWORD *)a1;
LABEL_254:
          if ( *a8 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v65 + 312) + 132LL), 4, 4) )
          {
            if ( (v10[4] & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
            {
              LODWORD(v82) = *(_DWORD *)(*(_QWORD *)(v65 + 312) + 132LL);
              McTemplateU0pppd_EtwWriteTransfer(
                (unsigned int)v82,
                &create_c25977,
                KeGetCurrentThread(),
                v65,
                *(_QWORD *)(v65 + 8),
                v82);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA6583u);
            return 3221225506LL;
          }
LABEL_262:
          v79 = a1;
        }
        if ( *a4 <= 0x1FEu )
        {
          v83 = *a5;
          if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
            return NtfsOpenExistingPrefixFcb(v79, a2, *a6, a8[8], a4, v83, (LONGLONG)a8);
          result = NtfsOpenFcbById(v79, (__int64)a4, v83, (__int64)a8);
          if ( (_DWORD)result != 259 && (_DWORD)result != 871 && (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) == 0 )
            *(_WORD *)(*((_QWORD *)a8 + 4) + 90LL) = 0;
          return result;
        }
        if ( !NtfsStatusDebugFlags )
          return 3221225523LL;
        v33 = 681358;
LABEL_266:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, v33);
        return 3221225523LL;
      }
      v62 = v61 - 1LL;
      v63 = &a3->Buffer[v62];
      while ( *v63 != 58 )
      {
        --v63;
        if ( --v62 < 0 )
          goto LABEL_192;
      }
      *((_DWORD *)a8 + 39) = v60 & 0xFFFFDFFF;
      v70 = *((_QWORD *)a8 + 12);
      if ( v70 && v70 != v12 )
      {
        NtfsReleaseFcbWithPaging((__int64)v10, v70);
        *((_QWORD *)a8 + 12) = 0LL;
      }
      *v50 = 0LL;
    }
  }
  if ( (*(_DWORD *)(v37 + 16) & 0x200000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v22 = 680480;
      goto LABEL_116;
    }
    return 3221225485LL;
  }
  v38 = v15->Length;
  v15->MaximumLength = v15->Length;
  a8[34] = v38;
  if ( !*a8 || **((_WORD **)a8 + 1) == 58 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v22 = 680504;
      goto LABEL_116;
    }
    return 3221225485LL;
  }
  if ( v38 != 2 || (v39 = 2, *v15->Buffer != 92) )
  {
    v40 = (v38 >> 1) - 2;
    if ( v40 >= 0 )
    {
      while ( v15->Buffer[(unsigned __int16)v40] != 92 )
      {
        if ( --v40 < 0 )
          goto LABEL_97;
      }
      v38 = 2 * v40;
      v15->Length = 2 * v40;
    }
LABEL_97:
    if ( v40 < 0 )
    {
      v15->Length = 0;
      v39 = 0;
      goto LABEL_99;
    }
    v39 = v38;
    if ( !v40 )
    {
      v15->Length = 2;
      v39 = 2;
      goto LABEL_99;
    }
  }
  if ( v39 <= 2u || v15->Buffer[((unsigned __int64)v39 >> 1) - 1] != 92 )
  {
LABEL_99:
    if ( !v18 && (v39 <= 2u || v15->Buffer[1] == 58) )
      *((_DWORD *)a8 + 39) &= ~0x400u;
    goto LABEL_103;
  }
  if ( NtfsStatusDebugFlags )
  {
    v33 = 680551;
    goto LABEL_266;
  }
  return 3221225523LL;
}
