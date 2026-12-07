/*
 * XREFs of RIMInitOneCoreEditionData
 * Callers:
 *     RIMInitialize
 * Callees:
 *     <none>
 */

int __fastcall RIMInitOneCoreEditionData(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  int v3; // ebx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+50h] [rbp+8h] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp+10h] BYREF
  ULONG Type; // [rsp+60h] [rbp+18h] BYREF

  Type = 0;
  ResultDataSize = 0;
  DestinationString = 0LL;
  Data = *(_DWORD *)(SGDGetUserSessionState(a1) + 28);
  RtlInitUnicodeString(&DestinationString, L"Kernel-OneCore-DeviceFamilyID");
  LODWORD(v1) = ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize);
  if ( (int)v1 >= 0 )
  {
    v3 = Data;
    v1 = SGDGetUserSessionState(v2);
    *(_DWORD *)(v1 + 28) = v3;
  }
  return v1;
}
