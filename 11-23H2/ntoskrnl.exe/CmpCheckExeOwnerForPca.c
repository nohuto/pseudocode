/*
 * XREFs of CmpCheckExeOwnerForPca
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     ObQuerySecurityObject
 *     PsGetCurrentThreadProcess
 *     PsReferenceProcessFilePointer
 *     RtlEqualSid
 *     RtlGetOwnerSecurityDescriptor
 */

char CmpCheckExeOwnerForPca()
{
  _KPROCESS *CurrentThreadProcess; // rax
  PVOID Pool2; // rax
  PVOID v2; // rcx
  void *v3; // rdi
  int v4; // ebx
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+8h] BYREF
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF
  PSID Owner; // [rsp+50h] [rbp+18h] BYREF

  Object = 0LL;
  LODWORD(NumberOfBytes) = 0;
  Owner = 0LL;
  if ( !CmpTrustedInstallerSid )
  {
    return 0;
  }
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  if ( (int)PsReferenceProcessFilePointer((_EX_RUNDOWN_REF *)CurrentThreadProcess, (unsigned __int64 *)&Object) < 0 )
  {
    return 0;
  }
  if ( (unsigned int)ObQuerySecurityObject((__int64)Object, 1, 0LL, 0, &NumberOfBytes) != -1073741789 )
  {
    v2 = Object;
    goto LABEL_12;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, '  MC');
  v2 = Object;
  v3 = Pool2;
  if ( !Pool2 )
  {
LABEL_12:
    ObfDereferenceObject(v2);
    return 0;
  }
  v4 = ObQuerySecurityObject((__int64)Object, 1, (__int64)Pool2, NumberOfBytes, &NumberOfBytes);
  ObfDereferenceObject(Object);
  if ( v4 < 0
    || RtlGetOwnerSecurityDescriptor(v3, &Owner, (PBOOLEAN)&NumberOfBytes) < 0
    || Owner && RtlEqualSid(CmpTrustedInstallerSid, Owner) )
  {
    ExFreePoolWithTag(v3, 0);
    return 0;
  }
  ExFreePoolWithTag(v3, 0);
  return 1;
}
