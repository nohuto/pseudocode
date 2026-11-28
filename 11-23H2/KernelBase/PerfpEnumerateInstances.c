/*
 * XREFs of PerfpEnumerateInstances @ 0x180166530
 * Callers:
 *     PerfpNotificationCallback @ 0x1800F6A40 (PerfpNotificationCallback.c)
 * Callees:
 *     PerfpDereferenceInstance @ 0x180075B18 (PerfpDereferenceInstance.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     StringCbLengthW @ 0x1800F4198 (StringCbLengthW.c)
 *     PerfpNextInstance @ 0x1800F676A (PerfpNextInstance.c)
 *     PerfpGetStringSize @ 0x1800F6A00 (PerfpGetStringSize.c)
 *     PerfpReplyNotification @ 0x1800F6B5C (PerfpReplyNotification.c)
 *     StmAlignSize @ 0x1800F6D0E (StmAlignSize.c)
 *     StmAllocateFlat @ 0x1800F6D40 (StmAllocateFlat.c)
 *     StmReserve @ 0x1800F6DA2 (StmReserve.c)
 *     StmWrite @ 0x1800F6E28 (StmWrite.c)
 *     McTemplateU0jqzq_EtwEventWriteTransfer @ 0x180165BF0 (McTemplateU0jqzq_EtwEventWriteTransfer.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180165D38 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     PerfpReadNotificationData @ 0x180167054 (PerfpReadNotificationData.c)
 *     StmInitialize @ 0x1801674A8 (StmInitialize.c)
 */

ULONG __fastcall PerfpEnumerateInstances(PRTL_SRWLOCK SRWLock, int a2)
{
  _QWORD *Ptr; // rdi
  ULONG result; // eax
  unsigned int v5; // r14d
  const wchar_t *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // r14d
  NTSTATUS v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // r15d
  __int64 *i; // rdx
  int StringSize; // ebx
  NTSTATUS v18; // eax
  wchar_t *v19; // rcx
  unsigned int v20; // r8d
  volatile signed __int32 *Instance; // rax
  volatile signed __int32 *v22; // r14
  __int64 v23; // r14
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // r9d
  size_t cbMax; // [rsp+38h] [rbp-19h] BYREF
  STRSAFE_PCNZWCH psz; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v31[5]; // [rsp+48h] [rbp-9h] BYREF
  void (__fastcall *v32)(__int64, __int64); // [rsp+70h] [rbp+1Fh]
  __int64 v33; // [rsp+78h] [rbp+27h]
  char v34[8]; // [rsp+80h] [rbp+2Fh] BYREF
  int v35; // [rsp+88h] [rbp+37h]

  Ptr = SRWLock[22].Ptr;
  if ( !Ptr[7] )
    goto LABEL_11;
  result = PerfpReadNotificationData(SRWLock, 30LL, &psz, &cbMax);
  if ( result )
    return result;
  v5 = cbMax;
  v6 = psz;
  if ( StringCbLengthW(psz, (unsigned int)cbMax, 0LL) < 0 )
  {
    ((void (__fastcall *)(const wchar_t *, _QWORD))Ptr[5])(v6, Ptr[6]);
    return 13;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
    McTemplateU0jqzq_EtwEventWriteTransfer(v8, v7, (__int64)(Ptr + 2), 3, v6, v5);
  v9 = ((__int64 (__fastcall *)(__int64, const wchar_t *, _QWORD))Ptr[7])(3LL, v6, v5);
  v11 = v9;
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(v10, &PostCallback, v9);
  ((void (__fastcall *)(const wchar_t *, _QWORD))Ptr[5])(v6, Ptr[6]);
  if ( v11 )
    return v11;
LABEL_11:
  if ( (BYTE4(SRWLock[28].Ptr) & 2) != 0 )
  {
    StmInitialize((unsigned int)v31, a2, Ptr[4], Ptr[5], Ptr[6]);
    v12 = StmWrite((__int64)v31, v34, 0x10u);
    if ( v12 >= 0 )
    {
      v15 = 0;
      for ( i = 0LL; ; i = (__int64 *)v22 )
      {
        Instance = PerfpNextInstance(SRWLock, i);
        v22 = Instance;
        if ( !Instance )
          break;
        StringSize = PerfpGetStringSize(&cbMax, *((_QWORD *)Instance + 5));
        if ( StringSize )
          goto LABEL_32;
        v18 = StmReserve(&psz, (__int64)v31, 8u);
        if ( v18 < 0
          || (v19 = (wchar_t *)psz,
              v20 = cbMax,
              *((_DWORD *)psz + 1) = *((_DWORD *)v22 + 19),
              *(_DWORD *)v19 = ((v20 + 7) & 0xFFFFFFF8) + 8,
              v18 = StmWrite((__int64)v31, *((char **)v22 + 5), v20),
              v18 < 0)
          || (v18 = StmAlignSize((__int64)v31), v18 < 0) )
        {
          StringSize = RtlNtStatusToDosError(v18);
          if ( StringSize )
          {
LABEL_32:
            PerfpDereferenceInstance((__int64 *)v22);
            while ( 1 )
            {
              v26 = v31[0];
              if ( (_QWORD *)v31[0] == v31 )
                break;
              if ( *(_QWORD **)(v31[0] + 8LL) != v31
                || (v27 = *(_QWORD *)v31[0], *(_QWORD *)(*(_QWORD *)v31[0] + 8LL) != v31[0]) )
              {
LABEL_37:
                __fastfail(3u);
              }
              v31[0] = *(_QWORD *)v31[0];
              *(_QWORD *)(v27 + 8) = v31;
              v32(v26, v33);
            }
            return StringSize;
          }
          break;
        }
        ++v15;
      }
      v23 = StmAllocateFlat(&cbMax, (__int64)v31);
      while ( 1 )
      {
        v24 = v31[0];
        if ( (_QWORD *)v31[0] == v31 )
          break;
        if ( *(_QWORD **)(v31[0] + 8LL) != v31 )
          goto LABEL_37;
        v25 = *(_QWORD *)v31[0];
        if ( *(_QWORD *)(*(_QWORD *)v31[0] + 8LL) != v31[0] )
          goto LABEL_37;
        v31[0] = *(_QWORD *)v31[0];
        *(_QWORD *)(v25 + 8) = v31;
        v32(v24, v33);
      }
      if ( !v23 )
        return 14;
      v28 = cbMax;
      *(_DWORD *)(v23 + 8) = v15;
      StringSize = PerfpReplyNotification((__int64)SRWLock, 0, v23, v28);
      ((void (__fastcall *)(__int64, _QWORD))Ptr[5])(v23, Ptr[6]);
      return StringSize;
    }
    else
    {
      while ( 1 )
      {
        v13 = v31[0];
        if ( (_QWORD *)v31[0] == v31 )
          return RtlNtStatusToDosError(v12);
        if ( *(_QWORD **)(v31[0] + 8LL) != v31 )
          goto LABEL_37;
        v14 = *(_QWORD *)v31[0];
        if ( *(_QWORD *)(*(_QWORD *)v31[0] + 8LL) != v31[0] )
          goto LABEL_37;
        v31[0] = *(_QWORD *)v31[0];
        *(_QWORD *)(v14 + 8) = v31;
        v32(v13, v33);
      }
    }
  }
  else
  {
    RtlAcquireSRWLockShared(SRWLock);
    v35 = -(&SRWLock[1] != SRWLock[1].Ptr);
    RtlReleaseSRWLockShared(SRWLock);
    return PerfpReplyNotification((__int64)SRWLock, 0, (__int64)v34, 16);
  }
}
