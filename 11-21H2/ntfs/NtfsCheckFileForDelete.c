/*
 * XREFs of NtfsCheckFileForDelete @ 0x1C00FF3A4
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C000D63C (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C0037B04 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C00498A8 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdw_EtwWriteTransfer @ 0x1C004A478 (McTemplateU0ppwwpipdw_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpi_EtwWriteTransfer @ 0x1C004FE84 (McTemplateU0ppwwpi_EtwWriteTransfer.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C5048 (NtfsDecrementScbCloseCount.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00CE2F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     TxfCheckForLockConflict @ 0x1C00DC360 (TxfCheckForLockConflict.c)
 *     TxfAccessCheck @ 0x1C00DE810 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsIsFileDeleteable @ 0x1C0135C8C (NtfsIsFileDeleteable.c)
 *     NtfsCheckShareAccess @ 0x1C014D0A4 (NtfsCheckShareAccess.c)
 */

__int64 __fastcall NtfsCheckFileForDelete(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8,
        char a9,
        char a10)
{
  __int64 v12; // rbx
  _QWORD *Lcb; // rsi
  __int64 v14; // r14
  char v16; // r13
  unsigned int v17; // ecx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // r8d
  int v22; // r11d
  unsigned __int16 v23; // cx
  unsigned __int16 v24; // cx
  __int64 v25; // r9
  __int64 v26; // r10
  unsigned __int16 v27; // cx
  unsigned int v28; // r10d
  __int64 v29; // r11
  int v30; // eax
  unsigned int v31; // r8d
  __int64 v32; // rax
  __int64 v33; // r13
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // r13
  volatile signed __int32 *NextChildScb; // rax
  __int64 v39; // rcx
  __int64 v40; // rsi
  int v41; // eax
  char v42; // cl
  unsigned int v43; // r8d
  __int64 v44; // rax
  __int64 v45; // rdi
  PGENERIC_MAPPING v46; // rax
  char v47; // r12
  _QWORD *v48; // rsi
  __int64 v49; // rax
  __int64 v50; // rdi
  PGENERIC_MAPPING v51; // rax
  char v52; // [rsp+80h] [rbp-E8h]
  unsigned int v53; // [rsp+84h] [rbp-E4h] BYREF
  char v54; // [rsp+88h] [rbp-E0h]
  KPROCESSOR_MODE v55; // [rsp+89h] [rbp-DFh]
  _QWORD *v56; // [rsp+90h] [rbp-D8h]
  int v57; // [rsp+98h] [rbp-D0h] BYREF
  int v58; // [rsp+9Ch] [rbp-CCh] BYREF
  __int128 v59; // [rsp+A0h] [rbp-C8h] BYREF
  _DWORD v60[4]; // [rsp+B0h] [rbp-B8h] BYREF
  __int128 v61; // [rsp+C0h] [rbp-A8h]
  __int128 v62; // [rsp+D0h] [rbp-98h]
  _QWORD v63[2]; // [rsp+E0h] [rbp-88h] BYREF
  __int128 v64; // [rsp+F0h] [rbp-78h]
  __int128 v65; // [rsp+100h] [rbp-68h]
  __int128 v66; // [rsp+110h] [rbp-58h]
  __int128 v67; // [rsp+120h] [rbp-48h]
  char v68; // [rsp+178h] [rbp+10h] BYREF
  __int64 v69; // [rsp+180h] [rbp+18h]
  __int64 v70; // [rsp+188h] [rbp+20h]

  v70 = a4;
  v69 = a3;
  v59 = 0LL;
  *(_QWORD *)&v61 = *(_QWORD *)(a3 + 176);
  *(_QWORD *)&v62 = *(_QWORD *)(a2 + 184);
  v68 = 1;
  v58 = 0;
  v53 = 0;
  v12 = *(_QWORD *)(a1 + 384);
  v55 = NtfsEffectiveMode(a2);
  v52 = 0;
  v63[0] = 0LL;
  Lcb = 0LL;
  v56 = 0LL;
  v14 = a5;
  if ( v12 && *(_DWORD *)(a5 + 276) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x1F0D01u);
    return 3222863873LL;
  }
  v16 = a9;
  if ( a9 )
  {
    LOWORD(v59) = 2 * *(unsigned __int8 *)(a8 + 80);
    WORD1(v59) = v59;
    *((_QWORD *)&v59 + 1) = a8 + 82;
    Lcb = NtfsCreateLcb(a1, a3, a5, (const void **)&v59, *(_BYTE *)(a8 + 81), (__int64)&v68);
    v56 = Lcb;
    v53 = NtfsCheckShareAccess(0x10000, 4, 0, 8, a6, (__int64)Lcb, 14);
    if ( (v53 & 0x80000000) != 0 )
    {
      v17 = v53;
      if ( NtfsStatusDebugFlags
        && ((v53 - 294) & 0xFFFFFFFA) != 0
        && v53 < 0xFFFFFFED
        && v53 != -1073741802
        && v53 + 2147483643 > 1
        && v53 != -1073741807
        && v53 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v53, 0x1F0D2Du);
        return v53;
      }
      return v17;
    }
  }
  if ( v12 )
  {
    v18 = TxfCheckForLockConflict(a1, *(_QWORD *)(v12 + 232), v14, 0x10000, 7, 0, 0);
    v53 = v18;
    if ( v18 >= 0 )
    {
      v19 = *(_QWORD *)(v14 + 320);
      if ( v19 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
        v20 = *(_QWORD *)(v14 + 320);
        if ( *(_QWORD *)(v20 + 24) && *(_WORD *)(v20 + 144) )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            McTemplateU0ppwwpid_EtwWriteTransfer(*(_QWORD *)(v14 + 8), &secursup_c3409, KeGetCurrentThread());
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1F0D5Eu);
          v53 = -1073741790;
          Lcb = v56;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL));
        v18 = v53;
      }
    }
    if ( v18 < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        McTemplateU0ppwwpid_EtwWriteTransfer(*(_QWORD *)(v14 + 8), &secursup_c3435, KeGetCurrentThread());
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v21 = 2035064;
LABEL_63:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v21);
      return 3221225506LL;
    }
  }
  v22 = *(_DWORD *)(v14 + 176);
  if ( (v22 & 0x20000000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v23 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL) + 6LL);
      if ( v23 > 0x40u || (v23 & 1) != 0 )
        v23 = 0;
      McTemplateU0ppwwpid_EtwWriteTransfer(v23 >> 1, &secursup_c3458, KeGetCurrentThread());
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v21 = 2035087;
    goto LABEL_63;
  }
  if ( (v22 & 0x10000000) != 0 )
  {
    v54 = 0;
    if ( !v16 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v24 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL) + 6LL);
        if ( v24 > 0x40u || (v24 & 1) != 0 )
          v24 = 0;
        McTemplateU0ppwwpid_EtwWriteTransfer(v24 >> 1, &secursup_c3485, KeGetCurrentThread());
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v21 = 2035114;
      goto LABEL_63;
    }
    if ( !(unsigned __int8)NtfsIsFileDeleteable(a1, v14) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v25 = *(_QWORD *)(v14 + 96);
        v26 = *(_QWORD *)(v25 + 248);
        v27 = *(_WORD *)(v26 + 6);
        if ( v27 > 0x40u || (v27 & 1) != 0 )
          v27 = 0;
        McTemplateU0ppwwpi_EtwWriteTransfer(
          v27 >> 1,
          &secursup_c3517,
          (__int64)KeGetCurrentThread(),
          v25,
          *(_WORD *)(v25 + 7936) >> 1,
          *(_QWORD *)(v25 + 7944),
          v27 >> 1,
          v26 + 32,
          v14,
          *(_QWORD *)(v14 + 8));
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v21 = 2035145;
      goto LABEL_63;
    }
  }
  LOBYTE(v28) = 1;
  if ( (*(_DWORD *)(v14 + 176) & 1) == 0 || (*(_BYTE *)(v62 + 2) & 0x40) != 0 )
    goto LABEL_93;
  if ( a10 )
  {
    if ( v55 == 1 && (*(_WORD *)(v70 + 104) & 0x210) == 0 )
    {
      v60[0] = 0;
      v57 = 0;
      SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
      v52 = 1;
      v32 = *(_QWORD *)(a1 + 384);
      if ( v32 )
        v33 = *(_QWORD *)(v32 + 232);
      else
        v33 = 0LL;
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v33,
                               (_QWORD *)v14,
                               *(_QWORD *)(a1 + 200),
                               1u,
                               0,
                               0x100u,
                               0,
                               0LL,
                               (unsigned __int64)FileObjectGenericMapping,
                               1,
                               (__int64)v60,
                               0LL,
                               &v57,
                               0LL) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v35 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
          v36 = *(unsigned __int16 *)(v35 + 6);
          if ( (unsigned __int16)v36 > 0x40u || (v36 & 1) != 0 )
            v36 = 0;
          LODWORD(v69) = v36;
          *(_QWORD *)&v64 = (unsigned __int16)v36;
          *((_QWORD *)&v64 + 1) = v35 + 32;
          v66 = v64;
          McTemplateU0ppwwpidd_EtwWriteTransfer(*(unsigned __int16 *)(v70 + 104), &secursup_c3602, KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_77;
        v31 = 2035233;
        goto LABEL_76;
      }
      LOBYTE(v28) = 1;
    }
