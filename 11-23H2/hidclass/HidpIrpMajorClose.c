/*
 * XREFs of HidpIrpMajorClose @ 0x1C0003020
 * Callers:
 *     HidpMajorHandler @ 0x1C0001DE0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqLLlll @ 0x1C0001C90 (WPP_RECORDER_SF_qdqqLLlll.c)
 *     DequeueInterruptReadIrp @ 0x1C0005904 (DequeueInterruptReadIrp.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C00075C0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E760 (WPP_RECORDER_SF_qdqd.c)
 *     HidpFdoUpdateOpenCounts @ 0x1C00137A0 (HidpFdoUpdateOpenCounts.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0014BA4 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     TraceLoggingCollectionFileClose @ 0x1C0018D44 (TraceLoggingCollectionFileClose.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C0018F4C (TraceLoggingIrpCloseFailed.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C0019484 (WPP_RECORDER_SF_qdqLd.c)
 *     DequeueInterruptReport @ 0x1C001AF68 (DequeueInterruptReport.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C001C544 (TraceLoggingGetClassCollectionFailed.c)
 *     HidpCleanUpFdo @ 0x1C003A550 (HidpCleanUpFdo.c)
 */

__int64 __fastcall HidpIrpMajorClose(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r15
  unsigned int v4; // r14d
  __int64 v5; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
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
  unsigned __int8 **v29; // r8
  void **v30; // rdx
  KIRQL v31; // dl
  int i; // eax
  KIRQL v33; // al
  _QWORD *v34; // rcx
  KIRQL v35; // di
  unsigned __int8 *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r13
  KIRQL v39; // r15
  __int64 Irp; // rdi
  void *v41; // r8
  _QWORD **v42; // rdx
  _QWORD *v43; // rcx
  _QWORD *v44; // rax
  _QWORD *v45; // rax
  __int64 ***v46; // rdi
  __int64 *v47; // rax
  __int64 *v48; // rcx
  _IRP *v49; // rdi
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  void *v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rcx
  int v63; // edx
  __int64 v65; // [rsp+20h] [rbp-A8h]
  __int64 v66; // [rsp+28h] [rbp-A0h]
  int v67; // [rsp+30h] [rbp-98h]
  __int64 v68; // [rsp+38h] [rbp-90h]
  _IRP *v69; // [rsp+40h] [rbp-88h]
  int v70; // [rsp+48h] [rbp-80h]
  int v71; // [rsp+50h] [rbp-78h]
  int v72; // [rsp+58h] [rbp-70h]
  int v73; // [rsp+60h] [rbp-68h]
  int v74; // [rsp+68h] [rbp-60h]
  __int64 *v75; // [rsp+70h] [rbp-58h] BYREF
  __int64 **v76; // [rsp+78h] [rbp-50h]
  int updated; // [rsp+D0h] [rbp+8h]
  _IRP *v78; // [rsp+D8h] [rbp+10h]
  __int64 v79; // [rsp+E0h] [rbp+18h]
  __int64 v80; // [rsp+E8h] [rbp+20h]

  v78 = a2;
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
      (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
  }
  if ( *(_BYTE *)(a1 + 24) )
  {
    v5 = a1 + 32;
    CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
    v7 = *(_QWORD *)(a1 + 96) + 32LL;
    v2->IoStatus.Information = 0LL;
    FsContext = (unsigned __int8 *)CurrentStackLocation->FileObject->FsContext;
    if ( !FsContext )
    {
      v4 = -1073741667;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v9 = *(_QWORD *)(v5 + 48);
        v10 = *(_QWORD *)(v5 + 64);
        v11 = *(_QWORD *)(v7 + 672);
        LODWORD(v69) = -1073741667;
        v68 = v9;
        v67 = *(_DWORD *)(v5 + 8);
        v12 = *(_QWORD *)(v10 + 32);
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_qdqd(
          v11,
          v10,
          4,
          26,
          (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
          v12,
          v67,
          v68,
          157);
      }
      goto LABEL_80;
    }
    v13 = *(char **)(v7 + 152);
    v14 = 0LL;
    v15 = *(_DWORD *)(v5 + 8);
    v16 = v7;
    v79 = v7;
    if ( !v13 )
      goto LABEL_16;
    v79 = v7;
    if ( v13 == MmBadPointer )
      goto LABEL_16;
    v17 = *(_DWORD *)(v7 + 168);
    v18 = 0;
    v79 = v7;
    if ( !v17 )
      goto LABEL_16;
    v79 = v7;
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
    updated = HidpFdoUpdateOpenCounts(v16, (_DWORD)v14, v5, (_DWORD)FsContext, 0, 0);
    if ( !v14 )
    {
      v4 = -1073741667;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = *(_DWORD *)(v5 + 8);
        v21 = *(_QWORD *)(v5 + 64);
        v22 = *(_QWORD *)(v5 + 48);
        v23 = *(_QWORD *)(v16 + 672);
        v70 = -1073741667;
        LODWORD(v69) = v20;
        v68 = v22;
        v24 = *(_QWORD *)(v21 + 32);
        LOBYTE(v67) = v20;
        LOBYTE(v20) = 2;
        WPP_RECORDER_SF_qdqLd(
          v23,
          v20,
          4,
          27,
          (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
          v24,
          v67,
          v68,
          (char)v69,
          157);
      }
      goto LABEL_80;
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
    if ( (*((_DWORD *)FsContext + 27) & 1) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 140));
      _InterlockedDecrement((volatile signed __int32 *)v14 + 89);
    }
    if ( (*((_DWORD *)FsContext + 27) & 2) != 0 )
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 144));
    if ( (FsContext[112] & 1) == 0 )
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 148));
    if ( (FsContext[112] & 2) == 0 )
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 152));
    if ( !*((_WORD *)FsContext + 56) )
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 156));
    v29 = (unsigned __int8 **)*((_QWORD *)FsContext + 7);
    if ( v29[1] != FsContext + 56 || (v30 = (void **)*((_QWORD *)FsContext + 8), *v30 != FsContext + 56) )
