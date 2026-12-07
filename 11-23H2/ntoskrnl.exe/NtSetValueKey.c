/*
 * XREFs of NtSetValueKey
 * Callers:
 *     CmpAddDockingInfo
 *     ExpUpdateProductSuiteTypeInRegistry
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeWork
 *     InitSafeBoot
 *     IopStoreSystemPartitionInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmCleanupThreadInfo
 *     CmDoVirtualTest
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyReplicateToVirtual
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpCallCallBacksEx
 *     CmpDoesBufferRequireCapturing
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmPostCallbackNotificationEx
 *     CmpReleaseShutdownRundown
 *     CmSetValueKey
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     ExRaiseDatatypeMisalignment
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     memset
 *     ObfDereferenceObject
 *     RtlInitUnicodeString
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

NTSTATUS NtSetValueKey(
        HANDLE KeyHandle,
        PCUNICODE_STRING ValueName,
        ULONG TitleIndex,
        ULONG Type,
        PVOID Data,
        ULONG DataSize)
{
  char v7; // r13
  char v8; // r15
  char v9; // r14
  KPROCESSOR_MODE PreviousMode; // di
  char v11; // si
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r8
  int v16; // edi
  KPROCESSOR_MODE v17; // cl
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int16 Length; // di
  ULONG v21; // ebx
  unsigned int v22; // r13d
  unsigned int v23; // r15d
  unsigned int v24; // r14d
  wchar_t *Buffer; // rsi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  PPRIVILEGE_SET v29; // r14
  wchar_t *v30; // rdx
  __int64 v31; // rcx
  struct _KTHREAD *CurrentThread; // rax
  char *v33; // r14
  __int64 v35; // r8
  bool v36; // zf
  __int64 v37; // rcx
  KPROCESSOR_MODE v38; // [rsp+40h] [rbp-1B8h]
  char v39; // [rsp+41h] [rbp-1B7h]
  int v40; // [rsp+44h] [rbp-1B4h]
  char v41; // [rsp+49h] [rbp-1AFh]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-1A8h] BYREF
  PVOID Object; // [rsp+60h] [rbp-198h] BYREF
  char *v44; // [rsp+68h] [rbp-190h]
  void *v45; // [rsp+70h] [rbp-188h]
  int v46; // [rsp+78h] [rbp-180h] BYREF
  ULONG v47; // [rsp+7Ch] [rbp-17Ch]
  void *Src; // [rsp+80h] [rbp-178h]
  PPRIVILEGE_SET Privileges; // [rsp+88h] [rbp-170h]
  ULONG v50; // [rsp+90h] [rbp-168h]
  __int64 v51; // [rsp+98h] [rbp-160h] BYREF
  HANDLE v52; // [rsp+A0h] [rbp-158h]
  __int64 v53; // [rsp+A8h] [rbp-150h]
  _QWORD v54[2]; // [rsp+B0h] [rbp-148h] BYREF
  int v55; // [rsp+C0h] [rbp-138h]
  struct _PRIVILEGE_SET *v56; // [rsp+C8h] [rbp-130h]
  __m128i v57; // [rsp+D0h] [rbp-128h]
  __int128 v58; // [rsp+E0h] [rbp-118h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+F0h] [rbp-108h] BYREF
  __int128 v60[4]; // [rsp+110h] [rbp-E8h] BYREF
  _OWORD v61[2]; // [rsp+150h] [rbp-A8h] BYREF
  _BYTE v62[64]; // [rsp+170h] [rbp-88h] BYREF

  v47 = Type;
  v50 = TitleIndex;
  v52 = KeyHandle;
  v44 = (char *)Data;
  v58 = 0LL;
  DestinationString = 0LL;
  v51 = 0LL;
  memset(v61, 0, sizeof(v61));
  v53 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v61, 0x20000u);
  }
  CmpInitializeThreadInfo((__int64)&v58);
  v7 = 0;
  v8 = 0;
  Object = 0LL;
  v9 = 0;
  v39 = 0;
  v55 = -1;
  v54[1] = v54;
  v54[0] = v54;
  memset(v60, 0, sizeof(v60));
  RtlInitUnicodeString(&DestinationString, 0LL);
  v45 = 0LL;
  v56 = 0LL;
  v46 = 0;
  Privileges = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v38 = PreviousMode;
  v11 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v41 = CmpAcquireShutdownRundown(v13, v12, v14);
  if ( !v41 )
  {
    v16 = -1073741431;
    v40 = -1073741431;
    goto LABEL_72;
  }
  v16 = CmObReferenceObjectByHandle(v52, 2u, v15, PreviousMode, &Object, &v51);
  v40 = v16;
  if ( v16 != -1073741790 )
  {
    goto LABEL_5;
  }
  SeCaptureSubjectContext(&SubjectContext);
  v11 = 1;
  if ( !CmDoVirtualTest((__int64 *)&SubjectContext, &v46) )
  {
    v16 = -1073741790;
    v40 = -1073741790;
    goto LABEL_72;
  }
  v16 = CmObReferenceObjectByHandle(v52, 0x20019u, v35, v38, &Object, &v51);
  v40 = v16;
  if ( v16 >= 0 )
  {
    if ( !CmKeyBodyNeedsVirtualImage((__int64)Object) )
    {
      v16 = -1073741790;
      v40 = -1073741790;
      goto LABEL_72;
    }
    v9 = 1;
    v39 = 1;
LABEL_5:
    v11 = v9;
    if ( v16 < 0 )
    {
      goto LABEL_72;
    }
    if ( CmpTraceRoutine && Object )
    {
      v53 = *((_QWORD *)Object + 1);
    }
    v17 = v38;
    if ( v38 == 1 )
    {
      v57 = 0LL;
      v18 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)ValueName < 0x7FFFFFFF0000LL )
      {
        v18 = (__int64)ValueName;
      }
      v57.m128i_i32[0] = *(_DWORD *)v18;
      v19 = *(_QWORD *)(v18 + 8);
      v57.m128i_i64[1] = v19;
      DestinationString = (UNICODE_STRING)v57;
      DestinationString.MaximumLength = _mm_cvtsi128_si32(v57);
      Length = v57.m128i_i16[0];
      if ( v57.m128i_i16[0] )
      {
        if ( (v19 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( v57.m128i_u16[0] + v19 > 0x7FFFFFFF0000LL || v57.m128i_u16[0] + v19 < v19 )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
          Length = DestinationString.Length;
        }
      }
      v21 = DataSize;
      if ( DataSize )
      {
        Src = v44;
        if ( (unsigned __int64)&v44[DataSize] > 0x7FFFFFFF0000LL || &v44[DataSize] < v44 )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
          Length = DestinationString.Length;
        }
        goto LABEL_17;
      }
    }
    else
    {
      DestinationString = *ValueName;
      v45 = 0LL;
      v21 = DataSize;
      if ( !DataSize )
      {
        Length = DestinationString.Length;
        Src = v44;
LABEL_18:
        if ( Length > 0x7FFFu || (DestinationString.Length & 1) != 0 || v21 > 0x7FFFF000 )
        {
          v16 = -1073741811;
          v40 = -1073741811;
          v11 = v9;
          goto LABEL_72;
        }
        v22 = Length;
        v23 = (Length + 7) & 0xFFFFFFF8;
        v24 = v23 + v21;
        if ( v23 + v21 < v21 )
        {
          v16 = -1073741811;
          v40 = -1073741811;
          v11 = v39;
          v7 = 0;
          v8 = 0;
          goto LABEL_72;
        }
        Buffer = DestinationString.Buffer;
        if ( CmpDoesBufferRequireCapturing(v17, (unsigned __int64)DestinationString.Buffer)
          || CmpDoesBufferRequireCapturing(v38, (unsigned __int64)Src) )
        {
          if ( v24 )
          {
            if ( v24 <= 0x40 )
            {
              goto LABEL_25;
            }
            if ( v21 <= 0x40 )
            {
              if ( Length <= 0x40u && v21 < Length )
              {
                v22 = v21;
              }
            }
            else
            {
              v22 = Length > 0x40u ? v23 + v21 : v21;
            }
            if ( v22 )
            {
              Privileges = (PPRIVILEGE_SET)CmpAllocateTransientPoolWithQuota(v27, v22, 0x6E566D43u);
              if ( !Privileges )
              {
                v16 = -1073741670;
                v40 = -1073741670;
                v11 = v39;
                v7 = 0;
                v8 = 0;
                goto LABEL_72;
              }
              Buffer = DestinationString.Buffer;
              Length = DestinationString.Length;
              if ( v22 == v21 )
              {
                v45 = v62;
                v29 = Privileges;
              }
              else
              {
                v45 = Privileges;
                if ( v22 == DestinationString.Length )
                {
                  v29 = (PPRIVILEGE_SET)v62;
                }
                else
                {
                  v29 = (PPRIVILEGE_SET)((char *)Privileges + v23);
                }
              }
            }
            else
            {
LABEL_25:
              v45 = v62;
              v29 = (PPRIVILEGE_SET)&v62[v23];
            }
          }
          else
          {
            v29 = v56;
          }
          if ( Length )
          {
            v30 = Buffer;
            Buffer = (wchar_t *)v45;
            memmove(v45, v30, Length);
            DestinationString.Buffer = Buffer;
            Length = DestinationString.Length;
          }
          else
          {
            Buffer = 0LL;
            DestinationString.Buffer = 0LL;
          }
          if ( v21 )
          {
            memmove(v29, Src, v21);
            v44 = (char *)v29;
            Buffer = DestinationString.Buffer;
            Length = DestinationString.Length;
          }
          else
          {
            v44 = 0LL;
          }
        }
        if ( Length )
        {
          do
          {
            if ( Buffer[((unsigned __int64)Length >> 1) - 1] )
            {
              break;
            }
            v36 = Length == 2;
            Length -= 2;
            DestinationString.Length = Length;
          }
          while ( !v36 );
        }
        v31 = *((_QWORD *)Object + 1);
        if ( (*(_DWORD *)(v31 + 8) & 0x80u) == 0 )
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          if ( !CmpCallBackCount || (unsigned int)CmpIsRegistryLockAcquired(v31, v26, v28) )
          {
            v33 = v44;
            v7 = 0;
          }
          else
          {
            *(_QWORD *)&v60[0] = Object;
            *((_QWORD *)&v60[0] + 1) = &DestinationString;
            *(_QWORD *)&v60[1] = __PAIR64__(v47, v50);
            v33 = v44;
            *((_QWORD *)&v60[1] + 1) = v44;
            LODWORD(v60[2]) = v21;
            v16 = CmpCallCallBacksEx(1, v60, 0LL, 1, 16, (__int64)Object, (__int64)v54);
            if ( v16 < 0 )
            {
              if ( v16 == -1073740541 )
              {
                v16 = 0;
              }
              v40 = v16;
              v11 = v39;
              v7 = 0;
              goto LABEL_71;
            }
            v7 = 1;
          }
          if ( !v39
            || (v16 = CmKeyBodyReplicateToVirtual(
                        (__int64 **)&Object,
                        v38,
                        2u,
                        (__int64 *)&SubjectContext,
                        (__int64)&v46),
                v40 = v16,
                v11 = v39,
                v16 >= 0) )
          {
            v16 = CmSetValueKey(
                    (__int64)Object,
                    &DestinationString,
                    v47,
                    v33,
                    v21,
                    (unsigned __int64)v52,
                    (v51 & 4) != 0);
            v40 = v16;
            v11 = v39;
          }
LABEL_71:
          v8 = 1;
          goto LABEL_72;
        }
        v16 = -1073741790;
        v40 = -1073741790;
        v11 = v39;
        v7 = 0;
        v8 = 0;
        goto LABEL_72;
      }
      Length = DestinationString.Length;
    }
    Src = v44;
LABEL_17:
    v17 = v38;
    goto LABEL_18;
  }
LABEL_72:
  if ( v11 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v7 )
  {
    v16 = CmPostCallbackNotificationEx(16, (__int64)Object, v16, (__int64)v60, 0LL, v54);
    v40 = v16;
  }
  if ( v8 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v16 = v40;
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( CmpTraceRoutine )
  {
    v37 = v53;
    LOBYTE(v37) = 14;
    CmpTraceRoutine(v37, v61, (unsigned int)v16, 0LL, v53, &DestinationString);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v41 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v58);
  return v16;
}
