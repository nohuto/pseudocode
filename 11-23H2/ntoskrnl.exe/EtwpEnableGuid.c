/*
 * XREFs of EtwpEnableGuid
 * Callers:
 *     EtwpEnableTrace
 *     NtTraceControl
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpAcquireTokenAccessInformation
 *     EtwpAddGuidEntry
 *     EtwpAllocateStackwalkApcPool
 *     EtwpAllocDataBlock
 *     EtwpBuildNotificationPacket
 *     EtwpCalculateUpdateNotification
 *     EtwpCreateUmReplyObject
 *     EtwpDemuxPrivateTraceHandle
 *     EtwpEnableDisableSpecialGuids
 *     EtwpEnableMetaProviderGuid
 *     EtwpEventWriteCaptureState
 *     EtwpEventWriteProviderEnabled
 *     EtwpEventWriteTemplateSessAndProv
 *     EtwpFindGuidEntryByGuid
 *     EtwpFreeFilterInfo
 *     EtwpIsRegEntryAllowed
 *     EtwpProviderArrivalCallback
 *     EtwpReferenceStackLookasideList
 *     EtwpReleaseLoggerContext
 *     EtwpSendDataBlock
 *     EtwpUnreferenceDataBlock
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateGuidEnableInfo
 *     EtwpUpdateRegEntryEnableMask
 *     EtwpValidateEnableNotification
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquireRundownProtection_0
 *     ExReleasePushLockEx
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset
 *     MmAttachSession
 *     MmDetachSession
 *     MmGetSessionById
 *     ObfDereferenceObject
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetCurrentThreadProcessId
 *     PsGetProcessId
 *     PsGetProcessServerSilo
 */

