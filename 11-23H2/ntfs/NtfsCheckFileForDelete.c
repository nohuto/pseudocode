/*
 * XREFs of NtfsCheckFileForDelete @ 0x1C00E518C
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C000CCC8 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C004C59C (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C004C6A4 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdw_EtwWriteTransfer @ 0x1C004D288 (McTemplateU0ppwwpipdw_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpi_EtwWriteTransfer @ 0x1C00529CC (McTemplateU0ppwwpi_EtwWriteTransfer.c)
 *     NtfsCheckShareAccess @ 0x1C00E1BD0 (NtfsCheckShareAccess.c)
 *     NtfsCreateLcb @ 0x1C0103890 (NtfsCreateLcb.c)
 *     TxfCheckForLockConflict @ 0x1C010AE60 (TxfCheckForLockConflict.c)
 *     TxfAccessCheck @ 0x1C010D360 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsIsFileDeleteable @ 0x1C0126874 (NtfsIsFileDeleteable.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0146FC4 (NtfsLoadSecurityDescriptor.c)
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
  int v10; // edi
  __int64 v12; // rbx
  __int64 Lcb; // r12
  __int64 v14; // rsi
  char v16; // r13
  unsigned int v17; // ecx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // r8d
  int v22; // r10d
  __int64 v23; // rax
  unsigned __int16 v24; // cx
  __int64 v25; // rax
  unsigned __int16 v26; // cx
  __int64 v27; // r13
  __int64 v28; // rax
  unsigned __int16 v29; // cx
  __int64 v30; // rdx
  unsigned __int16 v31; // ax
  unsigned __int16 v32; // cx
  unsigned int v33; // r8d
  __int64 v34; // rax
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v36; // al
  __int64 v37; // rdx
  unsigned __int16 v38; // ax
  unsigned __int16 v39; // cx
  volatile signed __int32 *NextChildScb; // rax
  int v41; // r8d
  unsigned __int8 v42; // r12
  __int64 v43; // rcx
  __int64 v44; // rdx
  unsigned __int16 v45; // ax
  unsigned __int16 v46; // cx
  char v47; // cl
  unsigned int v48; // r8d
  __int64 v49; // rax
  __int64 v50; // rdi
  PGENERIC_MAPPING v51; // rax
  char v52; // r15
  int v53; // esi
  __int64 v54; // rax
  __int64 v55; // rdi
  PGENERIC_MAPPING v56; // rax
  char v57; // [rsp+80h] [rbp-E8h]
  signed int v58; // [rsp+84h] [rbp-E4h] BYREF
  char v59; // [rsp+88h] [rbp-E0h] BYREF
  char v60; // [rsp+89h] [rbp-DFh]
  __int64 v61; // [rsp+90h] [rbp-D8h]
  __int128 v62; // [rsp+A0h] [rbp-C8h]
  int v63; // [rsp+B0h] [rbp-B8h] BYREF
  int v64; // [rsp+B4h] [rbp-B4h] BYREF
  __int128 v65; // [rsp+B8h] [rbp-B0h] BYREF
  int v66; // [rsp+C8h] [rbp-A0h] BYREF
  __int128 v67; // [rsp+D0h] [rbp-98h]
  __int128 v68; // [rsp+E0h] [rbp-88h]
  _QWORD v69[2]; // [rsp+F0h] [rbp-78h] BYREF
  __int128 v70; // [rsp+100h] [rbp-68h]
  __int128 v71; // [rsp+110h] [rbp-58h]
  __int128 v72; // [rsp+120h] [rbp-48h]
  char v73; // [rsp+178h] [rbp+10h] BYREF
  __int64 v74; // [rsp+180h] [rbp+18h]
  __int64 v75; // [rsp+188h] [rbp+20h]

  v75 = a4;
  v74 = a3;
  v10 = a3;
  v65 = 0LL;
  *(_QWORD *)&v67 = *(_QWORD *)(a3 + 176);
  *(_QWORD *)&v68 = *(_QWORD *)(a2 + 184);
  v73 = 1;
  v64 = 0;
  v58 = 0;
  v12 = *(_QWORD *)(a1 + 392);
  v60 = NtfsEffectiveMode(a2);
  v57 = 0;
  v69[0] = 0LL;
  Lcb = 0LL;
  v61 = 0LL;
  v14 = a5;
  if ( v12 && *(_DWORD *)(a5 + 276) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x1F0CB8u);
    return 3222863873LL;
  }
  v16 = a9;
  if ( a9 )
  {
    LOWORD(v65) = 2 * *(unsigned __int8 *)(a8 + 80);
    WORD1(v65) = v65;
    *((_QWORD *)&v65 + 1) = a8 + 82;
    Lcb = NtfsCreateLcb(a1, v10, a5, (unsigned int)&v65, *(_BYTE *)(a8 + 81), (__int64)&v73);
    v61 = Lcb;
    v58 = NtfsCheckShareAccess(0x10000u, 4u, 0LL, 8, a6, Lcb, 14);
    if ( v58 < 0 )
    {
      v17 = v58;
      if ( NtfsStatusDebugFlags
        && ((v58 - 294) & 0xFFFFFFFA) != 0
        && (unsigned int)v58 < 0xFFFFFFED
        && v58 != -1073741802
        && (unsigned int)(v58 + 2147483643) > 1
        && v58 != -1073741807
        && v58 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v58, 0x1F0CE4u);
        return (unsigned int)v58;
      }
      return v17;
    }
  }
  if ( v12 )
  {
    v18 = TxfCheckForLockConflict(a1, *(_QWORD *)(v12 + 232), v14, 0x10000, 7, 0, 0);
    v58 = v18;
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
            && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
          {
            *((_QWORD *)&v71 + 1) = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL) + 32LL;
            McTemplateU0ppwwpid_EtwWriteTransfer(*(_QWORD *)(v14 + 8), &secursup_c3336, KeGetCurrentThread());
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1F0D15u);
          v58 = -1073741790;
          Lcb = v61;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL));
        v18 = v58;
      }
    }
    if ( v18 < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
      {
        *((_QWORD *)&v62 + 1) = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL) + 32LL;
        McTemplateU0ppwwpid_EtwWriteTransfer(*(_QWORD *)(v14 + 8), &secursup_c3362, KeGetCurrentThread());
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v21 = 2034991;
LABEL_67:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v21);
      return 3221225506LL;
    }
  }
  v22 = *(_DWORD *)(v14 + 176);
  if ( (v22 & 0x20000000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v23 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
      v24 = *(_WORD *)(v23 + 6);
      if ( v24 > 0x40u || (v24 & 1) != 0 )
        v24 = 0;
      *((_QWORD *)&v62 + 1) = v23 + 32;
      McTemplateU0ppwwpid_EtwWriteTransfer(v24 >> 1, &secursup_c3385, KeGetCurrentThread());
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v21 = 2035014;
    goto LABEL_67;
  }
  if ( (v22 & 0x10000000) == 0 )
  {
    v27 = 0LL;
    goto LABEL_70;
  }
  v59 = 0;
  if ( !v16 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v25 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
      v26 = *(_WORD *)(v25 + 6);
      if ( v26 > 0x40u || (v26 & 1) != 0 )
        v26 = 0;
      *((_QWORD *)&v62 + 1) = v25 + 32;
      McTemplateU0ppwwpid_EtwWriteTransfer(v26 >> 1, &secursup_c3412, KeGetCurrentThread());
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v21 = 2035041;
    goto LABEL_67;
  }
  v27 = 0LL;
  if ( (unsigned __int8)NtfsIsFileDeleteable(a1, v14, &v59) )
  {
LABEL_70:
    if ( (*(_DWORD *)(v14 + 176) & 1) != 0 && (*(_BYTE *)(v68 + 2) & 0x40) == 0 )
    {
      if ( !a10 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
        {
          v30 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
          v31 = *(_WORD *)(v30 + 6);
          if ( v31 > 0x40u || (v31 & 1) != 0 )
          {
            v32 = 0;
            LODWORD(a8) = 0;
          }
          else
          {
            v32 = *(_WORD *)(v30 + 6);
            LODWORD(a8) = v32;
          }
          *(_QWORD *)&v67 = v32;
          *((_QWORD *)&v67 + 1) = v30 + 32;
          v71 = v67;
          McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(v14 + 8), &secursup_c3475, KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_83;
        v33 = 2035105;
LABEL_82:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v33);
LABEL_83:
        v58 = -1073741790;
LABEL_142:
        if ( v57 )
          SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
        return (unsigned int)v58;
      }
      if ( v60 == 1 && (*(_WORD *)(v75 + 104) & 0x210) == 0 )
      {
        v66 = 0;
        v63 = 0;
        SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
        v57 = 1;
        v34 = *(_QWORD *)(a1 + 392);
        if ( v34 )
          v27 = *(_QWORD *)(v34 + 232);
        FileObjectGenericMapping = IoGetFileObjectGenericMapping();
        v36 = TxfAccessCheck(
                a1,
                v27,
                v14,
                *(_QWORD *)(a1 + 200),
                1,
                0,
                256,
                0,
                0LL,
                (__int64)FileObjectGenericMapping,
                1,
                (__int64)&v66,
                0LL,
                (__int64)&v63,
                0LL);
        v27 = 0LL;
        if ( !v36 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
          {
            v37 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
            v38 = *(_WORD *)(v37 + 6);
            if ( v38 > 0x40u || (v38 & 1) != 0 )
            {
              v39 = 0;
              LODWORD(v74) = 0;
            }
            else
            {
              v39 = *(_WORD *)(v37 + 6);
              LODWORD(v74) = v39;
            }
            *(_QWORD *)&v70 = v39;
            *((_QWORD *)&v70 + 1) = v37 + 32;
            v68 = v70;
            McTemplateU0ppwwpidd_EtwWriteTransfer(
              *(unsigned __int16 *)(v75 + 104),
              &secursup_c3529,
              KeGetCurrentThread());
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_83;
          v33 = 2035160;
          goto LABEL_82;
        }
      }
    }
    if ( *(_WORD *)(v14 + 188) == 1 )
    {
      while ( 1 )
      {
        NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v14, v27, 0);
        *(_QWORD *)&v68 = NextChildScb;
        if ( !NextChildScb )
          break;
        v42 = v41 + 1;
        _InterlockedAdd(NextChildScb + 51, v41 + 1);
        v27 = v68;
        if ( *(_DWORD *)(v68 + 248) == 128 && (*(_DWORD *)(v68 + 496) & 0x40) == 0 )
        {
          if ( TxfCantFlushDefaultReaderImageSection(v68, MmFlushForDelete)
            || (v43 = *(_QWORD *)(v27 + 280), *(_QWORD *)(v43 + 32))
            && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v43 + 16), MmFlushForDelete) )
          {
            NtfsDecrementScbCloseCount(v27);
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
            {
              v44 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
              v45 = *(_WORD *)(v44 + 6);
              if ( v45 > 0x40u || ((unsigned __int8)v45 & v42) != 0 )
              {
                v46 = 0;
                LODWORD(v61) = 0;
              }
              else
              {
                v46 = *(_WORD *)(v44 + 6);
                LODWORD(v61) = v46;
              }
              *(_QWORD *)&v62 = v46;
              *((_QWORD *)&v62 + 1) = v44 + 32;
              v72 = v62;
              McTemplateU0ppwwpipdw_EtwWriteTransfer(
                *(unsigned __int16 *)(v68 + 256) >> 1,
                &secursup_c3580,
                KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
            {
              v33 = 2035212;
              goto LABEL_82;
            }
            goto LABEL_83;
          }
        }
        NtfsDecrementScbCloseCount(v27);
        Lcb = v61;
      }
    }
    if ( a7 )
    {
      v47 = *(_BYTE *)(a8 + 81);
      if ( (v47 & 3) != 0 )
      {
        if ( (*(_DWORD *)(v14 + 4) & 0x20) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_122:
            v58 = -1073741738;
            goto LABEL_142;
          }
          v48 = 2035235;
LABEL_121:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, v48);
          goto LABEL_122;
        }
      }
      else if ( Lcb
             || (LOWORD(v65) = 2 * *(unsigned __int8 *)(a8 + 80),
                 WORD1(v65) = v65,
                 *((_QWORD *)&v65 + 1) = a8 + 82,
                 v73 = 0,
                 (Lcb = NtfsCreateLcb(a1, v74, v14, (unsigned int)&v65, v47, (__int64)&v73)) != 0) )
      {
        if ( (*(_DWORD *)(Lcb + 4) & 1) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_122;
          v48 = 2035272;
          goto LABEL_121;
        }
      }
    }
    if ( (*(_BYTE *)(v75 + 104) & 0x10) != 0 )
    {
      v58 = 0;
    }
    else
    {
      if ( !v57 )
      {
        SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
        v57 = 1;
      }
      v49 = *(_QWORD *)(a1 + 392);
      if ( v49 )
        v50 = *(_QWORD *)(v49 + 232);
      else
        LODWORD(v50) = 0;
      v51 = IoGetFileObjectGenericMapping();
      v52 = v60;
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v50,
                               v14,
                               *(_QWORD *)(a1 + 200),
                               1,
                               0,
                               0x10000,
                               0,
                               (__int64)v69,
                               (__int64)v51,
                               v60,
                               (__int64)&v64,
                               0LL,
                               (__int64)&v58,
                               0LL) )
      {
        v53 = v67;
        if ( !*(_QWORD *)(v67 + 208) )
          NtfsLoadSecurityDescriptor(a1, v67);
        v54 = *(_QWORD *)(a1 + 392);
        if ( v54 )
          v55 = *(_QWORD *)(v54 + 232);
        else
          LODWORD(v55) = 0;
        v56 = IoGetFileObjectGenericMapping();
        TxfAccessCheck(
          a1,
          v55,
          v53,
          *(_QWORD *)(a1 + 200),
          1,
          1,
          64,
          0,
          (__int64)v69,
          (__int64)v56,
          v52,
          (__int64)&v64,
          0LL,
          (__int64)&v58,
          0LL);
      }
    }
    goto LABEL_142;
  }
  if ( !v59 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v28 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
      v29 = *(_WORD *)(v28 + 6);
      if ( v29 > 0x40u || (v29 & 1) != 0 )
        v29 = 0;
      *((_QWORD *)&v62 + 1) = v28 + 32;
      McTemplateU0ppwwpi_EtwWriteTransfer(v29 >> 1, &secursup_c3444, KeGetCurrentThread());
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v21 = 2035072;
    goto LABEL_67;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000101, 0x1F0D70u);
  return 3221225729LL;
}