LABEL_93:
    if ( *(_WORD *)(v14 + 188) == 1 )
    {
      v37 = 0LL;
      while ( 1 )
      {
        NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v14, v37, 0);
        *(_QWORD *)&v62 = NextChildScb;
        if ( !NextChildScb )
          break;
        _InterlockedAdd(NextChildScb + 51, v28);
        v37 = v62;
        if ( *(_DWORD *)(v62 + 248) == 128 && (*(_DWORD *)(v62 + 496) & 0x40) == 0 )
        {
          if ( TxfCantFlushDefaultReaderImageSection(v62, MmFlushForDelete)
            || (v39 = *(_QWORD *)(v37 + 280), *(_QWORD *)(v39 + 32))
            && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v39 + 16), MmFlushForDelete) )
          {
            NtfsDecrementScbCloseCount((_WORD *)v37);
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
            {
              v40 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
              v41 = *(unsigned __int16 *)(v40 + 6);
              if ( (unsigned __int16)v41 > 0x40u || (v41 & 1) != 0 )
                v41 = 0;
              LODWORD(v56) = v41;
              *(_QWORD *)&v65 = (unsigned __int16)v41;
              *((_QWORD *)&v65 + 1) = v40 + 32;
              v67 = v65;
              McTemplateU0ppwwpipdw_EtwWriteTransfer(
                *(unsigned __int16 *)(v62 + 256) >> 1,
                &secursup_c3653,
                KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1F0E55u);
            v53 = -1073741790;
            goto LABEL_138;
          }
        }
        NtfsDecrementScbCloseCount((_WORD *)v37);
        Lcb = v56;
      }
    }
    if ( a7 )
    {
      v42 = *(_BYTE *)(a8 + 81);
      if ( (v42 & 3) != 0 )
      {
        if ( (*(_DWORD *)(v14 + 4) & 0x20) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_118:
            v53 = -1073741738;
            goto LABEL_138;
          }
          v43 = 2035308;
LABEL_117:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, v43);
          goto LABEL_118;
        }
      }
      else if ( Lcb
             || (LOWORD(v59) = 2 * *(unsigned __int8 *)(a8 + 80),
                 WORD1(v59) = v59,
                 *((_QWORD *)&v59 + 1) = a8 + 82,
                 v68 = 0,
                 Lcb = NtfsCreateLcb(a1, v69, v14, (const void **)&v59, v42, (__int64)&v68),
                 LOBYTE(v28) = 1,
                 Lcb) )
      {
        if ( ((unsigned __int8)*((_DWORD *)Lcb + 1) & (unsigned __int8)v28) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_118;
          v43 = 2035345;
          goto LABEL_117;
        }
      }
    }
    if ( (*(_BYTE *)(v70 + 104) & 0x10) != 0 )
    {
      v53 = 0;
    }
    else
    {
      if ( !v52 )
      {
        SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
        v52 = 1;
      }
      v44 = *(_QWORD *)(a1 + 384);
      if ( v44 )
        v45 = *(_QWORD *)(v44 + 232);
      else
        v45 = 0LL;
      v46 = IoGetFileObjectGenericMapping();
      v47 = v55;
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v45,
                               (_QWORD *)v14,
                               *(_QWORD *)(a1 + 200),
                               1u,
                               0,
                               0x10000u,
                               0,
                               (__int64)v63,
                               (unsigned __int64)v46,
                               v55,
                               (__int64)&v58,
                               0LL,
                               (int *)&v53,
                               0LL) )
      {
        v48 = (_QWORD *)v61;
        if ( !*(_QWORD *)(v61 + 208) )
          NtfsLoadSecurityDescriptor(a1, v61);
        v49 = *(_QWORD *)(a1 + 384);
        if ( v49 )
          v50 = *(_QWORD *)(v49 + 232);
        else
          v50 = 0LL;
        v51 = IoGetFileObjectGenericMapping();
        TxfAccessCheck(
          a1,
          v50,
          v48,
          *(_QWORD *)(a1 + 200),
          1u,
          1,
          0x40u,
          0,
          (__int64)v63,
          (unsigned __int64)v51,
          v47,
          (__int64)&v58,
          0LL,
          (int *)&v53,
          0LL);
      }
    }
    goto LABEL_138;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
  {
    v29 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
    v30 = *(unsigned __int16 *)(v29 + 6);
    if ( (unsigned __int16)v30 > 0x40u || (v30 & 1) != 0 )
      v30 = 0;
    LODWORD(a8) = v30;
    *(_QWORD *)&v61 = (unsigned __int16)v30;
    *((_QWORD *)&v61 + 1) = v29 + 32;
    v62 = v61;
    McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(v14 + 8), &secursup_c3548, KeGetCurrentThread());
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_77;
  v31 = 2035178;
LABEL_76:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v31);
LABEL_77:
  v53 = -1073741790;
LABEL_138:
  if ( v52 )
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
  return v53;
}
