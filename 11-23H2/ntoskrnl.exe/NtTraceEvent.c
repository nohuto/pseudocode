/*
 * XREFs of NtTraceEvent
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpAccessCheck
 *     EtwpFindGuidEntryByGuid
 *     EtwpLogSystemEventUnsafe
 *     EtwpOpenLogger
 *     EtwpSetMark
 *     EtwpTraceMessageVa
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateEnableMask
 *     EtwpWriteUserEvent
 *     EtwTraceEvent
 *     EtwTraceRaw
 *     ExAcquirePushLockExclusiveEx
 *     ExRaiseDatatypeMisalignment
 *     ExReleasePushLockEx
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     PsGetCurrentServerSiloGlobals
 */

NTSTATUS NtTraceEvent(HANDLE TraceHandle, ULONG Flags, ULONG FieldSize, PVOID Fields)
{
  __int64 v5; // rsi
  ULONG v7; // eax
  unsigned __int16 v8; // r12
  NTSTATUS v9; // esi
  PVOID v10; // r14
  __int64 *v11; // rcx
  __int64 v12; // r8
  ULONG v13; // edi
  __int64 v14; // rax
  void *v15; // r13
  unsigned __int8 v16; // dl
  unsigned __int8 v17; // dl
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // r10
  int v22; // edx
  _QWORD *CurrentServerSiloGlobals; // rax
  _QWORD *GuidEntryByGuid; // rax
  _QWORD *v25; // r14
  struct _KTHREAD *v26; // rax
  unsigned __int16 v27; // r10
  __int64 v28; // r14
  __int64 v29; // rdi
  char PreviousMode; // r15
  __int64 v31; // rax
  unsigned __int8 v32; // dl
  unsigned __int16 v33; // r10
  __int64 v34; // r11
  unsigned int v35; // r9d
  char *v36; // rax
  __int64 v37; // rdx
  char v38; // r9
  struct _KTHREAD *v39; // rax
  unsigned __int8 v40; // dl
  unsigned __int8 v41; // [rsp+80h] [rbp-118h] BYREF
  unsigned __int8 v42; // [rsp+81h] [rbp-117h]
  char *v43; // [rsp+88h] [rbp-110h]
  int v44; // [rsp+90h] [rbp-108h]
  int v45; // [rsp+94h] [rbp-104h]
  unsigned __int64 v46; // [rsp+98h] [rbp-100h]
  unsigned __int8 v48; // [rsp+A2h] [rbp-F6h]
  __int16 v49; // [rsp+A4h] [rbp-F4h]
  NTSTATUS v50; // [rsp+A8h] [rbp-F0h]
  unsigned int v51; // [rsp+ACh] [rbp-ECh]
  int v52; // [rsp+B0h] [rbp-E8h]
  _OWORD *v53; // [rsp+B8h] [rbp-E0h]
  unsigned __int64 v54; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v55; // [rsp+C8h] [rbp-D0h]
  struct _KTHREAD *CurrentThread; // [rsp+D0h] [rbp-C8h]
  unsigned __int64 v57; // [rsp+D8h] [rbp-C0h]
  __int64 v58; // [rsp+E0h] [rbp-B8h]
  int v59; // [rsp+F0h] [rbp-A8h]
  int v60; // [rsp+F4h] [rbp-A4h]
  char *v61; // [rsp+108h] [rbp-90h]
  unsigned __int64 v62; // [rsp+110h] [rbp-88h]
  __int64 v63; // [rsp+118h] [rbp-80h]
  __int64 v64; // [rsp+120h] [rbp-78h]
  PVOID Object[2]; // [rsp+128h] [rbp-70h] BYREF
  __int128 v66; // [rsp+138h] [rbp-60h] BYREF
  __int128 v67; // [rsp+148h] [rbp-50h]

  v5 = FieldSize;
  v7 = Flags & 0xFF00;
  if ( v7 == 768 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread->PreviousMode )
    {
      if ( ((unsigned __int8)Fields & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)Fields + 120 > 0x7FFFFFFF0000LL || (char *)Fields + 120 < Fields )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    v46 = *((_QWORD *)Fields + 11);
    v62 = v46;
    LODWORD(v43) = *((_DWORD *)Fields + 21);
    v59 = (int)v43;
    v8 = *((_WORD *)Fields + 41);
    v63 = v8;
    v45 = *((_DWORD *)Fields + 28);
    v60 = v45;
    v55 = *((_QWORD *)Fields + 6);
    v64 = v55;
    v41 = *((_BYTE *)Fields + 44);
    v48 = v41;
    v53 = 0LL;
    if ( *((_BYTE *)Fields + 80) )
    {
      v53 = (char *)Fields + 96;
    }
    Object[0] = 0LL;
    v9 = ObReferenceObjectByHandle(TraceHandle, 0x800u, EtwpRegistrationObjectType, 1, Object, 0LL);
    if ( v9 >= 0 )
    {
      v54 = 0LL;
      v10 = Object[0];
      v11 = (__int64 *)*((_QWORD *)Object[0] + 4);
      Object[0] = v11;
      v12 = *((_QWORD *)v10 + 5);
      CurrentThread = (struct _KTHREAD *)v12;
      v13 = Flags >> 31;
      v66 = 0LL;
      v67 = 0LL;
      v14 = *((_QWORD *)v10 + 13);
      v15 = (void *)(v14 + 28);
      if ( !v14 )
      {
        v15 = 0LL;
      }
      v16 = *((_BYTE *)v10 + 100);
      if ( v16 )
      {
        v9 = EtwpWriteUserEvent(
               (__int64)v11,
               v16,
               v13,
               v8,
               v45,
               (__int64)Fields,
               v53,
               v41,
               v55,
               (unsigned int)v43,
               v46,
               (__int64)&v66,
               0LL,
               *((_WORD *)v10 + 49),
               v15,
               &v54);
        v11 = (__int64 *)Object[0];
        v12 = (__int64)CurrentThread;
      }
      v17 = *((_BYTE *)v10 + 101);
      if ( v17 )
      {
        v9 = EtwpWriteUserEvent(
               (__int64)v11,
               v17,
               v13,
               v8,
               v45,
               (__int64)Fields,
               v53,
               v41,
               v55,
               (unsigned int)v43,
               v46,
               (__int64)&v66,
               v12,
               *((_WORD *)v10 + 49),
               v15,
               &v54);
        v11 = (__int64 *)Object[0];
      }
      if ( v11[50] )
      {
        v66 = 0LL;
        v67 = 0LL;
        v32 = *((_BYTE *)v10 + 102);
        if ( v32 )
        {
          v9 = EtwpWriteUserEvent(
                 v11[50],
                 v32,
                 v13,
                 0,
                 v45,
                 (__int64)Fields,
                 v53,
                 v41,
                 v55,
                 (unsigned int)v43,
                 v46,
                 (__int64)&v66,
                 0LL,
                 *((_WORD *)v10 + 49),
                 v15,
                 &v54);
          v11 = (__int64 *)Object[0];
        }
        v40 = *((_BYTE *)v10 + 103);
        if ( v40 )
        {
          v9 = EtwpWriteUserEvent(
                 v11[50],
                 v40,
                 v13,
                 0,
                 v45,
                 (__int64)Fields,
                 v53,
                 v41,
                 v55,
                 (unsigned int)v43,
                 v46,
                 (__int64)&v66,
                 (__int64)CurrentThread->WaitBlock[1].Object,
                 *((_WORD *)v10 + 49),
                 v15,
                 &v54);
        }
      }
      ObfDereferenceObjectWithTag(v10, 'tlfD');
    }
    return v9;
  }
  if ( v7 <= 0x600 )
  {
    switch ( v7 )
    {
      case 0x600u:
        v41 = 0;
        v28 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 108);
        v29 = v27;
        if ( v27 == 0xFFFF || !v27 )
        {
          v29 = *(unsigned __int8 *)(v28 + 4232);
        }
        if ( (unsigned int)v29 >= *(_DWORD *)(v28 + 16) )
        {
          return STATUS_INVALID_HANDLE;
        }
        PreviousMode = KeGetCurrentThread()->PreviousMode;
        v31 = EtwpOpenLogger(v29, v28, PreviousMode, (char *)&v41);
        if ( !v31 )
        {
          return STATUS_INVALID_HANDLE;
        }
        if ( (*(_DWORD *)(v31 + 12) & 0x2000000) != 0 )
        {
          v37 = 32LL * *(unsigned __int8 *)(v31 + 818) + v28 + 4284;
          v38 = v37 && (*(_DWORD *)(v37 + 4) & 0x28) != 0;
          v9 = EtwpSetMark(v31, Fields, v5, v38, PreviousMode);
          v50 = v9;
        }
        else
        {
          v9 = STATUS_INVALID_PARAMETER;
          v50 = STATUS_INVALID_PARAMETER;
        }
        if ( v41 )
        {
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v28 + 448) + 8 * v29), 1u);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          return v50;
        }
        return v9;
      case 0x200u:
        Object[0] = TraceHandle;
        v46 = 0LL;
        if ( FieldSize == 40 )
        {
          if ( KeGetCurrentThread()->PreviousMode == 1 )
          {
            v43 = (char *)Fields;
            if ( ((unsigned __int8)Fields & 3) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            if ( (unsigned __int64)(v43 + 40) > 0x7FFFFFFF0000LL || v43 + 40 < v43 )
            {
              MEMORY[0x7FFFFFFF0000] = 0;
            }
            v44 = *((_DWORD *)v43 + 6);
            if ( (Flags & 0x80000000) != 0 )
            {
              LODWORD(v46) = *((_DWORD *)v43 + 8);
              v44 |= 0x80u;
            }
            else
            {
              v46 = *((_QWORD *)v43 + 4);
            }
            v19 = *((unsigned int *)v43 + 7);
            v45 = v19;
            if ( (unsigned int)v19 <= 0x10000 )
            {
              if ( (_DWORD)v19 && (v46 + v19 > 0x7FFFFFFF0000LL || v46 + v19 < v46) )
              {
                MEMORY[0x7FFFFFFF0000] = 0;
              }
              HIDWORD(Object[0]) = v19;
              return EtwpTraceMessageVa(
                       (unsigned __int64)Object[0],
                       v44 | 0x40u,
                       (LONG *)v43 + 2,
                       *((_WORD *)v43 + 2),
                       v46,
                       1);
            }
            v9 = STATUS_INVALID_PARAMETER;
            v50 = STATUS_INVALID_PARAMETER;
            return v9;
          }
          return STATUS_NOT_SUPPORTED;
        }
        return STATUS_INVALID_PARAMETER;
      case 0x100u:
        return EtwTraceEvent(
                 (unsigned __int16)TraceHandle,
                 (unsigned __int16 *)Fields,
                 0x30u,
                 (((int)Flags >> 31) & 0xFFF60000) - 1072431104,
                 KeGetCurrentThread()->PreviousMode);
      case 0x400u:
        v34 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 108);
        v35 = 0;
        if ( v33 != 0xFFFF )
        {
          v35 = v33;
        }
        if ( v35 < *(_DWORD *)(v34 + 16) )
        {
          if ( (unsigned int)v5 > 0xFFDF )
          {
            return STATUS_INTEGER_OVERFLOW;
          }
          if ( KeGetCurrentThread()->PreviousMode == 1 )
          {
            if ( ((unsigned __int8)Fields & 3) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            v36 = (char *)Fields + v5 + 32;
            if ( (unsigned __int64)v36 > 0x7FFFFFFF0000LL || v36 < Fields )
            {
              MEMORY[0x7FFFFFFF0000] = 0;
            }
            v61 = (char *)Fields + 32;
            v49 = *((_WORD *)Fields + 3);
            Object[0] = (char *)Fields + 32;
            Object[1] = (PVOID)(unsigned int)v5;
            EtwpLogSystemEventUnsafe(
              v34,
              (__int64)Object,
              (__int64)KeGetCurrentThread(),
              v35,
              1u,
              v49,
              Flags & 0xC00F00FF | 0x3100,
              1);
            return 0;
          }
          return STATUS_NOT_SUPPORTED;
        }
        return STATUS_INVALID_PARAMETER;
      case 0x500u:
        v21 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 108);
        if ( *(_DWORD *)(v21 + 4072) == v22 )
        {
          if ( ((unsigned __int8)Fields & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          if ( (unsigned __int64)(v20 + 120) > 0x7FFFFFFF0000LL || v20 + 120 < (unsigned __int64)Fields )
          {
            MEMORY[0x7FFFFFFF0000] = 0;
          }
          return EtwpWriteUserEvent(
                   v21 + 24,
                   *(_BYTE *)(v21 + 4064),
                   0,
                   0,
                   *(_DWORD *)(v20 + 112),
                   (__int64)Fields,
                   0LL,
                   *((_BYTE *)Fields + 44),
                   *((_QWORD *)Fields + 6),
                   *(_DWORD *)(v20 + 84),
                   *(_QWORD *)(v20 + 88),
                   0LL,
                   0LL,
                   0,
                   0LL,
                   0LL);
        }
        return STATUS_ACCESS_DENIED;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( v7 != 1792 )
  {
    if ( v7 == 2048 )
    {
      return EtwTraceEvent(
               (unsigned __int16)TraceHandle,
               (unsigned __int16 *)Fields,
               0x48u,
               (((int)Flags >> 31) & 0xFFF60000) - 1072365568,
               KeGetCurrentThread()->PreviousMode);
    }
    if ( v7 == 2304 )
    {
      if ( Flags == 2304 && FieldSize && Fields )
      {
        return EtwTraceRaw((unsigned __int16)TraceHandle, Fields, FieldSize, KeGetCurrentThread()->PreviousMode);
      }
      return STATUS_INVALID_PARAMETER;
    }
    return STATUS_INVALID_PARAMETER;
  }
  *(_OWORD *)Object = 0LL;
  if ( !TraceHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( ((unsigned __int8)Fields & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( (unsigned __int64)Fields + 120 > 0x7FFFFFFF0000LL || (char *)Fields + 120 < Fields )
  {
    MEMORY[0x7FFFFFFF0000] = 0;
  }
  if ( ((unsigned __int8)TraceHandle & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( (unsigned __int64)TraceHandle + 16 > 0x7FFFFFFF0000LL || (char *)TraceHandle + 16 < TraceHandle )
  {
    MEMORY[0x7FFFFFFF0000] = 0;
  }
  v57 = *((_QWORD *)Fields + 11);
  v51 = *((_DWORD *)Fields + 21);
  v52 = *((_DWORD *)Fields + 28);
  v58 = *((_QWORD *)Fields + 6);
  v42 = *((_BYTE *)Fields + 44);
  *(_OWORD *)Object = *(_OWORD *)TraceHandle;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  GuidEntryByGuid = EtwpFindGuidEntryByGuid(CurrentServerSiloGlobals[108], Object, 0);
  v25 = GuidEntryByGuid;
  if ( GuidEntryByGuid )
  {
    if ( *((_DWORD *)GuidEntryByGuid + 24) )
    {
      v9 = EtwpAccessCheck((PSECURITY_DESCRIPTOR)GuidEntryByGuid[9], 0x800u, 0LL);
      if ( v9 >= 0 )
      {
        v41 = 0;
        v26 = KeGetCurrentThread();
        --v26->KernelApcDisable;
        ExAcquirePushLockExclusiveEx(v25 + 51, 0);
        v25[52] = KeGetCurrentThread();
        EtwpUpdateEnableMask((__int64)v25, 0, 0, 1, &v41);
        v25[52] = 0LL;
        ExReleasePushLockEx(v25 + 51, 0LL);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v9 = EtwpWriteUserEvent(
               (__int64)v25,
               v41,
               (Flags & 0x80000000) != 0,
               0,
               v52,
               (__int64)Fields,
               0LL,
               v42,
               v58,
               v51,
               v57,
               0LL,
               0LL,
               0,
               0LL,
               0LL);
        if ( v25[50] )
        {
          v41 = 0;
          v39 = KeGetCurrentThread();
          --v39->KernelApcDisable;
          ExAcquirePushLockExclusiveEx(v25 + 51, 0);
          v25[52] = KeGetCurrentThread();
          EtwpUpdateEnableMask(v25[50], 0, 1, 1, &v41);
          v25[52] = 0LL;
          ExReleasePushLockEx(v25 + 51, 0LL);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          v9 = EtwpWriteUserEvent(
                 v25[50],
                 v41,
                 Flags >> 31,
                 0,
                 v52,
                 (__int64)Fields,
                 0LL,
                 v42,
                 v58,
                 v51,
                 v57,
                 0LL,
                 0LL,
                 0,
                 0LL,
                 0LL);
        }
      }
      EtwpUnreferenceGuidEntry(v25);
      return v9;
    }
    EtwpUnreferenceGuidEntry(GuidEntryByGuid);
  }
  return STATUS_WMI_ALREADY_DISABLED;
}