LABEL_84:
      __fastfail(3u);
    *v30 = v29;
    v29[1] = (unsigned __int8 *)v30;
    KeReleaseSpinLock((PKSPIN_LOCK)v14 + 5, v28);
    if ( FsContext[118] )
    {
      v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v14 + 43);
      for ( i = *((_DWORD *)FsContext + 30); i; i = *((_DWORD *)FsContext + 30) )
      {
        *((_DWORD *)FsContext + 30) = i - 1;
        --*((_DWORD *)v14 + 84);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v14 + 43, v31);
    }
    v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)FsContext + 9);
    v34 = FsContext + 40;
    v35 = v33;
    v36 = (unsigned __int8 *)*((_QWORD *)FsContext + 5);
    if ( v36 != FsContext + 40 )
    {
      if ( *((_QWORD **)v36 + 1) != v34 )
        goto LABEL_84;
      v37 = *(_QWORD *)v36;
      if ( *(unsigned __int8 **)(*(_QWORD *)v36 + 8LL) != v36 )
        goto LABEL_84;
      *v34 = v37;
      *(_QWORD *)(v37 + 8) = v34;
      *((_QWORD *)v36 + 1) = v36;
      *(_QWORD *)v36 = v36;
      --*((_DWORD *)FsContext + 22);
      for ( ; v36; v36 = (unsigned __int8 *)DequeueInterruptReport(FsContext, 0xFFFFFFFFLL) )
        ExFreePoolWithTag(v36, 0);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)FsContext + 9, v35);
    v38 = *((_QWORD *)FsContext + 2);
    v80 = *((_QWORD *)FsContext + 1);
    v76 = &v75;
    v75 = (__int64 *)&v75;
    v39 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)FsContext + 9);
    Irp = 0LL;
    v41 = &WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        5,
        15,
        (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids);
      v41 = &WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids;
    }
    v42 = (_QWORD **)(FsContext + 24);
    while ( 1 )
    {
      v43 = *v42;
      if ( *v42 == v42 )
        break;
      if ( (_QWORD **)v43[1] != v42 )
        goto LABEL_84;
      v44 = (_QWORD *)*v43;
      if ( *(_QWORD **)(*v43 + 8LL) != v43 )
        goto LABEL_84;
      *v42 = v44;
      Irp = (__int64)(v43 - 21);
      v44[1] = v42;
      if ( _InterlockedExchange64(v43 - 8, 0LL) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v14 + 4);
        if ( v43 != (_QWORD *)168 )
          break;
      }
      else
      {
        v43[1] = v43;
        Irp = 0LL;
        *v43 = v43;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        5,
        16,
        (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids);
    for ( ; Irp; Irp = DequeueInterruptReadIrp(v14, FsContext, v41) )
    {
      v45 = v76;
      v46 = (__int64 ***)(Irp + 168);
      if ( *v76 != (__int64 *)&v75 )
        goto LABEL_84;
      v46[1] = v76;
      *v46 = &v75;
      *v45 = v46;
      v76 = (__int64 **)v46;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)FsContext + 9, v39);
    while ( 1 )
    {
      v47 = v75;
      if ( v75 == (__int64 *)&v75 )
        break;
      if ( (__int64 **)v75[1] != &v75 )
        goto LABEL_84;
      v48 = (__int64 *)*v75;
      if ( *(__int64 **)(*v75 + 8) != v75 )
        goto LABEL_84;
      v75 = (__int64 *)*v75;
      v49 = (_IRP *)(v47 - 21);
      v48[1] = (__int64)&v75;
      *((_DWORD *)v47 - 30) = -1073741667;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v50 = *(_QWORD *)(v38 + 48);
        v51 = *(_QWORD *)(v38 + 64);
        v52 = *(_QWORD *)(v80 + 672);
        v70 = -1073741667;
        v69 = v49;
        v68 = v50;
        v67 = *(_DWORD *)(v38 + 8);
        v53 = *(_QWORD *)(v51 + 32);
        LOBYTE(v51) = 4;
        WPP_RECORDER_SF_qdqqd(
          v52,
          v51,
          5,
          11,
          (__int64)&WPP_d3422704dcd235ea7c23ca0d62a7cccc_Traceguids,
          v53,
          v67,
          v68,
          (char)v49,
          157);
      }
      IofCompleteRequest(v49, 0);
    }
    v54 = (void *)*((_QWORD *)FsContext + 19);
    if ( v54 )
    {
      ExFreePoolWithTag(v54, 0);
      *((_QWORD *)FsContext + 19) = 0LL;
    }
    ExFreePoolWithTag(FsContext, 0);
    if ( !updated )
    {
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v56,
        0LL,
        *(unsigned __int16 *)(v79 + 110) | (*(unsigned __int16 *)(v79 + 108) << 16),
        "FDO OpenCount == 0 after PDO IRP_MJ_CLOSE");
      HidpCleanUpFdo(v79);
    }
    v2 = v78;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v59 = *(_QWORD *)(v5 + 64);
      v74 = *(_DWORD *)(v5 + 156);
      v73 = *(_DWORD *)(v5 + 152);
      v72 = *(_DWORD *)(v5 + 148);
      v71 = *(_DWORD *)(v79 + 248);
      v70 = *(_DWORD *)(v5 + 136);
      v60 = *(_QWORD *)(v5 + 48);
      v69 = v78;
      v68 = v60;
      v67 = *(_DWORD *)(v5 + 8);
      v61 = *(_QWORD *)(v59 + 32);
      v62 = *(_QWORD *)(v79 + 672);
      v66 = v61;
      WPP_RECORDER_SF_qdqqLLlll(v62, v55, v57, v58, v65);
    }
  }
  else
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
        (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
        *(_QWORD *)(a1 + 32),
        1);
    }
    TraceLoggingIrpCloseFailed(a1 + 32);
  }
LABEL_80:
  v2->IoStatus.Status = v4;
  IofCompleteRequest(v2, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v63) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v63,
      4,
      29,
      (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
  }
  return v4;
}
