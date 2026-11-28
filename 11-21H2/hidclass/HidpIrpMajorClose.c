/*
 * XREFs of HidpIrpMajorClose @ 0x1C0001110
 * Callers:
 *     HidpMajorHandler @ 0x1C0001AA0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqLLlll @ 0x1C0001950 (WPP_RECORDER_SF_qdqqLLlll.c)
 *     DequeueInterruptReadIrp @ 0x1C00059A0 (DequeueInterruptReadIrp.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C000A110 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E790 (WPP_RECORDER_SF_qdqd.c)
 *     HidpFdoUpdateOpenCounts @ 0x1C00131F0 (HidpFdoUpdateOpenCounts.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0014650 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     TraceLoggingCollectionFileClose @ 0x1C001849C (TraceLoggingCollectionFileClose.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C00186A4 (TraceLoggingIrpCloseFailed.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C0018BDC (WPP_RECORDER_SF_qdqLd.c)
 *     DequeueInterruptReport @ 0x1C001A6D8 (DequeueInterruptReport.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C001BCD4 (TraceLoggingGetClassCollectionFailed.c)
 *     HidpCleanUpFdo @ 0x1C003A920 (HidpCleanUpFdo.c)
 */

__int64 __fastcall HidpIrpMajorClose(__int64 a1, _IRP *a2)
{
  PIRP v2; // rax
  unsigned int v4; // r14d
  __int64 v5; // r10
  __int64 v6; // rbp
  __int64 v7; // r10
  unsigned __int8 *FsContext; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  char *v13; // r8
  char *v14; // rsi
  unsigned int v15; // r11d
  __int64 v16; // rdi
  unsigned int v17; // r9d
  int v18; // edx
  char *v19; // rax
  int v20; // edx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // r9d
  __int16 v26; // cx
  __int64 v27; // r8
  KIRQL v28; // cl
  int v29; // eax
  __int16 v30; // ax
  unsigned __int8 **v31; // r8
  void **v32; // rdx
  KIRQL i; // al
  KIRQL v34; // al
  _QWORD *v35; // rcx
  KIRQL v36; // di
  unsigned __int8 *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r13
  KIRQL v40; // r12
  __int64 v41; // rdi
  void *v42; // r8
  _QWORD **v43; // rdx
  _QWORD *v44; // rcx
  _QWORD *v45; // rax
  _QWORD *v46; // rax
  __int64 ***v47; // rdi
  __int64 *v48; // rax
  __int64 *v49; // rcx
  _IRP *v50; // rdi
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  void *v55; // rcx
  int v56; // edx
  __int64 v57; // rcx
  int v58; // r8d
  int v59; // r9d
  _IRP *v60; // rdi
  int v61; // edx
  __int64 v63; // [rsp+20h] [rbp-A8h]
  int v64; // [rsp+30h] [rbp-98h]
  __int64 v65; // [rsp+38h] [rbp-90h]
  _IRP *v66; // [rsp+40h] [rbp-88h]
  int v67; // [rsp+48h] [rbp-80h]
  __int64 *v68; // [rsp+70h] [rbp-58h] BYREF
  __int64 **v69; // [rsp+78h] [rbp-50h]
  int updated; // [rsp+D0h] [rbp+8h]
  PIRP Irp; // [rsp+D8h] [rbp+10h]
  __int64 v72; // [rsp+E0h] [rbp+18h]
  __int64 v73; // [rsp+E8h] [rbp+20h]

  Irp = a2;
  v2 = a2;
  v4 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      24,
      (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids);
    v2 = Irp;
  }
  if ( !*(_BYTE *)(a1 + 24) )
  {
    v4 = -1073741823;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 704),
        (_DWORD)a2,
        4,
        25,
        (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
        *(_QWORD *)(a1 + 32),
        1);
    }
    TraceLoggingIrpCloseFailed(a1 + 32);
    goto LABEL_84;
  }
  v5 = *(_QWORD *)(a1 + 96);
  v6 = a1 + 32;
  v2->IoStatus.Information = 0LL;
  v7 = v5 + 32;
  FsContext = (unsigned __int8 *)v2->Tail.Overlay.CurrentStackLocation->FileObject->FsContext;
  if ( !FsContext )
  {
    v4 = -1073741667;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = *(_QWORD *)(v6 + 48);
      v10 = *(_QWORD *)(v6 + 64);
      v11 = *(_QWORD *)(v7 + 672);
      LODWORD(v66) = -1073741667;
      v65 = v9;
      v64 = *(_DWORD *)(v6 + 8);
      v12 = *(_QWORD *)(v10 + 32);
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qdqd(
        v11,
        v10,
        4,
        26,
        (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
        v12,
        v64,
        v65,
        157);
    }
LABEL_84:
    v60 = Irp;
    goto LABEL_85;
  }
  v13 = *(char **)(v7 + 152);
  v14 = 0LL;
  v15 = *(_DWORD *)(v6 + 8);
  v16 = v7;
  v72 = v7;
  if ( !v13 )
    goto LABEL_16;
  v72 = v7;
  if ( v13 == MmBadPointer )
    goto LABEL_16;
  v17 = *(_DWORD *)(v7 + 168);
  v18 = 0;
  v72 = v7;
  if ( !v17 )
    goto LABEL_16;
  v72 = v7;
  while ( 1 )
  {
    v19 = &v13[424 * v18];
    if ( *(_DWORD *)v19 == v15 )
      break;
    if ( ++v18 >= v17 )
      goto LABEL_16;
  }
  v14 = &v13[424 * v18];
  if ( !v19 )
