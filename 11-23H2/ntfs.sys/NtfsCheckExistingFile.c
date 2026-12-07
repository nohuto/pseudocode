/*
 * XREFs of NtfsCheckExistingFile
 * Callers:
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenExistingAttr
 *     NtfsOverwriteAttr
 * Callees:
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer
 *     NtfsAccessCheck
 *     NtfsCheckShareAccess
 *     NtfsGetNextChildScb
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCheckForLockConflict
 *     TxfRaiseAndAbortAtTopLevelPriv
 */

__int64 __fastcall NtfsCheckExistingFile(__int64 a1, __int64 a2, __int64 a3, char a4, int a5, unsigned int a6)
{
  __int64 v9; // r8
  __int64 v10; // r15
  __int64 v11; // r10
  __int64 v13; // rbx
  int v14; // edi
  const UNICODE_STRING *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r9
  bool v18; // zf
  int v19; // r8d
  ACCESS_MASK v20; // ecx
  ULONG v21; // edx
  int v22; // eax
  ULONG v23; // r9d
  char v24; // r12
  signed int v25; // edi
  _QWORD *NextChildScb; // rsi
  __int16 v27; // r10
  void (__cdecl *PostIrpRoutine)(PVOID, PIRP); // r11
  int v29; // ecx
  _WORD *v30; // rbx
  int v31; // eax
  int v32; // eax
  int v33; // eax
  NTSTATUS v34; // eax
  NTSTATUS v35; // ebx
  bool v36; // sf
  _DWORD *v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  signed int v42; // eax
  unsigned int v43; // ebx
  unsigned int v44; // edx
  ACCESS_MASK DesiredAccess; // [rsp+74h] [rbp-64h] BYREF
  ULONG v46; // [rsp+78h] [rbp-60h]
  __int64 v47; // [rsp+80h] [rbp-58h]
  __int64 v48; // [rsp+88h] [rbp-50h]
  __int64 v49; // [rsp+90h] [rbp-48h]
  __int64 v50; // [rsp+98h] [rbp-40h]
  ULONG ShareAccess; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v53; // [rsp+F0h] [rbp+18h]
  char v54; // [rsp+F8h] [rbp+20h]

  v54 = a4;
  v53 = a3;
  v9 = *(_QWORD *)(a2 + 176);
  v48 = v9;
  v10 = *(_QWORD *)(a2 + 96);
  v49 = v10;
  v11 = *(_QWORD *)(v9 + 8);
  v47 = *(_QWORD *)(v11 + 8);
  if ( (*(_DWORD *)(v10 + 176) & 1) != 0
    && (*(_BYTE *)(v9 + 2) & 0x40) == 0
    && !a4
    && (*(_DWORD *)(a1 + 428) & 0x80008) == 0
    && (*(_DWORD *)(v11 + 16) & 6) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v50 = *(_QWORD *)(*(_QWORD *)(v10 + 96) + 248LL) + 32LL;
      McTemplateU0ppwwpiddd_EtwWriteTransfer(*(_QWORD *)(v10 + 8), &create_c20736, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA5110u);
    }
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(v10 + 176) & 1) != 0 && (*(_BYTE *)(v9 + 2) & 0x40) == 0 )
  {
    v13 = v10 + 96;
    goto LABEL_16;
  }
  v13 = v10 + 96;
  if ( (*(_DWORD *)(*(_QWORD *)(v10 + 96) + 4LL) & 0x2000000) != 0 )
  {
LABEL_16:
    if ( (*(_DWORD *)(v9 + 16) & 0x1000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xA511Eu);
      }
      return 3221225761LL;
    }
  }
  v14 = *(_DWORD *)(v11 + 16) & 0x2000000;
  if ( !a3 || a3 == *(_QWORD *)(*(_QWORD *)v13 + 240LL) )
  {
    v15 = 0LL;
  }
  else
  {
    v15 = *(const UNICODE_STRING **)(*(_QWORD *)(a3 + 24) + 176LL);
  }
  NtfsAccessCheck(
    (_LIST_ENTRY *)a1,
    a2,
    (__int64 *)v10,
    v15,
    *(_QWORD *)(a1 + 104),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 8LL) + 16LL),
    0,
    0,
    0);
  v16 = v48;
  if ( v14
    && ((*(_DWORD *)(v10 + 176) & 1) != 0 && (*(_BYTE *)(v48 + 2) & 0x40) == 0 && !v54
     || (*(_DWORD *)(*(_QWORD *)v13 + 4LL) & 0x2000000) != 0) )
  {
    v17 = v47;
    *(_DWORD *)(v47 + 20) &= 0xFFFFFFB9;
  }
  else
  {
    v17 = v47;
  }
  if ( !a3 )
  {
    goto LABEL_97;
  }
  v18 = (a5 & 2) == 0;
  v19 = a5 & 2;
  a5 = v19;
  if ( !v18 || (v20 = *(_DWORD *)(v17 + 20), (v20 & 0x10027) == 0) || (*(_BYTE *)(v16 + 26) & 4) != 0 )
  {
    if ( !v19 )
    {
      goto LABEL_97;
    }
    v20 = *(_DWORD *)(v17 + 20);
    if ( (v20 & 0x10000) == 0 )
    {
      goto LABEL_97;
    }
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    goto LABEL_97;
  }
  DesiredAccess = v20;
  v21 = *(unsigned __int16 *)(v16 + 26);
  ShareAccess = v21;
  v22 = *(_DWORD *)(a2 + 156) & 0x40;
  v23 = 14;
  v46 = 14;
  if ( v19 )
  {
    v21 |= 4u;
    ShareAccess = v21;
    v24 = (v22 != 0) + 8;
  }
  else
  {
    v24 = (v22 != 0) + 4;
    if ( (v20 & 0x10000) != 0 )
    {
      v23 = 46;
      v46 = 46;
      v20 &= ~0x10000u;
      DesiredAccess = v20;
    }
  }
  v25 = NtfsCheckShareAccess(v20, v21, 0LL, v24, 0LL, v53, v23);
  if ( v25 != -1073741757 || (NextChildScb = NtfsGetNextChildScb(v10, 0LL, 1)) == 0LL )
  {
LABEL_97:
    v37 = (_DWORD *)(v47 + 20);
    if ( ((*(_DWORD *)(a1 + 428) & 6) != 0 || ((*v37 | a6) & 0x10D0116) != 0) && (*(_DWORD *)(a2 + 156) & 0x400000) != 0 )
    {
      v38 = *(_QWORD *)(v10 + 328);
      if ( v38 )
      {
        v39 = *(_QWORD *)(v38 + 24);
        if ( v39 )
        {
          v40 = *(_QWORD *)(v39 + 232);
          if ( v40 )
          {
            if ( v40 != *(_QWORD *)(a2 + 184) )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v39 + 24) + 80LL), 1u);
              v41 = *(_QWORD *)(*(_QWORD *)(v10 + 328) + 24LL);
              if ( (*(_DWORD *)(v41 + 16) & 0x80000) != 0 )
              {
                if ( *(_DWORD *)(v41 + 436) >= 4u )
                {
                  v44 = *(_DWORD *)(v41 + 432);
                  if ( NtfsStatusDebugFlags
                    && v44
                    && v44 != 294
                    && v44 - 298 > 1
                    && v44 < 0xFFFFFFED
                    && v44 != -1073741802
                    && v44 + 2147483643 > 1
                    && v44 != -1073741807
                    && v44 != 259
                    && v44 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v44, 0xA5248u);
                  }
                  NtfsRaiseStatusInternal(
                    a1,
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 328) + 24LL) + 432LL),
                    0LL,
                    0LL,
                    676424LL);
                }
                TxfRaiseAndAbortAtTopLevelPriv(a1, v41, 1, 0, 1, -1072103423, "NtfsCheckExistingFile", "Create.c", 66);
              }
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v41 + 24) + 80LL));
            }
          }
        }
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0xA525Au);
      }
      return 3222863873LL;
    }
    else
    {
      if ( *(_QWORD *)(a2 + 104) )
      {
        v10 = *(_QWORD *)(a2 + 104);
      }
      v42 = TxfCheckForLockConflict(
              a1,
              *(_QWORD *)(a2 + 184),
              v10,
              *v37 | a6,
              *(_WORD *)(v48 + 26),
              v54,
              *(_BYTE *)(v48 + 2) & 4);
      v43 = v42;
      if ( v42 < 0
        && NtfsStatusDebugFlags
        && (unsigned int)v42 < 0xFFFFFFED
        && v42 != -1073741802
        && (unsigned int)(v42 + 2147483643) > 1
        && v42 != -1073741807
        && v42 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v42, 0xA526Eu);
      }
      return v43;
    }
  }
  v27 = 1797;
  PostIrpRoutine = NtfsOplockPrePostIrp;
  while ( 1 )
  {
    v29 = *((_DWORD *)NextChildScb + 62);
    if ( v29 && *((_DWORD *)NextChildScb + 50) )
    {
      if ( a5 )
      {
        v30 = NextChildScb + 32;
        if ( *((_WORD *)NextChildScb + 128) || (v31 = 1, v29 != 128) )
        {
          v31 = 0;
        }
        if ( v31 || v29 == 160 )
        {
          goto LABEL_96;
        }
      }
      else
      {
        v30 = NextChildScb + 32;
        if ( *((_WORD *)NextChildScb + 128) || (v32 = 1, v29 != 128) )
        {
          v32 = 0;
        }
        if ( !v32 && v29 != 160 )
        {
          goto LABEL_96;
        }
      }
      if ( !a5 )
      {
        break;
      }
      v25 = NtfsCheckShareAccess(DesiredAccess, ShareAccess, 0LL, v24, (__int64)NextChildScb, v53, v46);
      v27 = 1797;
      PostIrpRoutine = NtfsOplockPrePostIrp;
      if ( v25 < 0 )
      {
        break;
      }
    }
LABEL_96:
    NextChildScb = NtfsGetNextChildScb(v10, (__int64)NextChildScb, 1);
    if ( !NextChildScb )
    {
      goto LABEL_97;
    }
  }
  v33 = *((_DWORD *)NextChildScb + 62);
  if ( v33 == 128 )
  {
    if ( *(_WORD *)NextChildScb != v27 )
    {
      goto LABEL_65;
    }
    goto LABEL_69;
  }
  v30 = NextChildScb + 32;
