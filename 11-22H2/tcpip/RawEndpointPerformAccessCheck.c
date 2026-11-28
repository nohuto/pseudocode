/*
 * XREFs of RawEndpointPerformAccessCheck @ 0x1C00A2FE4
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1C0067620 (WfpAleCaptureSecurityInformation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RawEndpointPerformAccessCheck(__int64 a1, struct _SECURITY_SUBJECT_CONTEXT *a2)
{
  unsigned int v2; // ebx
  BOOLEAN v5; // si
  GENERIC_MAPPING *GenericMapping; // rax
  __int64 result; // rax
  int v8; // eax
  NTSTATUS AccessStatus; // [rsp+70h] [rbp+8h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+80h] [rbp+18h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+88h] [rbp+20h] BYREF

  v2 = 0;
  SecurityDescriptor = 0LL;
  v5 = 0;
  AccessStatus = ObLogSecurityDescriptor(&unk_1C02233C0, &SecurityDescriptor, 1LL);
  if ( AccessStatus < 0 )
  {
    v2 = -1073741790;
  }
  else
  {
    GrantedAccess = 0;
    GenericMapping = IoGetFileObjectGenericMapping();
    v5 = SeAccessCheck(SecurityDescriptor, a2, 1u, 2u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &AccessStatus);
    ObDereferenceSecurityDescriptor(SecurityDescriptor, 1LL);
    if ( v5 || (v8 = *(_DWORD *)(a1 + 64), v8 != 1) && v8 != 58 )
      v2 = AccessStatus;
  }
  result = v2;
  *(_DWORD *)(a1 + 24) ^= (*(_DWORD *)(a1 + 24) ^ (v5 << 11)) & 0x800;
  return result;
}