LABEL_16:
    TraceLoggingGetClassCollectionFailed(v7, v15);
  updated = HidpFdoUpdateOpenCounts(v16, (_DWORD)v14, v6, (_DWORD)FsContext, 0);
  if ( !v14 )
  {
    v4 = -1073741667;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = *(_DWORD *)(v6 + 8);
      v21 = *(_QWORD *)(v6 + 64);
      v22 = *(_QWORD *)(v6 + 48);
      v23 = *(_QWORD *)(v16 + 672);
      v67 = -1073741667;
      LODWORD(v66) = v20;
      v65 = v22;
      v24 = *(_QWORD *)(v21 + 32);
      LOBYTE(v64) = v20;
      LOBYTE(v20) = 2;
      WPP_RECORDER_SF_qdqLd(
        v23,
        v20,
        4,
        27,
        (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
        v24,
        v64,
        v65,
        (char)v66,
        157);
    }
    goto LABEL_84;
  }
  v25 = *((unsigned __int16 *)v14 + 4);
  if ( (unsigned __int16)(v25 - 1) <= 0xFEFEu )
  {
    v26 = *((_WORD *)v14 + 5);
    if ( v26 )
    {
      if ( (unsigned int)(*((_DWORD *)v14 + 3) - 1) > 1 )
      {
        v27 = *((_QWORD *)FsContext + 19);
        if ( v27 )
        {
          if ( FsContext[184]
            || *((_DWORD *)FsContext + 41)
            || *((_DWORD *)FsContext + 42)
            || *((_DWORD *)FsContext + 45)
            || *((_DWORD *)FsContext + 44) )
          {
            TraceLoggingCollectionFileClose(
              v16,
              FsContext[160],
              v27,
              v25,
              v26,
              *((_WORD *)FsContext + 56),
              *((_DWORD *)FsContext + 27),
              *((_DWORD *)FsContext + 41),
              *((_DWORD *)FsContext + 42),
              *((_DWORD *)FsContext + 43),
              *((_DWORD *)FsContext + 45),
              *((_DWORD *)FsContext + 44));
          }
        }
      }
    }
  }
  v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v14 + 5);
  *((_QWORD *)FsContext + 17) = 0LL;
  v29 = *((_DWORD *)FsContext + 27);
  if ( (v29 & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 140));
    _InterlockedDecrement((volatile signed __int32 *)v14 + 89);
    v29 = *((_DWORD *)FsContext + 27);
  }
  if ( (v29 & 2) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 144));
  v30 = *((_WORD *)FsContext + 56);
  if ( (v30 & 1) == 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 148));
    v30 = *((_WORD *)FsContext + 56);
  }
  if ( (v30 & 2) == 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 152));
    v30 = *((_WORD *)FsContext + 56);
  }
  if ( !v30 )
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 156));
  v31 = (unsigned __int8 **)*((_QWORD *)FsContext + 7);
  if ( v31[1] != FsContext + 56 || (v32 = (void **)*((_QWORD *)FsContext + 8), *v32 != FsContext + 56) )
