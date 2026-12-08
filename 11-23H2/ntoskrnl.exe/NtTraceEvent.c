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
  __int64 v41; // [rsp+38h] [rbp-160h]
  unsigned __int8 v42; // [rsp+80h] [rbp-118h] BYREF
  unsigned __int8 v43; // [rsp+81h] [rbp-117h]
  char *v44; // [rsp+88h] [rbp-110h]
  int v45; // [rsp+90h] [rbp-108h]
  int v46; // [rsp+94h] [rbp-104h]
  unsigned __int64 v47; // [rsp+98h] [rbp-100h]
  unsigned __int8 v49; // [rsp+A2h] [rbp-F6h]
  __int16 v50; // [rsp+A4h] [rbp-F4h]
  NTSTATUS v51; // [rsp+A8h] [rbp-F0h]
  unsigned int v52; // [rsp+ACh] [rbp-ECh]
  int v53; // [rsp+B0h] [rbp-E8h]
  _OWORD *v54; // [rsp+B8h] [rbp-E0h]
  unsigned __int64 v55; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v56; // [rsp+C8h] [rbp-D0h]
  struct _KTHREAD *CurrentThread; // [rsp+D0h] [rbp-C8h]
  unsigned __int64 v58; // [rsp+D8h] [rbp-C0h]
  __int64 v59; // [rsp+E0h] [rbp-B8h]
  int v60; // [rsp+F0h] [rbp-A8h]
  int v61; // [rsp+F4h] [rbp-A4h]
  char *v62; // [rsp+108h] [rbp-90h]
  unsigned __int64 v63; // [rsp+110h] [rbp-88h]
  __int64 v64; // [rsp+118h] [rbp-80h]
  __int64 v65; // [rsp+120h] [rbp-78h]
  PVOID Object[2]; // [rsp+128h] [rbp-70h] BYREF
  __int128 v67; // [rsp+138h] [rbp-60h] BYREF
  __int128 v68; // [rsp+148h] [rbp-50h]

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
    v47 = *((_QWORD *)Fields + 11);
    v63 = v47;
    LODWORD(v44) = *((_DWORD *)Fields + 21);
    v60 = (int)v44;
    v8 = *((_WORD *)Fields + 41);
    v64 = v8;
    v46 = *((_DWORD *)Fields + 28);
    v61 = v46;
    v56 = *((_QWORD *)Fields + 6);
    v65 = v56;
    v42 = *((_BYTE *)Fields + 44);
    v49 = v42;
    v54 = 0LL;
    if ( *((_BYTE *)Fields + 80) )
    {
      v54 = (char *)Fields + 96;
    }
    Object[0] = 0LL;
    v9 = ObReferenceObjectByHandle(TraceHandle, 0x800u, EtwpRegistrationObjectType, 1, Object, 0LL);
    if ( v9 >= 0 )
    {
      v55 = 0LL;
      v10 = Object[0];
      v11 = (__int64 *)*((_QWORD *)Object[0] + 4);
      Object[0] = v11;
      v12 = *((_QWORD *)v10 + 5);
      CurrentThread = (struct _KTHREAD *)v12;
      v13 = Flags >> 31;
      v67 = 0LL;
      v68 = 0LL;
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
               v46,
               (__int64)Fields,
               v54,
               v42,
               v56,
               (unsigned int)v44,
               v47,
               (__int64)&v67,
               0LL,
               *((_WORD *)v10 + 49),
               v15,
               &v55);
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
               v46,
               (__int64)Fields,
               v54,
               v42,
               v56,
               (unsigned int)v44,
               v47,
               (__int64)&v67,
               v12,
               *((_WORD *)v10 + 49),
               v15,
               &v55);
        v11 = (__int64 *)Object[0];
      }
      if ( v11[50] )
      {
        v67 = 0LL;
        v68 = 0LL;
        v32 = *((_BYTE *)v10 + 102);
        if ( v32 )
        {
          v9 = EtwpWriteUserEvent(
                 v11[50],
                 v32,
                 v13,
                 0,
                 v46,
                 (__int64)Fields,
                 v54,
                 v42,
                 v56,
                 (unsigned int)v44,
                 v47,
                 (__int64)&v67,
                 0LL,
                 *((_WORD *)v10 + 49),
                 v15,
                 &v55);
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
                 v46,
                 (__int64)Fields,
                 v54,
                 v42,
                 v56,
                 (unsigned int)v44,
                 v47,
                 (__int64)&v67,
                 (__int64)CurrentThread->WaitBlock[1].Object,
                 *((_WORD *)v10 + 49),
                 v15,
                 &v55);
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
        v42 = 0;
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
        v31 = EtwpOpenLogger(v29, v28, PreviousMode, (char *)&v42);
        if ( !v31 )
        {
          return STATUS_INVALID_HANDLE;
        }
        if ( (*(_DWORD *)(v31 + 12) & 0x2000000) != 0 )
        {
          v37 = 32LL * *(unsigned __int8 *)(v31 + 818) + v28 + 4284;
          v38 = v37 && (*(_DWORD *)(v37 + 4) & 0x28) != 0;
          v9 = EtwpSetMark(v31, Fields, v5, v38, PreviousMode);
          v51 = v9;
        }
        else
        {
          v9 = STATUS_INVALID_PARAMETER;
          v51 = STATUS_INVALID_PARAMETER;
        }
        if ( v42 )
        {
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v28 + 448) + 8 * v29), 1u);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          return v51;
        }
        return v9;
      case 0x200u:
        Object[0] = TraceHandle;
        v47 = 0LL;
        if ( FieldSize == 40 )
        {
          if ( KeGetCurrentThread()->PreviousMode == 1 )
          {
            v44 = (char *)Fields;
            if ( ((unsigned __int8)Fields & 3) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            if ( (unsigned __int64)(v44 + 40) > 0x7FFFFFFF0000LL || v44 + 40 < v44 )
            {
              MEMORY[0x7FFFFFFF0000] = 0;
            }
            v45 = *((_DWORD *)v44 + 6);
            if ( (Flags & 0x80000000) != 0 )
            {
              LODWORD(v47) = *((_DWORD *)v44 + 8);
              v45 |= 0x80u;
            }
            else
            {
              v47 = *((_QWORD *)v44 + 4);
            }
            v19 = *((unsigned int *)v44 + 7);
            v46 = v19;
            if ( (unsigned int)v19 <= 0x10000 )
            {
              if ( (_DWORD)v19 && (v47 + v19 > 0x7FFFFFFF0000LL || v47 + v19 < v47) )
              {
                MEMORY[0x7FFFFFFF0000] = 0;
              }
              HIDWORD(Object[0]) = v19;
              return EtwpTraceMessageVa(
                       (unsigned __int64)Object[0],
                       v45 | 0x40u,
                       (LONG *)v44 + 2,
                       *((_WORD *)v44 + 2),
                       v47,
                       1);
            }
            v9 = STATUS_INVALID_PARAMETER;
            v51 = STATUS_INVALID_PARAMETER;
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
            v62 = (char *)Fields + 32;
            v50 = *((_WORD *)Fields + 3);
            Object[0] = (char *)Fields + 32;
            Object[1] = (PVOID)(unsigned int)v5;
            LOBYTE(v41) = 1;
            EtwpLogSystemEventUnsafe(
              v34,
              (__int64)Object,
              (__int64)KeGetCurrentThread(),
              v35,
              1u,
              v50,
              Flags & 0xC00F00FF | 0x3100,
              v41);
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
  v58 = *((_QWORD *)Fields + 11);
  v52 = *((_DWORD *)Fields + 21);
  v53 = *((_DWORD *)Fields + 28);
  v59 = *((_QWORD *)Fields + 6);
  v43 = *((_BYTE *)Fields + 44);
  *(_OWORD *)Object = *(_OWORD *)TraceHandle;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  GuidEntryByGuid = EtwpFindGuidEntryByGuid(CurrentServerSiloGlobals[108], (GUID *)Object, 0);
  v25 = GuidEntryByGuid;
  if ( GuidEntryByGuid )
  {
    if ( *((_DWORD *)GuidEntryByGuid + 24) )
    {
      v9 = EtwpAccessCheck((PSECURITY_DESCRIPTOR)GuidEntryByGuid[9], 0x800u, 0LL);
      if ( v9 >= 0 )
      {
        v42 = 0;
        v26 = KeGetCurrentThread();
        --v26->KernelApcDisable;
        ExAcquirePushLockExclusiveEx(v25 + 51, 0);
        v25[52] = KeGetCurrentThread();
        EtwpUpdateEnableMask((__int64)v25, 0, 0, 1, &v42);
        v25[52] = 0LL;
        ExReleasePushLockEx(v25 + 51, 0LL);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v9 = EtwpWriteUserEvent(
               (__int64)v25,
               v42,
               (Flags & 0x80000000) != 0,
               0,
               v53,
               (__int64)Fields,
               0LL,
               v43,
               v59,
               v52,
               v58,
               0LL,
               0LL,
               0,
               0LL,
               0LL);
        if ( v25[50] )
        {
          v42 = 0;
          v39 = KeGetCurrentThread();
          --v39->KernelApcDisable;
          ExAcquirePushLockExclusiveEx(v25 + 51, 0);
          v25[52] = KeGetCurrentThread();
          EtwpUpdateEnableMask(v25[50], 0, 1, 1, &v42);
          v25[52] = 0LL;
          ExReleasePushLockEx(v25 + 51, 0LL);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          v9 = EtwpWriteUserEvent(
                 v25[50],
                 v42,
                 Flags >> 31,
                 0,
                 v53,
                 (__int64)Fields,
                 0LL,
                 v43,
                 v59,
                 v52,
                 v58,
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