LABEL_65:
  if ( v33 != 160
    || *v30 != 8
    || *(_QWORD *)NextChildScb[33] != 0x30003300490024LL
    || (unsigned __int16)(*(_WORD *)NextChildScb - 1795) > 1u )
  {
LABEL_82:
    if ( v25 )
    {
      return (unsigned int)v25;
    }
    v25 = NtfsCheckShareAccess(DesiredAccess, ShareAccess, 0LL, v24, 0LL, v53, v46);
    if ( NtfsStatusDebugFlags )
    {
      v36 = v25 < 0;
      if ( !v25 )
      {
        goto LABEL_95;
      }
      if ( v25 != 294
        && (unsigned int)(v25 - 298) > 1
        && (unsigned int)v25 < 0xFFFFFFED
        && v25 != -1073741802
        && (unsigned int)(v25 + 2147483643) > 1
        && v25 != -1073741807
        && v25 != 259
        && v25 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v25, 0xA5201u);
      }
    }
    v36 = v25 < 0;
LABEL_95:
    if ( !v36 )
    {
      goto LABEL_97;
    }
    goto LABEL_96;
  }
LABEL_69:
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x100) != 0 || *(_QWORD *)(a2 + 136) && !*(_QWORD *)(a2 + 184) )
  {
    goto LABEL_82;
  }
  v34 = FsRtlOplockBreakH2(
          (POPLOCK)NextChildScb + 11,
          *(PIRP *)(a1 + 104),
          0x80u,
          (PVOID)a1,
          NtfsOplockComplete,
          PostIrpRoutine,
          &DesiredAccess,
          (PUSHORT)&ShareAccess);
  v35 = v34;
  if ( v34 != STATUS_PENDING )
  {
    if ( v34 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v34 < 0xFFFFFFED
        && v34 != STATUS_MORE_PROCESSING_REQUIRED
        && (unsigned int)(v34 + 2147483643) > 1
        && v34 != STATUS_END_OF_FILE
        && v34 != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v34, 0xA51E7u);
      }
      v25 = v35;
    }
    goto LABEL_82;
  }
  v25 = 871;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xA51E3u);
  }
  return (unsigned int)v25;
}
