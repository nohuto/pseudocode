/*
 * XREFs of HidpIrpMajorCreate @ 0x1C0001F70
 * Callers:
 *     HidpMajorHandler @ 0x1C0001AA0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqLLLDL @ 0x1C0002B40 (WPP_RECORDER_SF_qdqqLLLDL.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C000A110 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000CA60 (WPP_RECORDER_SF_qqd.c)
 *     TraceLoggingUnreadKeyboardReportsFlushed @ 0x1C000FF2C (TraceLoggingUnreadKeyboardReportsFlushed.c)
 *     WPP_RECORDER_SF_qdqqlllllL @ 0x1C001048C (WPP_RECORDER_SF_qdqqlllllL.c)
 *     TraceLoggingPrivilegeNotFoundForCreateWithSFAC @ 0x1C00111EC (TraceLoggingPrivilegeNotFoundForCreateWithSFAC.c)
 *     HidpFdoUpdateOpenCounts @ 0x1C00131F0 (HidpFdoUpdateOpenCounts.c)
 *     memmove @ 0x1C0014FC0 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C0018784 (TraceLoggingIrpCreateFailed.c)
 *     WPP_RECORDER_SF_qdqqLd @ 0x1C0018EB0 (WPP_RECORDER_SF_qdqqLd.c)
 *     WPP_RECORDER_SF_qdqqqq @ 0x1C0019640 (WPP_RECORDER_SF_qdqqqq.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C001BCD4 (TraceLoggingGetClassCollectionFailed.c)
 *     WPP_RECORDER_SF_qdqqdd @ 0x1C001CF74 (WPP_RECORDER_SF_qdqqdd.c)
 */

