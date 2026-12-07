/*
 * XREFs of PiAuAllocateAndInitializeSid
 * Callers:
 *     PiAuCreateStandardSecurityObject
 *     PiAuCreateUserSids
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitializeSid
 */

__int64 __fastcall PiAuAllocateAndInitializeSid(PVOID *a1, _SID_IDENTIFIER_AUTHORITY *a2, unsigned int a3)
{
  UCHAR v3; // bl
  unsigned int v6; // eax
  PVOID Pool2; // rax
  NTSTATUS v8; // ebx

  v3 = a3;
  if ( a3 > 0x3FFFFFF7 )
  {
    v6 = -1;
  }
  else
  {
    v6 = 4 * a3 + 8;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v6, '  pP');
  *a1 = Pool2;
  if ( Pool2 )
  {
    v8 = RtlInitializeSid(Pool2, a2, v3);
    if ( v8 >= 0 )
    {
      return (unsigned int)v8;
    }
  }
  else
  {
    v8 = STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( *a1 )
  {
    ExFreePoolWithTag(*a1, 0);
    *a1 = 0LL;
  }
  return (unsigned int)v8;
}
