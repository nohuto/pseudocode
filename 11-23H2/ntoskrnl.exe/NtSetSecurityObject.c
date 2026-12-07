/*
 * XREFs of NtSetSecurityObject
 * Callers:
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpSysVolTakeOwnership
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     ObpAllocateAndQuerySecurityDescriptorInfo
 *     ObReferenceObjectByHandle
 *     ObSetSecurityObjectByPointer
 *     RtlGetSaclSecurityDescriptor
 *     SeCaptureSecurityDescriptor
 *     SepRmGlobalSaclFind
 *     SeReleaseSecurityDescriptor
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SeSetSecurityAccessMask
 */

NTSTATUS __stdcall NtSetSecurityObject(
        HANDLE Handle,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  int v3; // r15d
  SECURITY_INFORMATION v5; // ebx
  SECURITY_INFORMATION v6; // edx
  int v7; // ecx
  int v8; // esi
  KPROCESSOR_MODE PreviousMode; // r12
  HANDLE v10; // r10
  NTSTATUS SaclSecurityDescriptor; // edi
  int v12; // eax
  _QWORD *v13; // r14
  void *v14; // r13
  ULONG v15; // edx
  PVOID v16; // r15
  PVOID v17; // r12
  int v19; // eax
  char v20; // al
  BOOLEAN SaclDefaulted[8]; // [rsp+70h] [rbp-19h] BYREF
  PVOID v22; // [rsp+78h] [rbp-11h] BYREF
  PVOID P; // [rsp+80h] [rbp-9h] BYREF
  PVOID Object; // [rsp+88h] [rbp-1h] BYREF
  PVOID v25; // [rsp+90h] [rbp+7h] BYREF
  PVOID v26; // [rsp+98h] [rbp+Fh] BYREF
  _WORD *v27; // [rsp+A0h] [rbp+17h] BYREF
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+A8h] [rbp+1Fh] BYREF
  __int64 *DesiredAccess; // [rsp+100h] [rbp+77h] BYREF
  KPROCESSOR_MODE v31; // [rsp+108h] [rbp+7Fh]

  v3 = 0;
  v27 = 0LL;
  v5 = SecurityInformation;
  LODWORD(DesiredAccess) = 0;
  HandleInformation = 0LL;
  v22 = 0LL;
  P = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  if ( !SecurityDescriptor )
  {
    return STATUS_ACCESS_VIOLATION;
  }
  v6 = SecurityInformation & 0x80;
  v7 = v5 & 0x100;
  if ( (v5 & 0x10000) != 0 )
  {
    v19 = v5 | 0x1FF;
    v5 = v5 & 0xFFFFFE00 | 0x17F;
    if ( v6 )
    {
      v5 = v19;
    }
    if ( !v7 )
    {
      v5 &= ~0x100u;
    }
  }
  SeSetSecurityAccessMask(v5, (int *)&DesiredAccess);
  v8 = (int)DesiredAccess;
  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v31 = PreviousMode;
  SaclSecurityDescriptor = ObReferenceObjectByHandle(
                             v10,
                             (ACCESS_MASK)DesiredAccess,
                             0LL,
                             PreviousMode,
                             &Object,
                             &HandleInformation);
  if ( SaclSecurityDescriptor < 0 )
  {
    return SaclSecurityDescriptor;
  }
  v12 = SeCaptureSecurityDescriptor((__int64)SecurityDescriptor, PreviousMode, 1, 1, &v27);
  v13 = Object;
  SaclSecurityDescriptor = v12;
  if ( v12 < 0 )
  {
LABEL_37:
    ObfDereferenceObject(v13);
    return SaclSecurityDescriptor;
  }
  v14 = v27;
  if ( (v27[1] & 0x10) == 0 && (v5 & 0x10000) != 0 )
  {
    v5 &= 0xFFFFFE07;
  }
  if ( ((v5 & 1) == 0 || *((_DWORD *)v27 + 1)) && ((v5 & 2) == 0 || *((_DWORD *)v27 + 2)) )
  {
    if ( (HandleInformation.HandleAttributes & 4) == 0 )
    {
      v8 &= 0xFFF3FFFF;
    }
    if ( !v8 )
    {
      goto LABEL_18;
    }
    SaclSecurityDescriptor = ObpAllocateAndQuerySecurityDescriptorInfo((__int64)Object, 8u, 0LL, &P);
    if ( SaclSecurityDescriptor < 0 )
    {
      goto LABEL_46;
    }
    if ( (v8 & 0xFEFFFFFF) != 0 )
    {
      LOBYTE(DesiredAccess) = 0;
      SaclSecurityDescriptor = RtlGetSaclSecurityDescriptor(
                                 P,
                                 (PBOOLEAN)&DesiredAccess,
                                 (PACL *)&HandleInformation,
                                 SaclDefaulted);
      v20 = (char)DesiredAccess;
      if ( !(_BYTE)DesiredAccess )
      {
        DesiredAccess = 0LL;
        v20 = (unsigned int)SepRmGlobalSaclFind(
                              &DesiredAccess,
                              0LL,
                              (const UNICODE_STRING *)(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)v13 - 24) ^ ((unsigned __int16)((_WORD)v13 - 48) >> 8))]
                                                     + 16),
                              1) != -1073741772;
      }
      if ( SaclSecurityDescriptor < 0 )
      {
        goto LABEL_46;
      }
      if ( v20 )
      {
        if ( (v8 & 0x80000) != 0 )
        {
          v3 = v5 & 0x13;
        }
        v15 = v3 | 4;
        if ( (v8 & 0x40000) == 0 )
        {
          v15 = v3;
        }
        SaclSecurityDescriptor = ObpAllocateAndQuerySecurityDescriptorInfo((__int64)v13, v15, 0LL, &v22);
        if ( SaclSecurityDescriptor >= 0 )
        {
          goto LABEL_18;
        }
LABEL_46:
        v16 = v22;
LABEL_32:
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        if ( v16 )
        {
          ExFreePoolWithTag(v16, 0);
        }
        SeReleaseSecurityDescriptor(v14, PreviousMode, 1);
        goto LABEL_37;
      }
      v8 &= 0xFFF3FFFF;
    }