__int64 __fastcall HidpIrpMajorCreate(__int64 a1, _IRP *a2)
{
  char v2; // r15
  _IRP *v3; // rsi
  __int64 v5; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  __int64 v7; // rbx
  __int64 v8; // rdi
  NTSTATUS RequestorSessionId; // r14d
  int v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  void *v14; // rcx
  char *v15; // r9
  unsigned int v16; // r8d
  unsigned int v17; // r10d
  int v18; // edx
  char *v19; // rbp
  int v20; // r8d
  int v21; // r9d
  int v22; // edx
  _IO_STACK_LOCATION *v24; // r13
  KPROCESSOR_MODE RequestorMode; // dl
  __int64 v26; // rdx
  int v27; // r8d
  _DWORD *Pool2; // r15
  int ShareAccess; // r13d
  int v30; // r9d
  int v31; // r9d
  _FILE_OBJECT *FileObject; // rax
  _DWORD *v33; // r12
  int v34; // eax
  char *v35; // rdx
  _QWORD *v36; // rax
  __int64 v37; // rcx
  _QWORD *v38; // rcx
  _QWORD *v40; // rax
  _QWORD *v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 InitiatorProcess; // rax
  PEPROCESS RequestorProcess; // rcx
  __int64 ProcessImageFileName; // rax
  const void *v47; // r13
  __int64 v48; // r12
  void *v49; // rax
  int v50; // edx
  int v51; // r8d
  int v52; // r9d
  int v53; // [rsp+20h] [rbp-B8h]
  int v54; // [rsp+20h] [rbp-B8h]
  int v55; // [rsp+30h] [rbp-A8h]
  __int64 v56; // [rsp+38h] [rbp-A0h]
  char v57; // [rsp+40h] [rbp-98h]
  char v58; // [rsp+48h] [rbp-90h]
  int v59; // [rsp+80h] [rbp-58h]
  char v60; // [rsp+84h] [rbp-54h]
  _IO_STACK_LOCATION *v61; // [rsp+90h] [rbp-48h]
  BOOLEAN PrivilegeValue; // [rsp+E0h] [rbp+8h]
  KIRQL v63; // [rsp+F0h] [rbp+18h]
  ULONG pSessionId; // [rsp+F8h] [rbp+20h] BYREF

  v2 = 0;
  v3 = a2;
  pSessionId = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      30,
      (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids);
  }
  if ( !*(_BYTE *)(a1 + 24) )
  {
    RequestorSessionId = -1073741823;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(a1 + 704),
        (_DWORD)a2,
        4,
        31,
        (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
        *(_QWORD *)(a1 + 32),
        (char)v3,
        1);
    }
    TraceLoggingIrpCreateFailed(a1 + 32, "Receive unexpected Open for FDO");
    goto LABEL_23;
  }
  v5 = *(_QWORD *)(a1 + 96);
  CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
  v7 = a1 + 32;
  v61 = CurrentStackLocation;
  v8 = v5 + 32;
  RequestorSessionId = IoGetRequestorSessionId(v3, &pSessionId);
  if ( RequestorSessionId >= 0 )
  {
    if ( !pSessionId )
    {
      v13 = *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
      v14 = *(void **)(v13 + 32);
      if ( !v14 )
        v14 = *(void **)(v13 + 48);
      RequestorSessionId = SeQuerySessionIdToken(v14, &pSessionId);
    }
    v3->IoStatus.Information = 0LL;
    v15 = *(char **)(v8 + 152);
    v16 = *(_DWORD *)(v7 + 8);
    if ( !v15 )
      goto LABEL_20;
    if ( v15 == MmBadPointer )
      goto LABEL_20;
    v17 = *(_DWORD *)(v8 + 168);
    v18 = 0;
    if ( !v17 )
      goto LABEL_20;
    while ( 1 )
    {
      v19 = &v15[424 * v18];
      if ( *(_DWORD *)v19 == v16 )
        break;
      if ( ++v18 >= v17 )
        goto LABEL_20;
    }
    if ( !v19 )
    {
LABEL_20:
      TraceLoggingGetClassCollectionFailed(v8, v16);
      RequestorSessionId = -1073741667;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqLd(
          *(_QWORD *)(v8 + 672),
          *(_QWORD *)(v7 + 64),
          v20,
          v21,
          v53,
          *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
          *(_DWORD *)(v7 + 8),
          *(_QWORD *)(v7 + 48),
          (char)v3,
          *(_DWORD *)(v7 + 8));
      TraceLoggingIrpCreateFailed(v8, "Fail to find collection");
      goto LABEL_23;
    }
    v24 = v3->Tail.Overlay.CurrentStackLocation;
    if ( (v24->Flags & 1) != 0 )
    {
      v2 = 1;
      RequestorMode = 1;
    }
    else
    {
      RequestorMode = v3->RequestorMode;
    }
    PrivilegeValue = SeSinglePrivilegeCheck((LUID)7LL, RequestorMode);
    if ( !PrivilegeValue )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqdd(
          *(_QWORD *)(v8 + 672),
          4,
          4,
          50,
          v53,
          *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
          *(_DWORD *)(v7 + 8),
          *(_QWORD *)(v7 + 48),
          (char)v3,
          v3->RequestorMode,
          v2);
      if ( v2 )
      {
        v26 = *(_QWORD *)(v8 + 152) + 424LL * *(unsigned int *)(v7 + 12);
        TraceLoggingPrivilegeNotFoundForCreateWithSFAC(
          v8,
          *(unsigned __int16 *)(v26 + 8),
          *(unsigned __int16 *)(v26 + 10),
          (unsigned __int8)v3->RequestorMode,
          *(_DWORD *)(v24->Parameters.WMI.ProviderId + 16));
      }
    }
    Pool2 = (_DWORD *)ExAllocatePool2(65LL, 192LL, 1130654024LL);
    if ( !Pool2 )
    {
      RequestorSessionId = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_23;
      v10 = 34;
      v58 = -102;
      v57 = (char)v3;
      v56 = *(_QWORD *)(v7 + 48);
      v55 = *(_DWORD *)(v7 + 8);
      v12 = *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL);
      goto LABEL_8;
    }
    ShareAccess = CurrentStackLocation->Parameters.Create.ShareAccess;
    v59 = ShareAccess;
    v30 = *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16);
    v60 = v30;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = ((v30 & 3) != 0) + 3;
      WPP_RECORDER_SF_qdqqLLLDL(
        *(_QWORD *)(v8 + 672),
        v11,
        *(_QWORD *)(v7 + 64),
        v30,
        v53,
        *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
        *(_DWORD *)(v7 + 8),
        *(_QWORD *)(v7 + 48),
        (char)v3,
        v30,
        v30 & 1,
        (v30 & 2) != 0,
        ShareAccess,
        ShareAccess);
      LOBYTE(v30) = v60;
    }
    if ( *(_DWORD *)(v7 + 156) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v8 + 672),
          v11,
          v27,
          36,
          v53,
          *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
          *(_DWORD *)(v7 + 8),
          *(_QWORD *)(v7 + 48),
          (char)v3,
          *(_QWORD *)(v7 + 240),
          *(_QWORD *)(v7 + 248));
      goto LABEL_63;
    }
    if ( *(_DWORD *)(v7 + 136) && !ShareAccess )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v8 + 672),
          v11,
          v27,
          37,
          v53,
          *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
          *(_DWORD *)(v7 + 8),
          *(_QWORD *)(v7 + 48),
          (char)v3,
          *(_QWORD *)(v7 + 160),
          *(_QWORD *)(v7 + 168));
      goto LABEL_63;
    }
    if ( *(_DWORD *)(v7 + 148) && (v30 & 1) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v8 + 672),
          v11,
          v27,
          38,
          v53,
          *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
          *(_DWORD *)(v7 + 8),
          *(_QWORD *)(v7 + 48),
          (char)v3,
          *(_QWORD *)(v7 + 208),
          *(_QWORD *)(v7 + 216));
      goto LABEL_63;
    }
    if ( *(_DWORD *)(v7 + 152) && (v30 & 2) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v8 + 672),
          v11,
          v27,
          39,
          v53,
          *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
          *(_DWORD *)(v7 + 8),
          *(_QWORD *)(v7 + 48),
          (char)v3,
          *(_QWORD *)(v7 + 224),
          *(_QWORD *)(v7 + 232));
      goto LABEL_63;
    }
    if ( *(_DWORD *)(v7 + 140) && (ShareAccess & 1) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v8 + 672),
          v11,
          v27,
          40,
          v53,
          *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
          *(_DWORD *)(v7 + 8),
          *(_QWORD *)(v7 + 48),
          (char)v3,
          *(_QWORD *)(v7 + 176),
          *(_QWORD *)(v7 + 184));
      goto LABEL_63;
    }
    if ( *(_DWORD *)(v7 + 144) && (ShareAccess & 2) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v8 + 672),
          v11,
          v27,
          41,
          v53,
          *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
          *(_DWORD *)(v7 + 8),
          *(_QWORD *)(v7 + 48),
          (char)v3,
          *(_QWORD *)(v7 + 192),
          *(_QWORD *)(v7 + 200));
