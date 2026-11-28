/*
 * XREFs of HidpIrpMajorCreate @ 0x1C00022E0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001DE0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqLLLDL @ 0x1C0002ED0 (WPP_RECORDER_SF_qdqqLLLDL.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C00074D0 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C00075C0 (WPP_RECORDER_SF_qdqqd.c)
 *     TraceLoggingUnreadKeyboardReportsFlushed @ 0x1C000FEFC (TraceLoggingUnreadKeyboardReportsFlushed.c)
 *     WPP_RECORDER_SF_qdqqlllllL @ 0x1C0010458 (WPP_RECORDER_SF_qdqqlllllL.c)
 *     TraceLoggingPrivilegeNotFoundForCreateWithSFAC @ 0x1C0011470 (TraceLoggingPrivilegeNotFoundForCreateWithSFAC.c)
 *     HidpFdoUpdateOpenCounts @ 0x1C00137A0 (HidpFdoUpdateOpenCounts.c)
 *     memmove @ 0x1C0015580 (memmove.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C001902C (TraceLoggingIrpCreateFailed.c)
 *     WPP_RECORDER_SF_qdqqLd @ 0x1C0019758 (WPP_RECORDER_SF_qdqqLd.c)
 *     WPP_RECORDER_SF_qdqqqq @ 0x1C0019EE8 (WPP_RECORDER_SF_qdqqqq.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C001C544 (TraceLoggingGetClassCollectionFailed.c)
 *     WPP_RECORDER_SF_qdqqdd @ 0x1C001D6F8 (WPP_RECORDER_SF_qdqqdd.c)
 */

