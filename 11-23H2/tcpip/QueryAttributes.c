/*
 * XREFs of QueryAttributes @ 0x1C0069314
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00683A8 (WfpAleAcquireTokenInformationFromToken.c)
 *     QueryEnterpriseIds @ 0x1C01CA8A4 (QueryEnterpriseIds.c)
 *     QueryFlags @ 0x1C01CA93C (QueryFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

__int64 __fastcall QueryAttributes(_QWORD *a1, char a2, _QWORD *a3)
{
  void *Pool2; // r14
  ULONG v7; // ebx
  ULONG Length; // edi
  KIRQL CurrentIrql; // al
  void *v10; // rcx
  NTSTATUS SecurityAttributesToken; // eax
  unsigned int v12; // esi
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString[4]; // [rsp+40h] [rbp-19h] BYREF

  memset(DestinationString, 0, sizeof(DestinationString));
  Pool2 = 0LL;
  v7 = 0;
  ReturnLength[0] = 0;
  *a3 = 0LL;
  Length = 16;
  if ( (a2 & 1) != 0 )
  {
    Length = 100;
    RtlInitUnicodeString(DestinationString, L"EDP://PolicyFlags");
    v7 = 1;
  }
  if ( (a2 & 2) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://EnterpriseIds");
  }
  if ( (a2 & 4) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"PEDP://IntentEnterpriseId");
  }
  if ( (a2 & 8) != 0 )
  {
    Length += 84;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://EvaluationFlags");
  }
  if ( (a2 & 0x10) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://ExemptEnterpriseIds");
  }
  while ( 1 )
  {
    if ( Pool2 )
      ExFreePoolWithTag(Pool2, 0);
    CurrentIrql = KeGetCurrentIrql();
    Pool2 = (void *)ExAllocatePool2(CurrentIrql <= 1u ? 258LL : 66LL, Length, 1950576197LL);
    if ( !Pool2 )
      return (unsigned int)-1073741801;
    if ( *a1 )
    {
      SecurityAttributesToken = SeQuerySecurityAttributesToken(*a1, DestinationString, v7, Pool2, Length, ReturnLength);
    }
    else
    {
      v10 = (void *)a1[3];
      if ( v10 )
        SecurityAttributesToken = ZwQuerySecurityAttributesToken(
                                    v10,
                                    DestinationString,
                                    v7,
                                    Pool2,
                                    Length,
                                    ReturnLength);
      else
        SecurityAttributesToken = SeQuerySecurityAttributesTokenAccessInformation(
                                    a1[2],
                                    DestinationString,
                                    v7,
                                    Pool2,
                                    Length,
                                    ReturnLength);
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
    if ( Length >= ReturnLength[0] )
      goto LABEL_27;
    Length = ReturnLength[0];
  }
}