LABEL_18:
    v16 = v22;
    if ( ((v5 & 0x40) == 0
       || ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((_BYTE *)v13 - 24) ^ ((unsigned __int16)((_WORD)v13 - 48) >> 8))) == *((_BYTE *)IoFileObjectType + 40)
       && (*(_DWORD *)(v13[1] + 52LL) & 0x10) != 0
       || (SaclSecurityDescriptor = ObpAllocateAndQuerySecurityDescriptorInfo((__int64)v13, 0x40u, 0LL, &v25),
           SaclSecurityDescriptor >= 0))
      && ((v5 & 0x20) == 0
       || ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((_BYTE *)v13 - 24) ^ ((unsigned __int16)((_WORD)v13 - 48) >> 8))) == *((_BYTE *)IoFileObjectType + 40)
       && (*(_DWORD *)(v13[1] + 52LL) & 0x10) != 0
       || (SaclSecurityDescriptor = ObpAllocateAndQuerySecurityDescriptorInfo((__int64)v13, 0x20u, 0LL, &v26),
           SaclSecurityDescriptor >= 0))
      && (SaclSecurityDescriptor = ObSetSecurityObjectByPointer((__int64)v13, v5, (__int64)v14),
          SaclSecurityDescriptor >= 0)
      && (v8 || (v5 & 0x20) != 0) )
    {
      v17 = v25;
      SeSecurityDescriptorChangedAuditAlarm(
        0LL,
        (char *)v13,
        (unsigned __int16 *)(ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *((unsigned __int8 *)v13 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v13 - 48) >> 8)]
                           + 16),
        0LL,
        (unsigned __int64)Handle,
        0,
        v8,
        v5,
        (__int64)v16,
        (__int64)P,
        (__int64)v26,
        (__int64)v25,
        (__int64)v14);
    }
    else
    {
      v17 = v25;
    }
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 0);
    }
    if ( v26 )
    {
      ExFreePoolWithTag(v26, 0);
    }
    PreviousMode = v31;
    goto LABEL_32;
  }
  SeReleaseSecurityDescriptor(v27, PreviousMode, 1);
  ObfDereferenceObject(Object);
  return STATUS_INVALID_SECURITY_DESCR;
}
