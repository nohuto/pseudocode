/*
 * XREFs of NtfsRepairCopiesInternal @ 0x1C0233454
 * Callers:
 *     NtfsRepairCopies @ 0x1C0232B1C (NtfsRepairCopies.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0005ED0 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84 (McTemplateU0pd_EtwWriteTransfer.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003C086 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0pw_EtwWriteTransfer @ 0x1C003C4DE (McTemplateU0pw_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C0047C2C (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0piiii_EtwWriteTransfer @ 0x1C0051E58 (McTemplateU0piiii_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsRepairCopiesInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        char a5,
        __int64 a6,
        _DWORD *a7,
        int a8,
        __int64 a9,
        __int64 a10,
        struct _KEVENT *Object)
{
  __int64 v14; // rcx
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  __int64 v19; // r12
  __int64 v20; // r14
  __int64 v21; // rax
  char v22; // al
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // r15
  unsigned __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdi
  unsigned __int64 v30; // rdi
  __int64 v31; // rbx
  char v32; // cl
  __int64 v33; // r12
  __int64 v34; // r8
  char v35; // cl
  __int64 v36; // rdx
  unsigned __int64 v37; // rax
  int v38; // eax
  _QWORD *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // eax
  size_t v45; // [rsp+40h] [rbp-108h]
  char v46; // [rsp+50h] [rbp-F8h]
  char v47; // [rsp+51h] [rbp-F7h]
  char v48; // [rsp+52h] [rbp-F6h]
  unsigned __int32 v49; // [rsp+54h] [rbp-F4h] BYREF
  unsigned __int64 v50; // [rsp+58h] [rbp-F0h]
  __int64 v51; // [rsp+60h] [rbp-E8h]
  int v52[2]; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v53; // [rsp+70h] [rbp-D8h]
  int v54[2]; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v55; // [rsp+80h] [rbp-C8h]
  __int64 v56; // [rsp+88h] [rbp-C0h]
  __int64 v57; // [rsp+90h] [rbp-B8h]
  __int64 v58; // [rsp+98h] [rbp-B0h]
  unsigned __int64 v59; // [rsp+A0h] [rbp-A8h]
  __int64 v60; // [rsp+A8h] [rbp-A0h]
  __int64 v61[19]; // [rsp+B0h] [rbp-98h] BYREF
  signed __int32 *Context; // [rsp+150h] [rbp+8h]
  unsigned __int32 v64; // [rsp+190h] [rbp+48h]
  _BYTE *v65; // [rsp+198h] [rbp+50h]

  Context = (signed __int32 *)a1;
  v49 = 0;
  memset(v61, 0, 0x58uLL);
  v48 = 0;
  v46 = 0;
  *(_QWORD *)v52 = 0LL;
  *(_QWORD *)v54 = 0LL;
  v53 = 0LL;
  v51 = *(_QWORD *)(a6 + 8);
  v14 = v51;
  v50 = *(unsigned int *)(a6 + 16);
  *(_QWORD *)a10 = 16LL;
  *(_QWORD *)(a10 + 8) = v14;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 176), a4, 8);
  v47 = 1;
  v17 = *(_DWORD *)(a4 + 496);
  if ( (v17 & 0x10000) != 0 )
    v64 = -1073741202;
  else
    v64 = (v17 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( NtfsStatusDebugFlags && v64 )
    NtfsStatusTraceAndDebugInternal(0LL, v64, 0x1290FFu);
  v18 = *(_DWORD *)(a4 + 496);
  if ( (v18 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x129103u);
    v64 = -1073741533;
    v18 = *(_DWORD *)(a4 + 496);
  }
  if ( (v18 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12910Cu);
    v64 = -1073741431;
  }
  if ( (v64 & 0x80000000) != 0 )
    goto LABEL_141;
  v58 = *(_QWORD *)(a4 + 184);
  v19 = v58;
  v56 = v58;
  if ( (*(_DWORD *)(a3 + 4) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000128, 0x129120u);
    v64 = -1073741528;
    goto LABEL_141;
  }
  if ( (*(_DWORD *)(a4 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x129126u);
    v64 = -1073741816;
    goto LABEL_141;
  }
  v20 = (__int64)Context;
  v64 = FsRtlCheckOplock(
          (POPLOCK)(a4 + 88),
          (PIRP)a2,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsWriteOplockPrePostIrp);
  if ( v64 )
  {
    a2 = 0LL;
    Context = 0LL;
    if ( NtfsStatusDebugFlags
      && (((v64 - 294) & 0xFFFFFFFA) != 0 || v64 == 295)
      && v64 < 0xFFFFFFED
      && v64 != -1073741802
      && v64 + 2147483643 > 1
      && v64 != -1073741807 )
    {
      if ( v64 == 259 )
        goto LABEL_36;
      if ( v64 != -1073741608 )
        NtfsStatusTraceAndDebugInternal(0LL, v64, 0x12913Cu);
    }
    if ( v64 != 259 )
    {
LABEL_141:
      v20 = (__int64)Context;
      goto LABEL_142;
    }
LABEL_36:
    v47 = 0;
    goto LABEL_141;
  }
  if ( !*(_BYTE *)(a4 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 184) + 4LL) & 0x4000005) == 1
      && *(_WORD *)a4 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(a4 + 88)) )
    {
      if ( *(_DWORD *)(a4 + 436)
        || (v21 = *(_QWORD *)(a4 + 568)) != 0 && *(_BYTE *)(v21 + 16)
        || (v16 = *(_QWORD *)(a4 + 184), (*(_DWORD *)(v16 + 4) & 0x2000000) != 0)
        || (*(_DWORD *)(a4 + 496) & 0x4000000) != 0
        || *(_QWORD *)(a4 + 512)
        || *(_QWORD *)(v16 + 40) )
      {
        v22 = 2;
      }
      else
      {
        v22 = 1;
      }
    }
    else
    {
      v22 = 0;
    }
    *(_BYTE *)(a4 + 5) = v22;
  }
  v23 = *(_DWORD *)(a4 + 192);
  if ( (v23 & 0x20) == 0 )
  {
    v48 = 1;
    LODWORD(v45) = 0;
    if ( !NtfsLookupInFileRecord(
            (__int64)Context,
            *(_QWORD *)(a4 + 176),
            (_DWORD *)(*(_QWORD *)(a4 + 176) + 8LL),
            *(_DWORD *)(a4 + 248),
            (PCUNICODE_STRING)(a4 + 256),
            0LL,
            0,
            0LL,
            v45,
            (__int64)v61) )
    {
      if ( *(_DWORD *)(a4 + 248) != 160 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)Context,
          2u,
          1216895,
          v24,
          (int *)(*(_QWORD *)(a4 + 176) + 8LL),
          *(_QWORD *)(a4 + 176),
          0);
        NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x14D0012917FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000102, 0x12917Fu);
        NtfsRaiseStatusInternal(
          (__int64)Context,
          -1073741566,
          *(_QWORD *)(a4 + 176) + 8,
          *(_QWORD *)(a4 + 176),
          1216895LL);
      }
      if ( (!Context || !_bittest(Context + 4, 0x14u))
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
      {
        McTemplateU0pw_EtwWriteTransfer(v16, &fsctrl_c37255, a4, *(_WORD *)(a4 + 256) >> 1, *(_QWORD *)(a4 + 264));
      }
LABEL_59:
      v64 = -1073741807;
      goto LABEL_141;
    }
    NtfsUpdateScbFromAttribute((__int64)Context, a4, v61[0]);
    v23 = *(_DWORD *)(a4 + 192);
  }
  if ( (v23 & 8) != 0 )
  {
    if ( (!Context || !_bittest(Context + 4, 0x14u))
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
    {
      McTemplateU0pw_EtwWriteTransfer(v16, &fsctrl_c37281, a4, *(_WORD *)(a4 + 256) >> 1, *(_QWORD *)(a4 + 264));
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000047A, 0x1291A8u);
    v64 = -1073740678;
    goto LABEL_141;
  }
  FsRtlAcquireHeaderMutex(a4 + 112, a4 + 152);
  v25 = *(_QWORD *)(a4 + 40);
  FsRtlReleaseHeaderMutex(a4 + 112, a4 + 152);
  if ( v51 >= v25 )
    goto LABEL_59;
  v26 = v50;
  if ( v50 + v51 > v25 )
  {
    v26 = v25 - v51;
    v50 = v25 - v51;
  }
  v27 = (unsigned int)(*(_DWORD *)(v19 + 364) - 1);
  v28 = (unsigned int)v51 & (unsigned int)v27;
  v29 = v27 + v28 + v26;
  v16 = ~v27;
  v30 = v16 & v29;
  v50 = v30;
  v31 = v51 - v28;
  v51 = v31;
  *(_QWORD *)(a10 + 8) = v31;
  if ( !v30 )
  {
    v64 = -1073741807;
    goto LABEL_141;
  }
  v65 = (_BYTE *)(v19 + 488);
  v32 = *(_BYTE *)(v19 + 488);
  v33 = v31 >> v32;
  v55 = v31 >> v32;
  NtfsPreloadAllocationInternal((__int64)Context, a4, 0, v31 >> v32, (__int64)(v30 + v31 - 1) >> v32, 0LL);
  while ( 1 )
  {
    if ( !v30 )
      goto LABEL_136;
    if ( a5 )
    {
      if ( PsIsThreadTerminating(KeGetCurrentThread()) )
      {
        if ( (!Context || (Context[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
        {
          McTemplateU0_EtwWriteTransfer(v16, &fsctrl_c37383);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 0x12920Eu);
        v64 = -1073741749;
        goto LABEL_141;
      }
      v20 = (__int64)Context;
      v33 = v55;
      v31 = v51;
      v30 = v50;
    }
    if ( *(_BYTE *)(a2 + 68) )
    {
      if ( (!v20 || !_bittest((const signed __int32 *)(v20 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
      {
        McTemplateU0_EtwWriteTransfer(v16, &fsctrl_c37409);
      }
      *(_DWORD *)(a10 + 4) = -1073741536;
LABEL_136:
      if ( (!v20 || !_bittest((const signed __int32 *)(v20 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer(v16, &fsctrl_c37774, a4, *(_DWORD *)(a10 + 4));
      }
      *(_QWORD *)(a2 + 56) = 16LL;
      v64 = 0;
      goto LABEL_141;
    }
    while ( 1 )
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, v33, (LONGLONG *)v54, (LONGLONG *)v52, 0LL, 0LL, 0LL, 0LL) )
      {
        if ( (!v20 || !_bittest((const signed __int32 *)(v20 + 16), 0x14u))
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v16, &fsctrl_c37440, a4, v33);
        }
        *(_DWORD *)(a10 + 4) = -1073741807;
        v50 = 0LL;
        goto LABEL_136;
      }
      v34 = *(_QWORD *)v54;
      if ( *(_QWORD *)v54 != -1LL )
        break;
      LOBYTE(v16) = *v65;
      if ( *(_QWORD *)v52 << *v65 > v30 )
      {
        if ( (!v20 || !_bittest((const signed __int32 *)(v20 + 16), 0x14u))
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v16, &fsctrl_c37477, a4, v33);
          v34 = *(_QWORD *)v54;
        }
        *(_DWORD *)(a10 + 4) = 0;
        v31 += v30;
        v51 = v31;
        *(_QWORD *)(a10 + 8) = v31;
        v30 = 0LL;
        v50 = 0LL;
        break;
      }
      if ( (!v20 || !_bittest((const signed __int32 *)(v20 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
      {
        McTemplateU0ppp_EtwWriteTransfer(v16, &fsctrl_c37509, a4, v33, *(_QWORD *)v52);
        LOBYTE(v16) = *(_BYTE *)(v58 + 488);
      }
      v33 += *(_QWORD *)v52;
      v55 = v33;
      v30 -= (unsigned int)(*(_QWORD *)v52 << v16);
      v50 = v30;
      v31 += *(_QWORD *)v52 << v16;
      v51 = v31;
      *(_QWORD *)(a10 + 8) = v31;
    }
    if ( !v30 )
      goto LABEL_136;
    v35 = *v65;
    v36 = (unsigned int)v31 & *(_DWORD *)(v56 + 480);
    v60 = v36 + (v34 << *v65);
    v37 = (*(_QWORD *)v52 << v35) - v36;
    v59 = v37;
    if ( v37 > v30 )
      v37 = v30;
    v57 = v37;
    v59 = v37;
    *a7 = 28;
    a7[1] = -2147483642;
    a7[2] = 0;
    a7[3] = 32;
    v38 = 4 * *(_DWORD *)(a6 + 24) + 8;
    a7[4] = v38;
    a7[5] = ((v38 + 7) & 0xFFFFFFF8) + 32;
    a7[6] = 16;
    a7[9] = *(_DWORD *)(a6 + 20);
    a7[8] = *(_DWORD *)(a6 + 24);
    memmove(a7 + 10, (const void *)(a6 + 28), 4LL * *(unsigned int *)(a6 + 24));
    v39 = (_QWORD *)((char *)a7 + (unsigned int)a7[5]);
    *v39 = v60;
    v40 = v57;
    v39[1] = v57;
    if ( (!v20 || !_bittest((const signed __int32 *)(v20 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
    {
      McTemplateU0piiii_EtwWriteTransfer(v40, &fsctrl_c37606, a4);
    }
    v41 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v41 - 72) = 14;
    v42 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v42 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v42 - 8) = Object;
    *(_BYTE *)(v42 - 69) = 0;
    *(_BYTE *)(v42 - 69) = 64;
    *(_BYTE *)(v42 - 69) = -64;
    *(_BYTE *)(v42 - 69) = -32;
    v53 = *(_QWORD *)(a2 + 24);
    v46 = 1;
    *(_QWORD *)(a2 + 24) = a7;
    *(_DWORD *)(v41 - 56) = a8;
    *(_DWORD *)(v41 - 64) = 56;
    *(_DWORD *)(v41 - 48) = 2987012;
    *(_QWORD *)(v41 - 40) = 0LL;
    v43 = NtfsCallStorageDriver(v20, *(_DEVICE_OBJECT **)(v56 + 224), (_IRP *)a2, v56, a4, 0LL, &v49);
    v64 = v43;
    if ( v43 < 0 )
      break;
    if ( v49 == 259 )
    {
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
      v16 = *(unsigned int *)(a2 + 48);
      v49 = *(_DWORD *)(a2 + 48);
    }
    else
    {
      KeClearEvent(Object);
      v16 = v49;
    }
    *(_QWORD *)(a2 + 24) = v53;
    v46 = 0;
    if ( (int)v16 < 0 )
    {
      if ( (!v20 || !_bittest((const signed __int32 *)(v20 + 16), 0x14u))
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer(v16, &fsctrl_c37728, a4, v16);
        v16 = v49;
      }
      *(_DWORD *)(a10 + 4) = v16;
      goto LABEL_136;
    }
    if ( *(_QWORD *)(a2 + 56) >= 0x24uLL && (a7[2] & 0x20000000) != 0 )
    {
      *(_DWORD *)(a10 + 4) = -1073741823;
      goto LABEL_136;
    }
    LOBYTE(v16) = *v65;
    v33 += v57 >> *v65;
    v55 = v33;
    v30 -= (unsigned int)v57;
    v50 = v30;
    v31 += (unsigned int)v57;
    v51 = v31;
    *(_QWORD *)(a10 + 8) = v31;
  }
  if ( (!v20 || !_bittest((const signed __int32 *)(v20 + 16), 0x14u))
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x10000000) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v16, &fsctrl_c37685, a4, v43);
  }
  *(_QWORD *)(a2 + 56) = 0LL;
LABEL_142:
  if ( v46 )
  {
    v16 = v53;
    *(_QWORD *)(a2 + 24) = v53;
  }
  if ( v48 )
    NtfsCleanupAttributeContext(v16, v61);
  if ( v47 )
    NtfsReleaseFcbEx(v20, *(_QWORD *)(a4 + 176), 0);
  if ( NtfsStatusDebugFlags
    && v64
    && v64 != 294
    && v64 - 298 > 1
    && v64 < 0xFFFFFFED
    && v64 != -1073741802
    && v64 + 2147483643 > 1
    && v64 != -1073741807
    && v64 != 259
    && v64 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v64, 0x1293B7u);
  }
  return v64;
}