__int64 __fastcall HidpIrpMajorCreate(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rsi
  __int64 v4; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  __int64 v6; // rbx
  __int64 v7; // rdi
  NTSTATUS RequestorSessionId; // eax
  unsigned __int32 v9; // ebp
  int v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  void *v14; // rcx
  char *v15; // r13
  char *v16; // r8
  unsigned int v17; // r10d
  unsigned int v18; // r9d
  int v19; // edx
  char *v20; // rax
  int v21; // edx
  _IO_STACK_LOCATION *v23; // r15
  char v24; // r14
  KPROCESSOR_MODE RequestorMode; // dl
  __int64 v26; // rdx
  int v27; // r9d
  _DWORD *Pool2; // r15
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  int ShareAccess; // r12d
  unsigned int DesiredAccess; // edx
  int v32; // r8d
  int v33; // ecx
  int v34; // r9d
  _IO_STACK_LOCATION *v35; // r14
  _FILE_OBJECT *FileObject; // rax
  _DWORD *v37; // r14
  bool v38; // zf
  int v39; // eax
  char *v40; // rdx
  _QWORD *v41; // rax
  __int64 v42; // rcx
  _QWORD *v43; // rcx
  int v44; // eax
  _QWORD *v45; // rax
  __int64 v46; // rcx
  _QWORD *v47; // rdx
  _IO_STACK_LOCATION *v48; // rdx
  __int64 v49; // rcx
  __int64 InitiatorProcess; // rax
  PEPROCESS RequestorProcess; // rcx
  __int64 ProcessImageFileName; // rax
  const void *v53; // r12
  __int64 v54; // r14
  void *v55; // rax
  HANDLE CurrentThreadId; // rax
  int v57; // edx
  int v58; // r8d
  int v59; // r9d
  int v60; // [rsp+20h] [rbp-B8h]
  int v61; // [rsp+20h] [rbp-B8h]
  int v62; // [rsp+30h] [rbp-A8h]
  __int64 v63; // [rsp+38h] [rbp-A0h]
  char v64; // [rsp+40h] [rbp-98h]
  char v65; // [rsp+48h] [rbp-90h]
  ULONG pSessionId; // [rsp+80h] [rbp-58h] BYREF
  int v67; // [rsp+84h] [rbp-54h]
  int v68; // [rsp+88h] [rbp-50h]
  int v69; // [rsp+8Ch] [rbp-4Ch]
  _IO_STACK_LOCATION *v70; // [rsp+90h] [rbp-48h]
  char PrivilegeValue; // [rsp+E0h] [rbp+8h]
  BOOLEAN v72; // [rsp+F0h] [rbp+18h]
  KIRQL v73; // [rsp+F8h] [rbp+20h]

  v2 = a2;
  pSessionId = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      30,
      (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
  }
  if ( !*(_BYTE *)(a1 + 24) )
  {
    v9 = -1073741823;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(a1 + 704),
        (_DWORD)a2,
        4,
        31,
        (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
        *(_QWORD *)(a1 + 32),
        (char)v2,
        1);
    }
    TraceLoggingIrpCreateFailed(a1 + 32, "Receive unexpected Open for FDO");
    goto LABEL_25;
  }
  v4 = *(_QWORD *)(a1 + 96);
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  v6 = a1 + 32;
  v70 = CurrentStackLocation;
  v7 = v4 + 32;
  RequestorSessionId = IoGetRequestorSessionId(v2, &pSessionId);
  v9 = RequestorSessionId;
  if ( RequestorSessionId >= 0 )
  {
    if ( !pSessionId )
    {
      v13 = *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
      v14 = *(void **)(v13 + 32);
      if ( !v14 )
        v14 = *(void **)(v13 + 48);
      v9 = SeQuerySessionIdToken(v14, &pSessionId);
    }
    v2->IoStatus.Information = 0LL;
    v15 = 0LL;
    v16 = *(char **)(v7 + 152);
    v17 = *(_DWORD *)(v6 + 8);
    if ( !v16 )
      goto LABEL_20;
    if ( v16 == MmBadPointer )
      goto LABEL_20;
    v18 = *(_DWORD *)(v7 + 168);
    v19 = 0;
    if ( !v18 )
      goto LABEL_20;
    while ( 1 )
    {
      v20 = &v16[424 * v19];
      if ( *(_DWORD *)v20 == v17 )
        break;
      if ( ++v19 >= v18 )
        goto LABEL_20;
    }
    v15 = &v16[424 * v19];
    if ( !v20 )
LABEL_20:
      TraceLoggingGetClassCollectionFailed(v7, v17);
    if ( !v15 )
    {
      v9 = -1073741667;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqLd(
          *(_QWORD *)(v7 + 672),
          *(_QWORD *)(v6 + 64),
          (_DWORD)v16,
          v18,
          v60,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          (char)v2,
          *(_DWORD *)(v6 + 8));
      TraceLoggingIrpCreateFailed(v7, "Fail to find collection");
      goto LABEL_25;
    }
    v23 = v2->Tail.Overlay.CurrentStackLocation;
    if ( (v23->Flags & 1) != 0 )
    {
      v24 = 1;
      RequestorMode = 1;
    }
    else
    {
      RequestorMode = v2->RequestorMode;
      v24 = 0;
    }
    v72 = SeSinglePrivilegeCheck((LUID)7LL, RequestorMode);
    if ( !v72 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqdd(
          *(_QWORD *)(v7 + 672),
          4,
          4,
          50,
          v60,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          (char)v2,
          v2->RequestorMode,
          v24);
      if ( v24 )
      {
        v26 = *(_QWORD *)(v7 + 152) + 424LL * *(unsigned int *)(v6 + 12);
        TraceLoggingPrivilegeNotFoundForCreateWithSFAC(
          v7,
          *(unsigned __int16 *)(v26 + 8),
          *(unsigned __int16 *)(v26 + 10),
          (unsigned __int8)v2->RequestorMode,
          *(_DWORD *)(v23->Parameters.WMI.ProviderId + 16));
      }
    }
    Pool2 = (_DWORD *)ExAllocatePool2(65LL, 192LL, 1130654024LL);
    if ( !Pool2 )
    {
      v9 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_25;
      v10 = 34;
      v65 = -102;
      v64 = (char)v2;
      v63 = *(_QWORD *)(v6 + 48);
      v62 = *(_DWORD *)(v6 + 8);
      v12 = *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL);
      goto LABEL_8;
    }
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    ShareAccess = CurrentStackLocation->Parameters.Create.ShareAccess;
    v67 = ShareAccess;
    DesiredAccess = SecurityContext->DesiredAccess;
    v32 = DesiredAccess & 1;
    v33 = DesiredAccess & 2;
    v68 = v32;
    v69 = v33;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v69 = DesiredAccess & 2;
    }
    else
    {
      WPP_RECORDER_SF_qdqqLLLDL(
        *(_QWORD *)(v7 + 672),
        DesiredAccess,
        v32,
        v27,
        v60,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        (char)v2,
        DesiredAccess,
        v32,
        v33 != 0,
        ShareAccess,
        ShareAccess);
      v33 = v69;
      v32 = v68;
    }
    if ( *(_DWORD *)(v6 + 156) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v7 + 672),
          DesiredAccess,
          v32,
          36,
          v60,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          (char)v2,
          *(_QWORD *)(v6 + 240),
          *(_QWORD *)(v6 + 248));
      goto LABEL_66;
    }
    if ( *(_DWORD *)(v6 + 136) && !ShareAccess )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v7 + 672),
          DesiredAccess,
          v32,
          37,
          v60,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          (char)v2,
          *(_QWORD *)(v6 + 160),
          *(_QWORD *)(v6 + 168));
      goto LABEL_66;
    }
    if ( *(_DWORD *)(v6 + 148) && v32 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v7 + 672),
          DesiredAccess,
          v32,
          38,
          v60,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          (char)v2,
          *(_QWORD *)(v6 + 208),
          *(_QWORD *)(v6 + 216));
      goto LABEL_66;
    }
    if ( *(_DWORD *)(v6 + 152) && v33 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v7 + 672),
          DesiredAccess,
          v32,
          39,
          v60,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          (char)v2,
          *(_QWORD *)(v6 + 224),
          *(_QWORD *)(v6 + 232));
      goto LABEL_66;
    }
    if ( *(_DWORD *)(v6 + 140) && (ShareAccess & 1) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v7 + 672),
          DesiredAccess,
          v32,
          40,
          v60,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          (char)v2,
          *(_QWORD *)(v6 + 176),
          *(_QWORD *)(v6 + 184));
      goto LABEL_66;
    }
    if ( *(_DWORD *)(v6 + 144) && (ShareAccess & 2) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqqq(
          *(_QWORD *)(v7 + 672),
          DesiredAccess,
          v32,
          41,
          v60,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          (char)v2,
          *(_QWORD *)(v6 + 192),
          *(_QWORD *)(v6 + 200));
LABEL_66:
      v9 = -1073741757;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = 42;
LABEL_68:
        LOBYTE(DesiredAccess) = 3;
        WPP_RECORDER_SF_qdqqd(
          *(_QWORD *)(v7 + 672),
          DesiredAccess,
          4,
          v34,
          (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          (char)v2,
          v9);
      }
LABEL_118:
      ExFreePoolWithTag(Pool2, 0);
      goto LABEL_25;
    }
    v35 = v70;
    if ( (v70->Parameters.Create.Options & 1) != 0 )
    {
      v9 = -1073741565;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_118;
      v34 = 43;
      goto LABEL_68;
    }
    v73 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v15 + 5);
    if ( *(_DWORD *)(v7 + 1720) && (unsigned int)(*(_DWORD *)(v6 + 4) - 3) <= 2 )
    {
      *Pool2 = *(_DWORD *)(v6 + 8);
      *((_QWORD *)Pool2 + 1) = v7;
      *((_QWORD *)Pool2 + 2) = v6;
      FileObject = v35->FileObject;
      v37 = Pool2 + 10;
      *((_QWORD *)Pool2 + 12) = FileObject;
      *((_QWORD *)Pool2 + 4) = Pool2 + 6;
      *((_QWORD *)Pool2 + 3) = Pool2 + 6;
      *((_BYTE *)Pool2 + 117) = 0;
      *((_QWORD *)Pool2 + 6) = Pool2 + 10;
      *((_QWORD *)Pool2 + 5) = Pool2 + 10;
      KeInitializeSpinLock((PKSPIN_LOCK)Pool2 + 9);
      v38 = v68 == 0;
      *((_BYTE *)Pool2 + 114) = 0;
      if ( !v38 && *((_DWORD *)v15 + 3) == 2 )
      {
        v39 = *((_DWORD *)v15 + 16);
        if ( v39 )
        {
          Pool2[22] = v39;
          if ( *((_DWORD *)v15 + 16) )
          {
            v40 = v15 + 48;
            while ( 1 )
            {
              v41 = *(_QWORD **)v40;
              if ( *(char **)(*(_QWORD *)v40 + 8LL) != v40 )
                break;
              v42 = *v41;
              if ( *(_QWORD **)(*v41 + 8LL) != v41 )
                break;
              *(_QWORD *)v40 = v42;
              *(_QWORD *)(v42 + 8) = v40;
              v43 = (_QWORD *)*((_QWORD *)Pool2 + 6);
              if ( (_DWORD *)*v43 != v37 )
                break;
              *v41 = v37;
              v41[1] = v43;
              *v43 = v41;
              *((_QWORD *)Pool2 + 6) = v41;
              v38 = (*((_DWORD *)v15 + 16))-- == 1;
              if ( v38 )
                goto LABEL_83;
            }
LABEL_90:
            __fastfail(3u);
          }
LABEL_83:
          TraceLoggingUnreadKeyboardReportsFlushed(
            v7,
            (unsigned int)Pool2[22],
            (MEMORY[0xFFFFF78000000014] - *((_QWORD *)v15 + 9) + 5000LL) / 10000);
        }
      }
      Pool2[37] = 1;
      v44 = *(_DWORD *)(v7 + 1764);
      if ( !v44 || (PrivilegeValue = 1, (v44 & 1) != 0) && *((_WORD *)v15 + 4) == 13 && *((_WORD *)v15 + 5) == 4 )
        PrivilegeValue = 0;
      Pool2[23] = 32;
      v45 = v15 + 24;
      Pool2[32] = 0;
      v46 = *((_QWORD *)v15 + 3);
      v47 = Pool2 + 14;
      if ( *(char **)(v46 + 8) != v15 + 24 )
        goto LABEL_90;
      *((_QWORD *)Pool2 + 8) = v45;
      *v47 = v46;
      *(_QWORD *)(v46 + 8) = v47;
      *v45 = v47;
      v48 = v70;
      *((_WORD *)Pool2 + 52) = v70->Parameters.Create.FileAttributes;
      Pool2[27] = *(_DWORD *)(v48->Parameters.WMI.ProviderId + 16);
      v49 = *((_QWORD *)Pool2 + 12);
      *((_WORD *)Pool2 + 56) = v48->Parameters.Create.ShareAccess;
      *((_BYTE *)Pool2 + 118) = v72;
      Pool2[30] = 0;
      Pool2[31] = pSessionId;
      InitiatorProcess = IoGetInitiatorProcess(v49);
      *((_QWORD *)Pool2 + 17) = InitiatorProcess;
      RequestorProcess = (PEPROCESS)InitiatorProcess;
      Pool2[36] = 0;
      if ( (v2->RequestorMode == 1 || (v70->Flags & 1) != 0)
        && (InitiatorProcess || (RequestorProcess = IoGetRequestorProcess(v2)) != 0LL) )
      {
        ProcessImageFileName = PsGetProcessImageFileName(RequestorProcess);
        v53 = (const void *)ProcessImageFileName;
        if ( ProcessImageFileName )
        {
          v54 = -1LL;
          do
            ++v54;
          while ( *(_BYTE *)(ProcessImageFileName + v54) );
          v55 = (void *)ExAllocatePool2(64LL, (unsigned int)(v54 + 1), 1130654024LL);
          *((_QWORD *)Pool2 + 19) = v55;
          if ( v55 )
            memmove(v55, v53, (unsigned int)v54);
        }
        ShareAccess = v67;
      }
      v70->FileObject->FsContext = Pool2;
      *((_BYTE *)Pool2 + 160) = v2->RequestorMode;
      HidpFdoUpdateOpenCounts(v7, (_DWORD)v15, v6, (_DWORD)Pool2, 1, PrivilegeValue);
      *(_QWORD *)(v6 + 160) = PsGetCurrentProcessId();
      CurrentThreadId = PsGetCurrentThreadId();
      v38 = v68 == 0;
      *(_QWORD *)(v6 + 168) = CurrentThreadId;
      if ( !v38 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 140));
        if ( _InterlockedIncrement((volatile signed __int32 *)v15 + 89) == 1 )
          _InterlockedExchange64((volatile __int64 *)v15 + 51, 0LL);
        *(_QWORD *)(v6 + 176) = PsGetCurrentProcessId();
        *(_QWORD *)(v6 + 184) = PsGetCurrentThreadId();
      }
      if ( v69 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 144));
        *(_QWORD *)(v6 + 192) = PsGetCurrentProcessId();
        *(_QWORD *)(v6 + 200) = PsGetCurrentThreadId();
      }
      if ( (ShareAccess & 1) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 148));
        *(_QWORD *)(v6 + 208) = PsGetCurrentProcessId();
        *(_QWORD *)(v6 + 216) = PsGetCurrentThreadId();
      }
      if ( (ShareAccess & 2) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 152));
        *(_QWORD *)(v6 + 224) = PsGetCurrentProcessId();
        *(_QWORD *)(v6 + 232) = PsGetCurrentThreadId();
      }
      if ( !ShareAccess )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 156));
        *(_QWORD *)(v6 + 240) = PsGetCurrentProcessId();
        *(_QWORD *)(v6 + 248) = PsGetCurrentThreadId();
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqqlllllL(
          *(_QWORD *)(v7 + 672),
          v57,
          v58,
          v59,
          v61,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          (char)v2,
          *(_DWORD *)(v6 + 136),
          *(_DWORD *)(v7 + 248),
          *(_DWORD *)(v6 + 148),
          *(_DWORD *)(v6 + 152),
          *(_DWORD *)(v6 + 156),
          Pool2[22]);
      Pool2 = 0LL;
    }
    else
    {
      v9 = -1073741667;
      TraceLoggingIrpCreateFailed(v7, "Device not started");
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v15 + 5, v73);
    if ( !Pool2 )
      goto LABEL_25;
    goto LABEL_118;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = 32;
    v11 = *(_QWORD *)(v6 + 48);
    v65 = RequestorSessionId;
    v64 = (char)v2;
    LOBYTE(v63) = v11;
    v62 = *(_DWORD *)(v6 + 8);
    v12 = *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL);
LABEL_8:
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qdqqd(
      *(_QWORD *)(v7 + 672),
      v11,
      4,
      v10,
      (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
      v12,
      v62,
      v63,
      v64,
      v65);
  }
LABEL_25:
  v2->IoStatus.Status = v9;
  IofCompleteRequest(v2, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v21) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v21,
      4,
      45,
      (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
  }
  return v9;
}