__int64 __fastcall EtwpEnableGuid(volatile signed __int32 *a1, __int64 a2, char a3)
{
  __int64 v3; // r14
  char *v7; // rdi
  volatile signed __int32 *v8; // r15
  int v9; // eax
  int updated; // ebx
  unsigned int v11; // r12d
  __int64 *v12; // rbx
  unsigned int v13; // esi
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v15; // rsi
  int CurrentThreadProcessId; // eax
  char v17; // di
  GUID *v18; // rdx
  int v19; // r15d
  bool v20; // zf
  volatile signed __int32 *v21; // rcx
  int v22; // r8d
  char *GuidEntryByGuid; // rax
  struct _KTHREAD *v24; // rax
  int v25; // ecx
  char v26; // r15
  __int16 v27; // cx
  char v28; // al
  __int64 v29; // r8
  __int64 v31; // rcx
  __int64 v32; // rcx
  volatile signed __int32 *v33; // rbx
  size_t v34; // rcx
  int v35; // eax
  int v36; // r12d
  _DWORD *v37; // rdx
  unsigned __int8 i; // cl
  unsigned int v39; // r12d
  char *v40; // rcx
  char *v41; // r13
  char *v42; // rax
  __int64 v43; // r13
  char v44; // r15
  unsigned __int8 v45; // bl
  bool v46; // al
  __int16 v47; // cx
  __int64 v48; // rdx
  char *v49; // rbx
  __int64 v50; // rcx
  unsigned int v51; // r13d
  const EVENT_DESCRIPTOR *v52; // r12
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rcx
  _EJOB *ProcessServerSilo; // rax
  _EJOB *v57; // rbx
  __int64 v58; // r10
  char *v59; // r8
  _DWORD *v60; // rdx
  __int64 v61; // rcx
  int v62; // eax
  __int64 v63; // rcx
  _KPROCESS *v64; // rbx
  const EVENT_DESCRIPTOR *v65; // r15
  __int64 v66; // r8
  signed __int32 v67; // eax
  signed __int32 v68; // ett
  struct _KTHREAD *v69; // rax
  _KPROCESS *SessionById; // rax
  unsigned int ProcessId; // eax
  unsigned __int16 v72; // bx
  struct _KTHREAD *v73; // rax
  char *v74; // rcx
  __int64 v75; // rax
  char *v76; // rax
  unsigned int v77; // [rsp+28h] [rbp-D8h]
  char v78; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v79; // [rsp+51h] [rbp-AFh]
  char v80; // [rsp+52h] [rbp-AEh]
  char v81[13]; // [rsp+53h] [rbp-ADh] BYREF
  volatile signed __int32 *v82; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v83; // [rsp+68h] [rbp-98h] BYREF
  unsigned int *v84; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v85; // [rsp+78h] [rbp-88h]
  volatile signed __int32 *v86; // [rsp+80h] [rbp-80h]
  int v87; // [rsp+88h] [rbp-78h]
  int v88; // [rsp+8Ch] [rbp-74h]
  void *Src; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v90; // [rsp+98h] [rbp-68h]
  char *v91; // [rsp+A0h] [rbp-60h]
  char *v92; // [rsp+A8h] [rbp-58h]
  PVOID Object; // [rsp+B0h] [rbp-50h] BYREF
  char *v94; // [rsp+B8h] [rbp-48h]
  __int64 v95; // [rsp+C0h] [rbp-40h]
  HANDLE Handle; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v97; // [rsp+D0h] [rbp-30h]
  __int128 v98; // [rsp+D8h] [rbp-28h] BYREF
  int v99; // [rsp+E8h] [rbp-18h]
  unsigned int *v100; // [rsp+F0h] [rbp-10h]
  char *v101; // [rsp+F8h] [rbp-8h]
  _QWORD v102[14]; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v103[3]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v104[3]; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned __int16 *v105; // [rsp+1D0h] [rbp+D0h] BYREF
  int v106; // [rsp+1DCh] [rbp+DCh]

  v95 = a2;
  v85 = a1;
  v97 = a2 + 40;
  v3 = a2 + 72;
  Handle = 0LL;
  Object = 0LL;
  Src = 0LL;
  v88 = 0;
  v81[1] = 0;
  v80 = 0;
  v99 = 0;
  LOBYTE(v87) = 0;
  v7 = 0LL;
  v81[0] = 0;
  v98 = 0LL;
  v78 = 0;
  v8 = 0LL;
  v84 = 0LL;
  v82 = 0LL;
  memset(v102, 0, 0x68uLL);
  v9 = *(_DWORD *)(v3 + 8) & 0x20;
  v83 = 0;
  *(_DWORD *)&v81[5] = v9;
  v79 = v9 != 0 ? 2 : 0;
  updated = EtwpValidateEnableNotification((__int64)a1, a2, a3, (__int64)&v98, &v84, (__int64)v102);
  if ( updated < 0 )
  {
    goto LABEL_128;
  }
  v11 = *(_DWORD *)v3;
  v90 = v11;
  if ( v11 == 2 )
  {
    v12 = (__int64 *)(a2 + 40);
    if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_CAPTURE_STATE) )
    {
      EtwpEventWriteCaptureState(v63, v3, a2 + 40);
    }
  }
  else
  {
    v12 = (__int64 *)(a2 + 40);
  }
  v13 = *(_DWORD *)(a2 + 116);
  if ( v13 - 1 <= 1 )
  {
    v58 = *(unsigned int *)(a2 + 116);
    v59 = (char *)&v105 - a2 - 120;
    v60 = (_DWORD *)(a2 + 128);
    do
    {
      v61 = a2 + *((_QWORD *)v60 - 1);
      *(_DWORD *)((char *)v60 + (_QWORD)((char *)&v105 - a2 - 116)) = v60[1];
      v62 = *v60;
      *(_QWORD *)((char *)v60 + (_QWORD)v59 - 8) = v61;
      *(_DWORD *)((char *)v60 + (_QWORD)v59) = v62;
      v60 += 4;
      --v58;
    }
    while ( v58 );
  }
  else
  {
    v13 = 0;
    v106 = 0;
  }
  if ( !*(_DWORD *)&v81[5] )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    updated = EtwpEnableDisableSpecialGuids(
                (__int64)v85,
                v12,
                *(_WORD *)(v3 + 6),
                v11,
                *(_DWORD *)(v3 + 16),
                &v105,
                v13,
                &v78);
    KeLeaveCriticalRegion();
    if ( !v78 )
    {
      v77 = v13;
      v15 = v84;
      updated = EtwpEnableMetaProviderGuid(
                  (__int64)v84,
                  (_QWORD *)(a2 + 40),
                  v11,
                  *(_QWORD *)(v3 + 16),
                  (__int64)&v105,
                  v77);
      if ( updated != -1073741163 )
      {
        goto LABEL_37;
      }
      v8 = v82;
      goto LABEL_10;
    }