LABEL_63:
      RequestorSessionId = -1073741757;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v31 = 42;
LABEL_65:
        LOBYTE(v11) = 3;
        WPP_RECORDER_SF_qdqqd(
          *(_QWORD *)(v8 + 672),
          v11,
          4,
          v31,
          (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
          *(_DWORD *)(v7 + 8),
          *(_QWORD *)(v7 + 48),
          (char)v3,
          RequestorSessionId);
      }
LABEL_110:
      ExFreePoolWithTag(Pool2, 0);
      goto LABEL_23;
    }
    if ( (CurrentStackLocation->Parameters.Create.Options & 1) != 0 )
    {
      RequestorSessionId = -1073741565;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_110;
      v31 = 43;
      goto LABEL_65;
    }
    v63 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v19 + 5);
    if ( *(_DWORD *)(v8 + 1720) && (unsigned int)(*(_DWORD *)(v7 + 4) - 3) <= 2 )
    {
      *Pool2 = *(_DWORD *)(v7 + 8);
      *((_QWORD *)Pool2 + 1) = v8;
      *((_QWORD *)Pool2 + 2) = v7;
      FileObject = CurrentStackLocation->FileObject;
      v33 = Pool2 + 10;
      *((_QWORD *)Pool2 + 12) = FileObject;
      *((_QWORD *)Pool2 + 4) = Pool2 + 6;
      *((_QWORD *)Pool2 + 3) = Pool2 + 6;
      *((_BYTE *)Pool2 + 117) = 0;
      *((_QWORD *)Pool2 + 6) = Pool2 + 10;
      *((_QWORD *)Pool2 + 5) = Pool2 + 10;
      KeInitializeSpinLock((PKSPIN_LOCK)Pool2 + 9);
      *((_BYTE *)Pool2 + 114) = 0;
      if ( (v60 & 1) != 0 && *((_DWORD *)v19 + 3) == 2 )
      {
        v34 = *((_DWORD *)v19 + 16);
        if ( v34 )
        {
          Pool2[22] = v34;
          if ( *((_DWORD *)v19 + 16) )
          {
            v35 = v19 + 48;
            while ( 1 )
            {
              v36 = *(_QWORD **)v35;
              if ( *(char **)(*(_QWORD *)v35 + 8LL) != v35 )
                break;
              v37 = *v36;
              if ( *(_QWORD **)(*v36 + 8LL) != v36 )
                break;
              *(_QWORD *)v35 = v37;
              *(_QWORD *)(v37 + 8) = v35;
              v38 = (_QWORD *)*((_QWORD *)Pool2 + 6);
              if ( (_DWORD *)*v38 != v33 )
                break;
              *v36 = v33;
              v36[1] = v38;
              *v38 = v36;
              *((_QWORD *)Pool2 + 6) = v36;
              if ( (*((_DWORD *)v19 + 16))-- == 1 )
                goto LABEL_80;
            }
LABEL_82:
            __fastfail(3u);
          }
LABEL_80:
          TraceLoggingUnreadKeyboardReportsFlushed(
            v8,
            (unsigned int)Pool2[22],
            (MEMORY[0xFFFFF78000000014] - *((_QWORD *)v19 + 9) + 5000LL) / 10000);
        }
      }
      v40 = v19 + 24;
      Pool2[23] = 32;
      Pool2[32] = 0;
      v41 = Pool2 + 14;
      v42 = *((_QWORD *)v19 + 3);
      if ( *(char **)(v42 + 8) != v19 + 24 )
        goto LABEL_82;
      *((_QWORD *)Pool2 + 8) = v40;
      *v41 = v42;
      *(_QWORD *)(v42 + 8) = v41;
      *v40 = v41;
      *((_WORD *)Pool2 + 52) = v61->Parameters.Create.FileAttributes;
      Pool2[27] = *(_DWORD *)(v61->Parameters.WMI.ProviderId + 16);
      v43 = *((_QWORD *)Pool2 + 12);
      *((_WORD *)Pool2 + 56) = v61->Parameters.Create.ShareAccess;
      *((_BYTE *)Pool2 + 118) = PrivilegeValue;
      Pool2[30] = 0;
      Pool2[31] = pSessionId;
      InitiatorProcess = IoGetInitiatorProcess(v43);
      *((_QWORD *)Pool2 + 17) = InitiatorProcess;
      RequestorProcess = (PEPROCESS)InitiatorProcess;
      Pool2[36] = 0;
      if ( (v3->RequestorMode == 1 || (v61->Flags & 1) != 0)
        && (InitiatorProcess || (RequestorProcess = IoGetRequestorProcess(v3)) != 0LL) )
      {
        ProcessImageFileName = PsGetProcessImageFileName(RequestorProcess);
        v47 = (const void *)ProcessImageFileName;
        if ( ProcessImageFileName )
        {
          v48 = -1LL;
          do
            ++v48;
          while ( *(_BYTE *)(v48 + ProcessImageFileName) );
          v49 = (void *)ExAllocatePool2(64LL, (unsigned int)(v48 + 1), 1130654024LL);
          *((_QWORD *)Pool2 + 19) = v49;
          if ( v49 )
            memmove(v49, v47, (unsigned int)v48);
        }
        ShareAccess = v59;
      }
      v61->FileObject->FsContext = Pool2;
      *((_BYTE *)Pool2 + 160) = v3->RequestorMode;
      HidpFdoUpdateOpenCounts(v8, (_DWORD)v19, v7, (_DWORD)Pool2, 1);
      *(_QWORD *)(v7 + 160) = PsGetCurrentProcessId();
      *(_QWORD *)(v7 + 168) = PsGetCurrentThreadId();
      if ( (v60 & 1) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 140));
        if ( _InterlockedIncrement((volatile signed __int32 *)v19 + 89) == 1 )
          _InterlockedExchange64((volatile __int64 *)v19 + 51, 0LL);
        *(_QWORD *)(v7 + 176) = PsGetCurrentProcessId();
        *(_QWORD *)(v7 + 184) = PsGetCurrentThreadId();
      }
      if ( (v60 & 2) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
        *(_QWORD *)(v7 + 192) = PsGetCurrentProcessId();
        *(_QWORD *)(v7 + 200) = PsGetCurrentThreadId();
      }
      if ( (ShareAccess & 1) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 148));
        *(_QWORD *)(v7 + 208) = PsGetCurrentProcessId();
        *(_QWORD *)(v7 + 216) = PsGetCurrentThreadId();
      }
      if ( (ShareAccess & 2) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 152));
        *(_QWORD *)(v7 + 224) = PsGetCurrentProcessId();
        *(_QWORD *)(v7 + 232) = PsGetCurrentThreadId();
      }
      if ( !ShareAccess )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 156));
        *(_QWORD *)(v7 + 240) = PsGetCurrentProcessId();
        *(_QWORD *)(v7 + 248) = PsGetCurrentThreadId();
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqlllllL(
          *(_QWORD *)(v8 + 672),
          v50,
          v51,
          v52,
          v54,
          *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL),
          *(_DWORD *)(v7 + 8),
          *(_QWORD *)(v7 + 48),
          (char)v3,
          *(_DWORD *)(v7 + 136),
          *(_DWORD *)(v8 + 248),
          *(_DWORD *)(v7 + 148),
          *(_DWORD *)(v7 + 152),
          *(_DWORD *)(v7 + 156),
          Pool2[22]);
      Pool2 = 0LL;
    }
    else
    {
      RequestorSessionId = -1073741667;
      TraceLoggingIrpCreateFailed(v8, "Device not started");
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v19 + 5, v63);
    if ( !Pool2 )
      goto LABEL_23;
    goto LABEL_110;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = 32;
    v11 = *(_QWORD *)(v7 + 48);
    v58 = RequestorSessionId;
    v57 = (char)v3;
    LOBYTE(v56) = v11;
    v55 = *(_DWORD *)(v7 + 8);
    v12 = *(_QWORD *)(*(_QWORD *)(v7 + 64) + 32LL);
LABEL_8:
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(v8 + 672),
      v11,
      4,
      v10,
      (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
      v12,
      v55,
      v56,
      v57,
      v58);
  }
LABEL_23:
  v3->IoStatus.Status = RequestorSessionId;
  IofCompleteRequest(v3, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v22) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v22,
      4,
      45,
      (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids);
  }
  return (unsigned int)RequestorSessionId;
}
