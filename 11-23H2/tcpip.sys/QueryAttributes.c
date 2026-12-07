/*
 * XREFs of QueryAttributes
 * Callers:
 *     QueryEnterpriseIds
 *     QueryFlags
 *     WfpAleAcquireTokenInformationFromToken
 * Callees:
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall QueryAttributes(__int64 *a1, char a2, _QWORD *a3)
{
  PVOID Pool2; // r14
  ULONG v7; // ebx
  ULONG v8; // edi
  KIRQL CurrentIrql; // al
  void *v10; // rcx
  int SecurityAttributesToken; // eax
  unsigned int v12; // esi
  __int64 Length; // [rsp+20h] [rbp-39h]
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString[4]; // [rsp+40h] [rbp-19h] BYREF

  memset(DestinationString, 0, sizeof(DestinationString));
  Pool2 = 0LL;
  v7 = 0;
  ReturnLength[0] = 0;
  *a3 = 0LL;
  v8 = 16;
  if ( (a2 & 1) != 0 )
  {
    v8 = 100;
    RtlInitUnicodeString(DestinationString, L"EDP://PolicyFlags");
    v7 = 1;
  }
  if ( (a2 & 2) != 0 )
  {
    v8 += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://EnterpriseIds");
  }
  if ( (a2 & 4) != 0 )
  {
    v8 += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"PEDP://IntentEnterpriseId");
  }
  if ( (a2 & 8) != 0 )
  {
    v8 += 84;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://EvaluationFlags");
  }
  if ( (a2 & 0x10) != 0 )
  {
    v8 += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://ExemptEnterpriseIds");
  }
  while ( 1 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    CurrentIrql = KeGetCurrentIrql();
    Pool2 = ExAllocatePool2(
              (POOL_FLAGS)(CurrentIrql <= 1u
                         ? POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED
                         : POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED),
              v8,
              'tCnE');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    LODWORD(Length) = v8;
    if ( *a1 )
    {
      SecurityAttributesToken = SeQuerySecurityAttributesToken(
                                  *a1,
                                  (__int64)DestinationString,
                                  v7,
                                  (__int64)Pool2,
                                  Length,
                                  (__int64)ReturnLength);
    }
    else
    {
      v10 = (void *)a1[3];
      if ( v10 )
      {
        SecurityAttributesToken = ZwQuerySecurityAttributesToken(v10, DestinationString, v7, Pool2, v8, ReturnLength);
      }
      else
      {
        SecurityAttributesToken = SeQuerySecurityAttributesTokenAccessInformation(
                                    a1[2],
                                    (__int64)DestinationString,
                                    v7,
                                    (__int64)Pool2,
                                    Length,
                                    (__int64)ReturnLength);
      }
    }
    v12 = SecurityAttributesToken;
    if ( SecurityAttributesToken != -1073741789 )
    {
      if ( SecurityAttributesToken == -1073741275 )
      {
        ExFreePoolWithTag(Pool2, 0);
        v12 = 0;
        *a3 = 0LL;
        return v12;
      }
      if ( SecurityAttributesToken >= 0 )
      {
        *a3 = Pool2;
        return v12;
      }
LABEL_27:
      ExFreePoolWithTag(Pool2, 0);
      return v12;
    }
    if ( v8 >= ReturnLength[0] )
    {
      goto LABEL_27;
    }
    v8 = ReturnLength[0];
  }
}
