/*
 * XREFs of NtCompareTokens
 * Callers:
 *     <none>
 * Callees:
 *     AuthzBasepCompareLegacySecurityAttributesInformation
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlEqualSid
 *     SepAcquireOrderedReadLocks
 *     SepCompareClaimAttributes
 *     SepCompareSidAndAttributeArrays
 *     SepReleaseOrderedReadLocks
 *     SeQueryInformationToken
 *     SeTokenIsRestricted
 *     SeTokenIsWriteRestricted
 */

NTSTATUS NtCompareTokens(HANDLE FirstTokenHandle, HANDLE SecondTokenHandle, PBOOLEAN Equal)
{
  PVOID v5; // rdi
  BOOLEAN v6; // r12
  KPROCESSOR_MODE PreviousMode; // bl
  __int64 v8; // rcx
  int InformationToken; // r15d
  PVOID v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // r13
  void *v13; // rcx
  void *v14; // rdx
  BOOLEAN IsRestricted; // bl
  BOOLEAN v17; // bl
  PVOID TokenInformation; // [rsp+30h] [rbp-38h] BYREF
  PVOID Token[6]; // [rsp+38h] [rbp-30h] BYREF
  char v21; // [rsp+88h] [rbp+20h]

  v5 = 0LL;
  v6 = 0;
  v21 = 0;
  TokenInformation = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v8 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Equal < 0x7FFFFFFF0000LL )
    {
      v8 = (__int64)Equal;
    }
    *(_BYTE *)v8 = *(_BYTE *)v8;
  }
  Token[0] = 0LL;
  InformationToken = ObReferenceObjectByHandle(
                       FirstTokenHandle,
                       8u,
                       (POBJECT_TYPE)SeTokenObjectType,
                       PreviousMode,
                       Token,
                       0LL);
  v10 = Token[0];
  if ( InformationToken < 0 )
  {
    v10 = 0LL;
    goto LABEL_26;
  }
  if ( FirstTokenHandle == SecondTokenHandle )
  {
    goto LABEL_34;
  }
  Token[0] = 0LL;
  InformationToken = ObReferenceObjectByHandle(
                       SecondTokenHandle,
                       8u,
                       (POBJECT_TYPE)SeTokenObjectType,
                       PreviousMode,
                       Token,
                       0LL);
  v5 = Token[0];
  if ( InformationToken < 0 )
  {
    v5 = 0LL;
    goto LABEL_26;
  }
  if ( v10 == Token[0] )
  {
LABEL_34:
    v6 = 1;
    goto LABEL_26;
  }
  SepAcquireOrderedReadLocks((unsigned __int64)v10, (unsigned __int64)Token[0]);
  v21 = 1;
  v11 = *((_QWORD *)v5 + 19);
  v12 = *((_QWORD *)v10 + 19);
  if ( RtlEqualSid(*(PSID *)v12, *(PSID *)v11) )
  {
    if ( ((*(_BYTE *)(v11 + 8) ^ *(_BYTE *)(v12 + 8)) & 0x14) == 0 )
    {
      InformationToken = SeQueryInformationToken(v10, TokenIsAppContainer, &TokenInformation);
      if ( InformationToken >= 0 )
      {
        InformationToken = SeQueryInformationToken(v5, TokenIsAppContainer, (PVOID *)((char *)&TokenInformation + 4));
        if ( InformationToken >= 0
          && (_DWORD)TokenInformation == HIDWORD(TokenInformation)
          && (!(_DWORD)TokenInformation
           || RtlEqualSid(*((PSID *)v10 + 98), *((PSID *)v5 + 98))
           && SepCompareSidAndAttributeArrays(
                *((_QWORD *)v10 + 99),
                *((_DWORD *)v10 + 200),
                *((_QWORD *)v5 + 99),
                *((_DWORD *)v5 + 200))) )
        {
          v13 = (void *)*((_QWORD *)v10 + 138);
          v14 = (void *)*((_QWORD *)v5 + 138);
          if ( (v13 != 0LL) == (v14 != 0LL) && (!v13 || RtlEqualSid(v13, v14)) )
          {
            IsRestricted = SeTokenIsRestricted(v10);
            if ( IsRestricted == SeTokenIsRestricted(v5) )
            {
              if ( !IsRestricted
                || (v17 = SeTokenIsWriteRestricted(v10), v17 == SeTokenIsWriteRestricted(v5))
                && SepCompareSidAndAttributeArrays(
                     *((_QWORD *)v10 + 20),
                     *((_DWORD *)v10 + 32),
                     *((_QWORD *)v5 + 20),
                     *((_DWORD *)v5 + 32)) )
              {
                if ( *((_QWORD *)v10 + 9) == *((_QWORD *)v5 + 9)
                  && *((_QWORD *)v10 + 8) == *((_QWORD *)v5 + 8)
                  && *((_DWORD *)v10 + 53) == *((_DWORD *)v5 + 53)
                  && SepCompareSidAndAttributeArrays(
                       *((_QWORD *)v10 + 19) + 16LL,
                       *((_DWORD *)v10 + 31) - 1,
                       *((_QWORD *)v5 + 19) + 16LL,
                       *((_DWORD *)v5 + 31) - 1)
                  && SepCompareClaimAttributes(*((_QWORD *)v10 + 137), *((_QWORD *)v5 + 137))
                  && AuthzBasepCompareLegacySecurityAttributesInformation(*((int **)v10 + 97), *((_QWORD *)v5 + 97)) )
                {
                  v6 = 1;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_26:
  if ( v21 )
  {
    SepReleaseOrderedReadLocks((__int64)v10, (__int64)v5);
  }
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  *Equal = v6;
  return InformationToken;
}
