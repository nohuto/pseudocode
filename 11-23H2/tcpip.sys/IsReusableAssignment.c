/*
 * XREFs of IsReusableAssignment
 * Callers:
 *     InetAcquireSpecificPortUnderLock
 *     SelectPortFromRange
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     QueryPortEndpointLocalAddress
 *     RtlStringCbPrintfW
 */

__int64 __fastcall IsReusableAssignment(
        __int64 a1,
        KSPIN_LOCK *a2,
        int *a3,
        unsigned int a4,
        char a5,
        _KPROCESS *a6,
        _KTHREAD *a7,
        __int16 a8,
        __int64 a9,
        PKLOCK_QUEUE_HANDLE LockHandle)
{
  _KLOCK_QUEUE_HANDLE *v11; // r14
  int v12; // eax
  __int64 v13; // rbx
  __int64 PortEndpointLocalAddress; // rsi
  int v15; // ecx
  __int64 v16; // rdx
  void *v17; // r14
  NTSTATUS v18; // eax
  BOOLEAN v19; // di
  PKSPIN_LOCK v20; // rdi
  __int64 result; // rax
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  PGENERIC_MAPPING GenericMapping; // [rsp+30h] [rbp-D0h]
  __int64 AccessMode; // [rsp+38h] [rbp-C8h]
  PNTSTATUS AccessStatus; // [rsp+48h] [rbp-B8h]
  _BYTE v26[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v27; // [rsp+64h] [rbp-9Ch] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+68h] [rbp-98h] BYREF
  NTSTATUS v29; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+78h] [rbp-88h]
  PEPROCESS Process; // [rsp+80h] [rbp-80h]
  PETHREAD Thread; // [rsp+88h] [rbp-78h]
  PKLOCK_QUEUE_HANDLE v34; // [rsp+90h] [rbp-70h]
  PKSPIN_LOCK SpinLock; // [rsp+98h] [rbp-68h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING v37; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING v38; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t pszDest[16]; // [rsp+F0h] [rbp-10h] BYREF

  v11 = LockHandle;
  Process = a6;
  Thread = a7;
  v12 = *a3;
  v30 = a4;
  SpinLock = a2;
  v31 = a1;
  v34 = LockHandle;
  if ( (v12 & 1) != 0 )
  {
    return 3221225506LL;
  }
  if ( (a5 & 0x10) == 0 )
  {
    v13 = *((_QWORD *)a3 + 2);
    if ( v13 )
    {
      while ( 1 )
      {
        v27 = 0;
        v29 = STATUS_MORE_PROCESSING_REQUIRED;
        PortEndpointLocalAddress = QueryPortEndpointLocalAddress(a1, v13, (__int64)&v27);
        if ( PortEndpointLocalAddress == -1 )
        {
          goto LABEL_23;
        }
        v15 = *(_DWORD *)((v13 & 0xFFFFFFFFFFFFFFFCuLL) + 16);
        if ( (v15 & 2) != 0 || (v15 & 1) != 0 && (a5 & 2) != 0 )
        {
          goto LABEL_23;
        }
        KeReleaseInStackQueuedSpinLock(v11);
        LOBYTE(v16) = v13 & 3;
        v17 = (void *)(*(__int64 (__fastcall **)(unsigned __int64, __int64))(v31 + 120))(
                        v13 & 0xFFFFFFFFFFFFFFFCuLL,
                        v16);
        if ( v27 == a8 && PortEndpointLocalAddress == a9 )
        {
          v18 = (a5 & 8) != 0 && (*(_BYTE *)a3 & 2) != 0 ? 259 : -1073741757;
          goto LABEL_11;
        }
        v18 = 0;
        if ( !v27 )
        {
          break;
        }
        if ( a8 )
        {
          if ( v27 != a8 )
          {
            goto LABEL_11;
          }
          if ( !PortEndpointLocalAddress )
          {
            break;
          }
          if ( !a9 )
          {
            v18 = (a5 & 0x20) != 0 ? 0xC0000043 : 0;
          }
        }
        else
        {
          v18 = (a5 & 0x20) != 0 ? 0xC0000043 : 0;
        }
LABEL_11:
        v29 = v18;
        if ( a5 >= 0 )
        {
          GrantedAccess = 0;
          memset(&SubjectContext, 0, sizeof(SubjectContext));
          v26[0] = 0;
          DestinationString = 0LL;
          v37 = 0LL;
          v38 = 0LL;
          SeCaptureSubjectContextEx(Thread, Process, &SubjectContext);
          SeLockSubjectContext(&SubjectContext);
          if ( v29 == STATUS_PENDING )
          {
            FileObjectGenericMapping = IoGetFileObjectGenericMapping();
            v19 = SeAccessCheck(v17, &SubjectContext, 1u, 3u, 0, 0LL, FileObjectGenericMapping, 1, &GrantedAccess, &v29);
          }
          else if ( v29 < 0 )
          {
            v19 = 0;
            GrantedAccess = 0;
          }
          else
          {
            v19 = 1;
            GrantedAccess = 3;
          }
          RtlInitUnicodeString(&DestinationString, L"TCP/IP");
          RtlInitUnicodeString(&v38, L"InternetPort");
          RtlStringCbPrintfW(pszDest, 0x20uLL, L"Port %u", v30);
          RtlInitUnicodeString(&v37, pszDest);
          if ( v17 )
          {
            LOBYTE(AccessStatus) = v19;
            LODWORD(AccessMode) = GrantedAccess;
            LODWORD(GenericMapping) = 3;
            SeOpenObjectAuditAlarmForNonObObject(
              (__int64)&DestinationString,
              0LL,
              (__int64)&v38,
              (__int64)&v37,
              (__int64)v17,
              (__int64)&SubjectContext,
              (__int64)GenericMapping,
              AccessMode,
              0LL,
              (__int64)AccessStatus,
              (__int64)v26);
          }
          SeUnlockSubjectContext(&SubjectContext);
          SeReleaseSubjectContext(&SubjectContext);
        }
        if ( v17 )
        {
          ObDereferenceSecurityDescriptor((__int64)v17, 1LL);
        }
        v11 = v34;
        v20 = SpinLock;
        KeAcquireInStackQueuedSpinLock(SpinLock, v34);
        while ( *((_DWORD *)v20 + 2) )
        {
          ;
        }
        result = (unsigned int)v29;
        if ( v29 < 0 )
        {
          return result;
        }
LABEL_23:
        v13 = *(_QWORD *)(v13 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !v13 )
        {
          return 0LL;
        }
        a1 = v31;
      }
      v18 = v17 != 0LL ? 259 : -1073741790;
      goto LABEL_11;
    }
  }
  return 0LL;
}