LABEL_128:
    v15 = v84;
    goto LABEL_37;
  }
  v15 = v84;
LABEL_10:
  if ( (*(_WORD *)(v3 + 6) & 0xFFFD) == 0 )
  {
    updated = -1073741790;
    goto LABEL_101;
  }
  CurrentThreadProcessId = PsGetCurrentThreadProcessId();
  v17 = BYTE2(v99);
  v18 = (GUID *)&PrivateLoggerNotificationGuid;
  v19 = v79;
  v20 = BYTE2(v99) == 0;
  v21 = v85;
  v22 = v79;
  *(_DWORD *)(a2 + 36) = CurrentThreadProcessId;
  if ( v20 )
  {
    v18 = (GUID *)(a2 + 40);
  }
  GuidEntryByGuid = (char *)EtwpFindGuidEntryByGuid((__int64)v21, v18, v22);
  if ( GuidEntryByGuid )
  {
    if ( v11 == 1 || (v7 = GuidEntryByGuid, !v11) )
    {
      v7 = GuidEntryByGuid;
      if ( v15 )
      {
        v31 = *(_QWORD *)&EventTracingProvGuid.Data1 - *(_QWORD *)(a2 + 40);
        if ( *(_QWORD *)&EventTracingProvGuid.Data1 == *(_QWORD *)(a2 + 40) )
        {
          v31 = *(_QWORD *)EventTracingProvGuid.Data4 - *(_QWORD *)(a2 + 48);
        }
        if ( !v31 )
        {
          v65 = (const EVENT_DESCRIPTOR *)ETW_EVENT_TRACING_PROVIDER_ENABLE_CHANGING;
          if ( v11 != 1 )
          {
            v65 = &ETW_EVENT_TRACING_PROVIDER_DISABLING;
          }
          if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, v65) )
          {
            if ( v11 == 1 )
            {
              EtwpEventWriteProviderEnabled(
                (__int64)&EventTracingProvGuid,
                v65,
                v66,
                (unsigned __int16 *)v15 + 68,
                (ULONGLONG)&EventTracingProvGuid,
                *(_QWORD *)(v3 + 16),
                *(_QWORD *)(v3 + 24),
                *(_DWORD *)(v3 + 8),
                *(_BYTE *)(v3 + 4));
            }
            else
            {
              EtwpEventWriteTemplateSessAndProv(
                (__int64)&EventTracingProvGuid,
                v65,
                v66,
                2,
                (unsigned __int16 *)v15 + 68,
                (ULONGLONG)&EventTracingProvGuid);
            }
          }
        }
      }
    }
  }
  else
  {
    if ( v17 || v11 != 1 )
    {
      updated = -1073741163;
      v7 = 0LL;
      goto LABEL_37;
    }
    v7 = EtwpAddGuidEntry((__int64)v85, (unsigned int *)(a2 + 40), v19);
    if ( !v7 )
    {
      updated = -1073741801;
      goto LABEL_37;
    }
  }
  v24 = KeGetCurrentThread();
  --v24->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)v7 + 51, 0);
  v25 = *(_DWORD *)&v81[5];
  v26 = 1;
  *((_QWORD *)v7 + 52) = KeGetCurrentThread();
  v81[1] = 1;
  if ( v11 == 1 && (v7[91] & 1) != 0 && !v25 && *(_WORD *)(v3 + 6) != *((_WORD *)v7 + 44) )
  {
    v32 = 0x4719A4EB910C653DLL - *((_QWORD *)v7 + 5);
    if ( *((_QWORD *)v7 + 5) == 0x4719A4EB910C653DLL )
    {
      v32 = 0x91ECBAE3884509B9uLL - *((_QWORD *)v7 + 6);
    }
    if ( !v32 )
    {
      v15 = v84;
      updated = -1073741053;
      goto LABEL_36;
    }
    v25 = *(_DWORD *)&v81[5];
  }
  v15 = v84;
  if ( v84 && (v84[204] & 0x40) != 0 )
  {
    updated = -1073741162;
    goto LABEL_36;
  }
  if ( v25 )
  {
    updated = EtwpAcquireTokenAccessInformation((__int64)v84);
    if ( updated )
    {
      goto LABEL_36;
    }
  }
  *(_DWORD *)(a2 + 112) = v11;
  v27 = *(_WORD *)(v3 + 6);
  *(_WORD *)(a2 + 104) = v27;
  *(_BYTE *)(a2 + 106) = *(_BYTE *)(v3 + 4);
  *(_DWORD *)(a2 + 108) = *(_DWORD *)(v3 + 16);
  v28 = BYTE2(v99);
  v29 = *(_QWORD *)(v3 + 16);
  if ( BYTE2(v99) )
  {
    *(_BYTE *)(a2 + 107) = 1;
    *(_WORD *)(a2 + 104) = v27 & 0x7FFF;
  }
  if ( !*(_QWORD *)(v3 + 16) )
  {
    *(_QWORD *)(v3 + 16) = -1LL;
  }
  if ( !*(_BYTE *)(v3 + 4) )
  {
    *(_BYTE *)(v3 + 4) = -1;
  }
  if ( v11 != 2 && !v28 )
  {
    updated = EtwpUpdateGuidEnableInfo((ULONG_PTR)v7, a2, v29, (__int64)v102, v81);
    if ( updated < 0 )
    {
LABEL_36:
      *((_QWORD *)v7 + 52) = 0LL;
      ExReleasePushLockEx((_QWORD *)v7 + 51, 0LL);
      KeLeaveCriticalRegion();
      goto LABEL_37;
    }
    *(_OWORD *)v3 = *((_OWORD *)v7 + 6);
    *(_OWORD *)(v3 + 16) = *((_OWORD *)v7 + 7);
    if ( (*(_DWORD *)(v3 + 8) & 4) != 0 )
    {
      EtwpAllocateStackwalkApcPool((__int64)v15);
      _m_prefetchw(v15 + 204);
      v67 = v15[204];
      do
      {
        v68 = v67;
        v67 = _InterlockedCompareExchange((volatile signed __int32 *)v15 + 204, v67 | 0x2000, v67);
      }
      while ( v68 != v67 );
      if ( (v67 & 0x2000) == 0 )
      {
        EtwpReferenceStackLookasideList();
      }
      v15 = v84;
    }
  }
  if ( *((char **)v7 + 7) == v7 + 56 && (*((_QWORD *)v7 + 50) || *((char **)v7 + 2) == v7 + 16) )
  {
    updated = 0;
    goto LABEL_36;
  }
  if ( *(_BYTE *)(a2 + 12) )
  {
    updated = EtwpCreateUmReplyObject((ULONG_PTR)v7, &Handle, &Object);
    if ( updated < 0 )
    {
      goto LABEL_36;
    }
    *(_QWORD *)(a2 + 24) = Object;
  }
  if ( (int)EtwpBuildNotificationPacket((__int64)v7, (_OWORD *)a2, 0xFFu, &Src) < 0 )
  {
    updated = -1073741801;
    goto LABEL_104;
  }
  v33 = (volatile signed __int32 *)Src;
  v34 = *((unsigned int *)Src + 1);
  v100 = (unsigned int *)((char *)Src + 4);
  v35 = EtwpAllocDataBlock(v34, Src, &v82);
  v8 = v82;
  if ( v35 < 0 )
  {
    goto LABEL_145;
  }
  v36 = v87;
  v37 = v7 + 128;
  v85 = v82;
  for ( i = 0; i < 8u; ++i )
  {
    if ( *v37 )
    {
      v36 = (unsigned __int8)v36 | (1 << i);
    }
    v37 += 8;
  }
  v87 = v36;
  v39 = v90;
  v78 = 0;
  v92 = 0LL;
  if ( !*((_QWORD *)v7 + 50) )
  {
    v40 = (char *)*((_QWORD *)v7 + 2);
    if ( v40 != v7 + 16 )
    {
      v92 = v40 - 16;
    }
  }
  v41 = v7;
  v94 = v7;
  while ( 1 )
  {
    v42 = (char *)*((_QWORD *)v41 + 7);
    v101 = v41 + 56;
    v91 = v42;
    if ( v42 != v41 + 56 )
    {
      break;
    }
LABEL_93:
    if ( v41 != v7 )
    {
      *((_QWORD *)v41 + 52) = 0LL;
      ExReleasePushLockEx((_QWORD *)v41 + 51, 0LL);
      KeLeaveCriticalRegion();
    }
    v49 = v92;
    if ( !v92 )
    {
      v50 = v95;
      updated = 0;
      *(_DWORD *)(v95 + 20) = v88;
      *(_QWORD *)(v50 + 24) = Handle;
      if ( v15 && v39 <= 1 )
      {
        v51 = v90;
        v52 = (const EVENT_DESCRIPTOR *)ETW_EVENT_PROVIDER_ENABLED;
        if ( v90 != 1 )
        {
          v52 = &ETW_EVENT_PROVIDER_DISABLED;
        }
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, v52) )
        {
          if ( v51 == 1 )
          {
            EtwpEventWriteProviderEnabled(
              v53,
              v52,
              v54,
              (unsigned __int16 *)v15 + 68,
              v97,
              *(_QWORD *)(v3 + 16),
              *(_QWORD *)(v3 + 24),
              *(_DWORD *)(v3 + 8),
              *(_BYTE *)(v3 + 4));
          }
          else
          {
            EtwpEventWriteTemplateSessAndProv(v97, v52, v54, 2, (unsigned __int16 *)v15 + 68, v97);
          }
        }
      }
      goto LABEL_101;
    }
    v73 = KeGetCurrentThread();
    v78 = 1;
    v41 = v92;
    v94 = v92;
    --v73->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v49 + 51, 0);
    v15 = v84;
    v74 = 0LL;
    v8 = v82;
    *((_QWORD *)v49 + 52) = KeGetCurrentThread();
    v75 = *((_QWORD *)v49 + 2);
    v33 = (volatile signed __int32 *)Src;
    v76 = (char *)(v75 - 16);
    if ( v76 != v7 )
    {
      v74 = v76;
    }
    v92 = v74;
  }
  while ( 1 )
  {
    if ( *(_DWORD *)&v81[5] )
    {
      v43 = (__int64)(v42 - 16);
      v69 = KeGetCurrentThread();
      --v69->KernelApcDisable;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(*(_QWORD *)(v43 + 32) + 408LL), 0);
      v15 = v84;
      v8 = v82;
      v33 = (volatile signed __int32 *)Src;
      *(_QWORD *)(*(_QWORD *)(v43 + 32) + 416LL) = KeGetCurrentThread();
      v42 = v91;
      v80 = 1;
    }
    else
    {
      v43 = (__int64)v42;
    }
    v91 = *(char **)v42;
    if ( !EtwpIsRegEntryAllowed(v43, (__int64)v15, (__int64)&v98, v95, (__int64)v102, v78, v79) )
    {
      goto LABEL_89;
    }
    v86 = v33;
    if ( BYTE2(v99) )
    {
      break;
    }
    if ( v39 == 2 )
    {
      goto LABEL_82;
    }
    v44 = v78;
    if ( v78 )
    {
      if ( *(_DWORD *)&v81[5] )
      {
        v45 = *(_BYTE *)(v43 + 103);
      }
      else
      {
        v45 = *(_BYTE *)(v43 + 102);
      }
    }
    else if ( *(_DWORD *)&v81[5] )
    {
      v45 = *(_BYTE *)(v43 + 101);
    }
    else
    {
      v45 = *(_BYTE *)(v43 + 100);
    }
    EtwpUpdateRegEntryEnableMask(v43, (__int64)v15, v81[0], v79, v78, v39);
    v46 = EtwpCalculateUpdateNotification(v43, v81[0], v45, v87, v79, v44, v39, &v82);
    v8 = v82;
    if ( v46 )
    {
      if ( v82 )
      {
        v86 = v82;
        if ( v82 != v85 )
        {
          EtwpUnreferenceDataBlock(v85);
          v85 = v8;
        }
      }
      else
      {
        v8 = v85;
        v82 = v85;
      }
      if ( v39 == 1 )
      {
LABEL_82:
        v47 = *(_WORD *)(v43 + 98);
        if ( (v47 & 8) != 0 || (v47 & 0x20) != 0 || (v15[204] & 0x2000000) != 0 )
        {
          if ( (v47 & 1) != 0 )
          {
            v64 = 0LL;
            memset(v103, 0, sizeof(v103));
            if ( (v47 & 0x10) == 0 )
            {
              goto LABEL_126;
            }
            SessionById = (_KPROCESS *)MmGetSessionById(*(_DWORD *)(v43 + 56));
            v64 = SessionById;
            if ( !SessionById )
            {
              goto LABEL_85;
            }
            if ( (int)MmAttachSession(SessionById, (__int64)v103) >= 0 )
            {
LABEL_126:
              EtwpProviderArrivalCallback((__int64)v15, 0, v43);
              if ( !v64 )
              {
                goto LABEL_85;
              }
              MmDetachSession((__int64)v64, (__int64 *)v103);
            }
            ObfDereferenceObject(v64);
          }
          else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(v43 + 80) + 1112LL)) )
          {
            v55 = *(_QWORD *)(v43 + 80);
            memset(v104, 0, sizeof(v104));
            ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(v55);
            v57 = PsAttachSiloToCurrentThread(ProcessServerSilo);
            KiStackAttachProcess(*(_KPROCESS **)(v43 + 80), 0, (__int64)v104);
            EtwpProviderArrivalCallback((__int64)v15, 1, v43);
            KiUnstackDetachProcess((__int64 *)v104, 0);
            PsDetachSiloFromCurrentThread(v57);
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(v43 + 80) + 1112LL));
          }
        }
      }