LABEL_80:
    __fastfail(3u);
  *v32 = v31;
  v31[1] = (unsigned __int8 *)v32;
  KeReleaseSpinLock((PKSPIN_LOCK)v14 + 5, v28);
  if ( FsContext[118] )
  {
    for ( i = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v14 + 43); *((_DWORD *)FsContext + 30); --*((_DWORD *)v14 + 84) )
      --*((_DWORD *)FsContext + 30);
    KeReleaseSpinLock((PKSPIN_LOCK)v14 + 43, i);
  }
  v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)FsContext + 9);
  v35 = FsContext + 40;
  v36 = v34;
  v37 = (unsigned __int8 *)*((_QWORD *)FsContext + 5);
  if ( v37 != FsContext + 40 )
  {
    if ( *((_QWORD **)v37 + 1) != v35 )
      goto LABEL_80;
    v38 = *(_QWORD *)v37;
    if ( *(unsigned __int8 **)(*(_QWORD *)v37 + 8LL) != v37 )
      goto LABEL_80;
    *v35 = v38;
    *(_QWORD *)(v38 + 8) = v35;
    *((_QWORD *)v37 + 1) = v37;
    *(_QWORD *)v37 = v37;
    --*((_DWORD *)FsContext + 22);
    do
    {
      ExFreePoolWithTag(v37, 0);
      v37 = (unsigned __int8 *)DequeueInterruptReport(FsContext, 0xFFFFFFFFLL);
    }
    while ( v37 );
  }
  KeReleaseSpinLock((PKSPIN_LOCK)FsContext + 9, v36);
  v39 = *((_QWORD *)FsContext + 2);
  v73 = *((_QWORD *)FsContext + 1);
  v69 = &v68;
  v68 = (__int64 *)&v68;
  v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)FsContext + 9);
  v41 = 0LL;
  v42 = &WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      15,
      (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids);
    v42 = &WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids;
  }
  v43 = (_QWORD **)(FsContext + 24);
  while ( 1 )
  {
    v44 = *v43;
    if ( *v43 == v43 )
      break;
    if ( (_QWORD **)v44[1] != v43 )
      goto LABEL_80;
    v45 = (_QWORD *)*v44;
    if ( *(_QWORD **)(*v44 + 8LL) != v44 )
      goto LABEL_80;
    *v43 = v45;
    v41 = (__int64)(v44 - 21);
    v45[1] = v43;
    if ( _InterlockedExchange64(v44 - 8, 0LL) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v14 + 4);
      if ( v44 != (_QWORD *)168 )
        break;
    }
    else
    {
      v44[1] = v44;
      v41 = 0LL;
      *v44 = v44;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      16,
      (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids);
  for ( ; v41; v41 = DequeueInterruptReadIrp(v14, FsContext, v42) )
  {
    v46 = v69;
    v47 = (__int64 ***)(v41 + 168);
    if ( *v69 != (__int64 *)&v68 )
      goto LABEL_80;
    v47[1] = v69;
    *v47 = &v68;
    *v46 = v47;
    v69 = (__int64 **)v47;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)FsContext + 9, v40);
  while ( 1 )
  {
    v48 = v68;
    if ( v68 == (__int64 *)&v68 )
      break;
    if ( (__int64 **)v68[1] != &v68 )
      goto LABEL_80;
    v49 = (__int64 *)*v68;
    if ( *(__int64 **)(*v68 + 8) != v68 )
      goto LABEL_80;
    v68 = (__int64 *)*v68;
    v50 = (_IRP *)(v48 - 21);
    v49[1] = (__int64)&v68;
    *((_DWORD *)v48 - 30) = -1073741667;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v51 = *(_QWORD *)(v39 + 48);
      v52 = *(_QWORD *)(v39 + 64);
      v53 = *(_QWORD *)(v73 + 672);
      v67 = -1073741667;
      v66 = v50;
      v65 = v51;
      v64 = *(_DWORD *)(v39 + 8);
      v54 = *(_QWORD *)(v52 + 32);
      LOBYTE(v52) = 4;
      WPP_RECORDER_SF_qdqqd(
        v53,
        v52,
        5,
        11,
        (__int64)&WPP_d3422704dcd235ea7c23ca0d62a7cccc_Traceguids,
        v54,
        v64,
        v65,
        (char)v50,
        157);
    }
    IofCompleteRequest(v50, 0);
  }
  v55 = (void *)*((_QWORD *)FsContext + 19);
  if ( v55 )
  {
    ExFreePoolWithTag(v55, 0);
    *((_QWORD *)FsContext + 19) = 0LL;
  }
  ExFreePoolWithTag(FsContext, 0);
  if ( !updated )
  {
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      v57,
      0LL,
      *(unsigned __int16 *)(v72 + 110) | (*(unsigned __int16 *)(v72 + 108) << 16),
      "FDO OpenCount == 0 after PDO IRP_MJ_CLOSE");
    HidpCleanUpFdo(v72);
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    goto LABEL_84;
  v60 = Irp;
  WPP_RECORDER_SF_qdqqLLlll(
    *(_QWORD *)(v72 + 672),
    v56,
    v58,
    v59,
    v63,
    *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
    *(_DWORD *)(v6 + 8),
    *(_QWORD *)(v6 + 48),
    (char)Irp,
    *(_DWORD *)(v6 + 136),
    *(_DWORD *)(v72 + 248),
    *(_DWORD *)(v6 + 148),
    *(_DWORD *)(v6 + 152),
    *(_DWORD *)(v6 + 156));
LABEL_85:
  v60->IoStatus.Status = v4;
  IofCompleteRequest(v60, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v61) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v61,
      4,
      29,
      (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids);
  }
  return v4;
}
