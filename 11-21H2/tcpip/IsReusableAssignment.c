/*
 * XREFs of IsReusableAssignment @ 0x1C00875B4
 * Callers:
 *     InetAcquireSpecificPortUnderLock @ 0x1C00871AC (InetAcquireSpecificPortUnderLock.c)
 *     SelectPortFromRange @ 0x1C012BFB4 (SelectPortFromRange.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C00AF514 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsReusableAssignment(
        __int64 a1,
        KSPIN_LOCK *a2,
        int *a3,
        unsigned int a4,
        char a5,
        struct _KPROCESS *a6,
        struct _KTHREAD *a7,
        __int16 a8,
        __int64 a9,
        struct _KLOCK_QUEUE_HANDLE *a10)
{
  int v11; // eax
  __int64 i; // rdi
  __int64 v13; // r14
  int v14; // r8d
  __int64 v15; // rdx
  void *v16; // rsi
  NTSTATUS v17; // eax
  BOOLEAN v18; // bl
  PKSPIN_LOCK v19; // rbx
  __int64 result; // rax
  GENERIC_MAPPING *GenericMapping; // rax
  int AccessStatus; // [rsp+48h] [rbp-B8h]
  _BYTE v23[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v24; // [rsp+64h] [rbp-9Ch] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+68h] [rbp-98h] BYREF
  NTSTATUS v26; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h]
  unsigned int v28; // [rsp+78h] [rbp-88h]
  PKLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h]
  PEPROCESS Process; // [rsp+88h] [rbp-78h]
  PETHREAD Thread; // [rsp+90h] [rbp-70h]
  PKSPIN_LOCK SpinLock; // [rsp+98h] [rbp-68h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING v34; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING v35; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t pszDest[16]; // [rsp+F0h] [rbp-10h] BYREF

  Process = a6;
  Thread = a7;
  LockHandle = a10;
  v11 = *a3;
  v28 = a4;
  SpinLock = a2;
  v27 = a1;
  if ( (v11 & 1) != 0 )
    return 3221225506LL;
  if ( (a5 & 0x10) == 0 )
  {
    for ( i = *((_QWORD *)a3 + 2); ; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( !i )
        return 0LL;
      v24 = 0;
      v26 = -1073741802;
      if ( (i & 3) != 0 )
        break;
LABEL_5:
      ;
    }
    LOBYTE(a2) = i & 3;
    v13 = (*(__int64 (__fastcall **)(unsigned __int64, KSPIN_LOCK *, __int16 *))(a1 + 112))(
            i & 0xFFFFFFFFFFFFFFFCuLL,
            a2,
            &v24);
    if ( v13 == -1
      || (v14 = *(_DWORD *)((i & 0xFFFFFFFFFFFFFFFCuLL) + 16), (v14 & 2) != 0)
      || (v14 & 1) != 0 && (a5 & 2) != 0 )
    {
LABEL_4:
      a1 = v27;
      goto LABEL_5;
    }
    KeReleaseInStackQueuedSpinLock(LockHandle);
    LOBYTE(v15) = i & 3;
    v16 = (void *)(*(__int64 (__fastcall **)(unsigned __int64, __int64))(v27 + 120))(i & 0xFFFFFFFFFFFFFFFCuLL, v15);
    if ( v24 == a8 && v13 == a9 )
    {
      if ( (*a3 & 2) == 0 || (v17 = 259, (a5 & 8) == 0) )
        v17 = -1073741757;
    }
    else
    {
      v17 = 0;
      if ( !v24 )
        goto LABEL_36;
      if ( !a8 )
      {
        v17 = (a5 & 0x20) != 0 ? 0xC0000043 : 0;
        goto LABEL_15;
      }
      if ( v24 != a8 )
        goto LABEL_15;
      if ( !v13 )
      {
LABEL_36:
        v17 = v16 != 0LL ? 259 : -1073741790;
        goto LABEL_15;
      }
      if ( !a9 )
        v17 = (a5 & 0x20) != 0 ? 0xC0000043 : 0;
    }
LABEL_15:
    v26 = v17;
    if ( a5 >= 0 )
    {
      GrantedAccess = 0;
      memset(&SubjectContext, 0, sizeof(SubjectContext));
      v23[0] = 0;
      DestinationString = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      SeCaptureSubjectContextEx(Thread, Process, &SubjectContext);
      SeLockSubjectContext(&SubjectContext);
      if ( v26 == 259 )
      {
        GenericMapping = IoGetFileObjectGenericMapping();
        v18 = SeAccessCheck(v16, &SubjectContext, 1u, 3u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &v26);
      }
      else if ( v26 < 0 )
      {
        v18 = 0;
        GrantedAccess = 0;
      }
      else
      {
        v18 = 1;
        GrantedAccess = 3;
      }
      RtlInitUnicodeString(&DestinationString, L"TCP/IP");
      RtlInitUnicodeString(&v35, L"InternetPort");
      RtlStringCbPrintfW(pszDest, 0x20uLL, L"Port %u", v28);
      RtlInitUnicodeString(&v34, (PCWSTR)pszDest);
      if ( v16 )
      {
        LOBYTE(AccessStatus) = v18;
        SeOpenObjectAuditAlarmForNonObObject(
          &DestinationString,
          0LL,
          &v35,
          &v34,
          v16,
          &SubjectContext,
          3,
          GrantedAccess,
          0LL,
          AccessStatus,
          v23);
      }
      SeUnlockSubjectContext(&SubjectContext);
      SeReleaseSubjectContext(&SubjectContext);
    }
    if ( v16 )
      ObDereferenceSecurityDescriptor(v16, 1LL);
    v19 = SpinLock;
    KeAcquireInStackQueuedSpinLock(SpinLock, LockHandle);
    while ( *((_DWORD *)v19 + 2) )
      ;
    result = (unsigned int)v26;
    if ( v26 < 0 )
      return result;
    goto LABEL_4;
  }
  return 0LL;
}
