/*
 * XREFs of SepVerifyDesktopAppxPackageName
 * Callers:
 *     SepVerifyDesktopAppxImage
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepAllocateSecurityAttributesList
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepSetSecurityAttributesToken
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlFindAceByType
 *     RtlInitUnicodeString
 *     SeQuerySecurityAttributesToken
 *     SeSecurityAttributePresent
 */

__int64 __fastcall SepVerifyDesktopAppxPackageName(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v5; // ebx
  _OWORD *Pool2; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  _QWORD *SecurityAttributesList; // rax
  _DWORD *v12; // rsi
  __int16 v13; // ax
  ACL *v14; // rcx
  __int64 v15; // rax
  _DWORD *AceByType; // rax
  _DWORD *v17; // r14
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp-A0h] BYREF
  int v20; // [rsp+68h] [rbp-98h] BYREF
  int v21; // [rsp+6Ch] [rbp-94h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  _OWORD P[32]; // [rsp+80h] [rbp-80h] BYREF

  v21 = 2;
  v20 = 0;
  NumberOfBytes = 0LL;
  *a3 = 0;
  v5 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID");
  if ( !SeSecurityAttributePresent(a1, &DestinationString) )
  {
    return (unsigned int)v5;
  }
  Pool2 = P;
  v5 = SeQuerySecurityAttributesToken(a1, (__int64)&DestinationString, 1u, P, 0x200u, &NumberOfBytes);
  if ( v5 == -1073741789 )
  {
    v10 = NumberOfBytes;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, '  eS');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    v5 = SeQuerySecurityAttributesToken(a1, (__int64)&DestinationString, 1u, Pool2, v10, &NumberOfBytes);
  }
  if ( v5 < 0 )
  {
    if ( Pool2 )
    {
      goto LABEL_26;
    }
    return (unsigned int)v5;
  }
  if ( !Pool2 )
  {
    return (unsigned int)-1073739509;
  }
  SecurityAttributesList = AuthzBasepAllocateSecurityAttributesList(v9, v8);
  v12 = SecurityAttributesList;
  if ( !SecurityAttributesList )
  {
    v5 = -1073741670;
    goto LABEL_26;
  }
  v5 = AuthzBasepSetSecurityAttributesToken(SecurityAttributesList, (_PS_PKG_CLAIM *)&v21, (__int64)Pool2);
  if ( v5 < 0 )
  {
    goto LABEL_24;
  }
  do
  {
    v13 = *(_WORD *)(a2 + 2);
    if ( (v13 & 4) == 0 )
    {
LABEL_13:
      v14 = 0LL;
      goto LABEL_18;
    }
    if ( v13 >= 0 )
    {
      v14 = *(ACL **)(a2 + 32);
    }
    else
    {
      v15 = *(unsigned int *)(a2 + 16);
      if ( !(_DWORD)v15 )
      {
        goto LABEL_13;
      }
      v14 = (ACL *)(a2 + v15);
    }
LABEL_18:
    AceByType = RtlFindAceByType(v14, 9u, (PULONG)&NumberOfBytes + 1);
    v17 = AceByType;
    if ( AceByType )
    {
      v5 = AuthzBasepEvaluateAceCondition(
             a1,
             (__int64)v12,
             0LL,
             0LL,
             0LL,
             0LL,
             0LL,
             &AceByType[*((unsigned __int8 *)AceByType + 9) + 4],
             *((unsigned __int16 *)AceByType + 1) - (4 * (unsigned int)*((unsigned __int8 *)AceByType + 9) + 8) - 8,
             0,
             0,
             &v20);
      if ( v5 < 0 )
      {
        break;
      }
      if ( v20 == 1 )
      {
        goto LABEL_23;
      }
    }
    ++HIDWORD(NumberOfBytes);
  }
  while ( v17 );
  if ( v20 != 1 )
  {
    goto LABEL_24;
  }
LABEL_23:
  *a3 = 1;
LABEL_24:
  AuthzBasepFreeSecurityAttributesList(v12);
LABEL_26:
  if ( Pool2 != P )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v5;
}