LABEL_85:
      v48 = (__int64)v86;
LABEL_86:
      if ( (int)EtwpSendDataBlock(v43, v48) >= 0 && (*(_BYTE *)(v43 + 98) & 2) != 0 )
      {
        ++v88;
      }
      goto LABEL_89;
    }
    if ( !v82 )
    {
      v8 = v85;
      v82 = v85;
    }
LABEL_89:
    if ( v80 )
    {
      *(_QWORD *)(*(_QWORD *)(v43 + 32) + 416LL) = 0LL;
      ExReleasePushLockEx((_QWORD *)(*(_QWORD *)(v43 + 32) + 408LL), 0LL);
      KeLeaveCriticalRegion();
      v80 = 0;
    }
    v42 = v91;
    if ( v91 == v101 )
    {
      v41 = v94;
      goto LABEL_93;
    }
    v33 = (volatile signed __int32 *)Src;
  }
  ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v43 + 80));
  if ( (unsigned int)EtwpDemuxPrivateTraceHandle(ProcessId, *(_WORD *)(v3 + 6) & 0x7FFF, &v83) )
  {
    goto LABEL_89;
  }
  v72 = v83;
  if ( v83 == *((_WORD *)v8 + 39) )
  {
LABEL_160:
    v48 = (__int64)v8;
    goto LABEL_86;
  }
  if ( (int)EtwpAllocDataBlock(*v100, Src, &v82) >= 0 )
  {
    EtwpUnreferenceDataBlock(v85);
    v8 = v82;
    v85 = v82;
    *((_WORD *)v82 + 39) = v72 | 0x8000;
    *((_WORD *)v8 + 52) = v72;
    goto LABEL_160;
  }
  v8 = v85;
  if ( v80 )
  {
    *(_QWORD *)(*(_QWORD *)(v43 + 32) + 416LL) = 0LL;
    ExReleasePushLockEx((_QWORD *)(*(_QWORD *)(v43 + 32) + 408LL), 0LL);
    KeLeaveCriticalRegion();
  }
LABEL_145:
  updated = -1073741801;
LABEL_101:
  if ( v8 )
  {
    EtwpUnreferenceDataBlock(v8);
  }
  v26 = v81[1];
LABEL_104:
  if ( Src )
  {
    EtwpUnreferenceDataBlock((volatile signed __int32 *)Src);
  }
  if ( v26 )
  {
    goto LABEL_36;
  }
LABEL_37:
  if ( v15 )
  {
    EtwpReleaseLoggerContext(v15, 0);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v7 )
  {
    EtwpUnreferenceGuidEntry(v7);
  }
  EtwpFreeFilterInfo(v102);
  return (unsigned int)updated;
}
