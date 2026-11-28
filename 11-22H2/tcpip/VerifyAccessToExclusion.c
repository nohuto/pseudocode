/*
 * XREFs of VerifyAccessToExclusion @ 0x1C0140788
 * Callers:
 *     VerifyAccessToPortReservationUnderLock @ 0x1C0140190 (VerifyAccessToPortReservationUnderLock.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C00AC688 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

__int64 __fastcall VerifyAccessToExclusion(__int64 a1, struct _KPROCESS *a2)
{
  struct _KPROCESS *v2; // rax
  unsigned int v3; // edi
  void *v6; // rsi
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v8; // bl
  ACCESS_MASK PreviouslyGrantedAccess[2]; // [rsp+20h] [rbp-89h]
  int AccessStatus; // [rsp+48h] [rbp-61h]
  _BYTE v12[4]; // [rsp+60h] [rbp-49h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+64h] [rbp-45h] BYREF
  NTSTATUS v14; // [rsp+68h] [rbp-41h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-39h] BYREF
  _UNICODE_STRING v16; // [rsp+90h] [rbp-19h] BYREF
  _UNICODE_STRING v17; // [rsp+A0h] [rbp-9h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp+7h] BYREF
  wchar_t pszDest[20]; // [rsp+C0h] [rbp+17h] BYREF

  v2 = *(struct _KPROCESS **)(a1 + 40);
  v3 = 0;
  v14 = 0;
  if ( a2 != v2 )
  {
    if ( a2 )
    {
      if ( v2 )
      {
        return (unsigned int)-1073741790;
      }
      else
      {
        v6 = (void *)NsiReferenceDefaultObjectSecurity();
        if ( v6 )
        {
          v12[0] = 0;
          GrantedAccess = 0;
          v16 = 0LL;
          v17 = 0LL;
          memset(&SubjectContext, 0, sizeof(SubjectContext));
          DestinationString = 0LL;
          SeCaptureSubjectContextEx(0LL, a2, &SubjectContext);
          SeLockSubjectContext(&SubjectContext);
          GenericMapping = IoGetFileObjectGenericMapping();
          v8 = SeAccessCheck(v6, &SubjectContext, 1u, 3u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &v14);
          RtlInitUnicodeString(&DestinationString, L"TCP/IP");
          RtlInitUnicodeString(&v17, L"InternetPortReservation");
          PreviouslyGrantedAccess[0] = *(unsigned __int16 *)(a1 + 10);
          RtlStringCbPrintfW(
            pszDest,
            0x28uLL,
            L"Ports %u-%u",
            *(unsigned __int16 *)(a1 + 8),
            *(_QWORD *)PreviouslyGrantedAccess);
          RtlInitUnicodeString(&v16, (PCWSTR)pszDest);
          LOBYTE(AccessStatus) = v8;
          SeOpenObjectAuditAlarmForNonObObject(
            &DestinationString,
            0LL,
            &v17,
            &v16,
            v6,
            &SubjectContext,
            3,
            GrantedAccess,
            0LL,
            AccessStatus,
            v12);
          SeUnlockSubjectContext(&SubjectContext);
          SeReleaseSubjectContext(&SubjectContext);
          ObDereferenceSecurityDescriptor(v6, 1LL);
          return (unsigned int)v14;
        }
        else
        {
          return (unsigned int)-1073741609;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v3;
}
