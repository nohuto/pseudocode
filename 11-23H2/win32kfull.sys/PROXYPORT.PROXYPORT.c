/*
 * XREFs of ??0PROXYPORT@@QEAA@_K@Z
 * Callers:
 *     ?bInit@UMPDOBJ@@QEAAHXZ
 * Callees:
 *     ?SecureConnectPort@PROXYPORT@@QEAAJPEAPEAXPEAU_UNICODE_STRING@@PEAU_SECURITY_QUALITY_OF_SERVICE@@PEAU_PORT_VIEW@@PEAXPEAK@Z
 *     __security_check_cookie
 *     memset_0
 */

PROXYPORT *__fastcall PROXYPORT::PROXYPORT(PROXYPORT *this)
{
  int v2; // r15d
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // r14d
  PACCESS_TOKEN v7; // rdi
  _KPROCESS *CurrentProcess; // rax
  NTSTATUS v9; // esi
  int v10; // eax
  int v11; // edi
  void *v12; // rcx
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG AllocationAttributes[2]; // [rsp+28h] [rbp-D8h]
  HANDLE FileHandle; // [rsp+30h] [rbp-D0h]
  BOOLEAN EffectiveOnly; // [rsp+40h] [rbp-C0h] BYREF
  BOOLEAN CopyOnOpen[3]; // [rsp+41h] [rbp-BFh] BYREF
  PVOID TokenInformation; // [rsp+44h] [rbp-BCh] BYREF
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-B0h] BYREF
  _LUID AuthenticationId; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  struct _PORT_VIEW SectionHandle; // [rsp+68h] [rbp-98h] BYREF
  LARGE_INTEGER MaximumSize; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE v28; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t Dst[264]; // [rsp+F0h] [rbp-10h] BYREF

  v21 = 0;
  *(_WORD *)(&v28.EffectiveOnly + 1) = 0;
  HIDWORD(TokenInformation) = 0;
  memset(&SectionHandle, 0, sizeof(SectionHandle));
  DestinationString = 0LL;
  memset_0(Dst, 0, 0x208uLL);
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(_QWORD *)this = 0LL;
  if ( ZwQueryInformationProcess(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         ProcessSessionInformation,
         (char *)&TokenInformation + 4,
         4u,
         0LL) >= 0 )
  {
    v2 = HIDWORD(TokenInformation);
    v28.Length = 0;
    v28.ImpersonationLevel = SecurityImpersonation;
    *(_WORD *)&v28.ContextTrackingMode = 257;
    v3 = Win32AllocPoolZInit(64LL, 1953525831LL);
    *(_QWORD *)this = v3;
    if ( v3 )
    {
      *(_DWORD *)(v3 + 60) = 0;
      *(_QWORD *)(*(_QWORD *)this + 16LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)this + 24LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)this + 32LL) = 0LL;
      *(_DWORD *)(*(_QWORD *)this + 56LL) = 0;
      **(_QWORD **)this = 0LL;
      *(_QWORD *)(*(_QWORD *)this + 40LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)this + 48LL) = 0LL;
      MaximumSize.QuadPart = 0x400000LL;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwCreateSection(&SectionHandle.SectionHandle, 6u, &ObjectAttributes, &MaximumSize, 4u, 0x8000000u, 0LL) < 0 )
      {
        goto LABEL_19;
      }
      P = 0LL;
      AuthenticationId = 0LL;
      LODWORD(TokenInformation) = 0;
      if ( !(unsigned __int8)PsIsThreadImpersonating((__int64)KeGetCurrentThread())
        || (CopyOnOpen[0] = 0,
            EffectiveOnly = 0,
            ImpersonationLevel = SecurityAnonymous,
            v6 = 1,
            (v7 = PsReferenceImpersonationToken(KeGetCurrentThread(), CopyOnOpen, &EffectiveOnly, &ImpersonationLevel)) == 0LL) )
      {
        CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v5, v4);
        v7 = PsReferencePrimaryToken(CurrentProcess);
        v6 = 0;
      }
      v9 = SeQueryAuthenticationIdToken(v7, &AuthenticationId);
      if ( v9 >= 0 )
      {
        v9 = SeQueryInformationToken(v7, TokenIntegrityLevel, &TokenInformation);
        if ( v9 >= 0 )
        {
          v9 = SeQueryInformationToken(v7, TokenUser, &P);
        }
      }
      if ( v6 )
      {
        PsDereferenceImpersonationToken(v7);
      }
      else
      {
        PsDereferencePrimaryToken(v7);
      }
      if ( v9 < 0 )
      {
        goto LABEL_19;
      }
      v10 = (int)TokenInformation;
      SectionHandle.Length = 48;
      SectionHandle.SectionOffset = 0;
      SectionHandle.ViewSize = 0x400000LL;
      if ( (unsigned int)TokenInformation < 0x2000 )
      {
        v10 = 0x2000;
      }
      LODWORD(TokenInformation) = v10;
      LODWORD(FileHandle) = AuthenticationId.HighPart;
      AllocationAttributes[0] = AuthenticationId.LowPart;
      LODWORD(ReturnLength) = v2;
      *(_OWORD *)&SectionHandle.ViewBase = 0LL;
      swprintf_s(
        Dst,
        0x104uLL,
        L"%s_%x_%x_%x_%x",
        L"\\RPC Control\\UmpdProxy",
        ReturnLength,
        *(_QWORD *)AllocationAttributes,
        FileHandle,
        v10);
      RtlInitUnicodeString(&DestinationString, Dst);
      v11 = PROXYPORT::SecureConnectPort(
              *(PROXYPORT **)P,
              *(void ***)this,
              &DestinationString,
              &v28,
              &SectionHandle,
              *(PSID *)P,
              &v21);
      if ( v11 >= 0 )
      {
        *(_QWORD *)(*(_QWORD *)this + 8LL) = SectionHandle.SectionHandle;
        *(_QWORD *)(*(_QWORD *)this + 24LL) = SectionHandle.ViewBase;
        *(_QWORD *)(*(_QWORD *)this + 32LL) = SectionHandle.ViewSize;
        *(_QWORD *)(*(_QWORD *)this + 40LL) = SectionHandle.ViewRemoteBase;
        *(_QWORD *)(*(_QWORD *)this + 48LL) = *(_QWORD *)(*(_QWORD *)this + 24LL) - *(_QWORD *)(*(_QWORD *)this + 40LL);
        *(_DWORD *)(*(_QWORD *)this + 60LL) = 1;
      }
      ExFreePoolWithTag(P, 0);
      if ( v11 < 0 )
      {
LABEL_19:
        if ( SectionHandle.SectionHandle )
        {
          ZwClose(SectionHandle.SectionHandle);
        }
        v12 = **(void ***)this;
        if ( v12 )
        {
          ObfDereferenceObject(v12);
        }
        Win32FreePool(*(void **)this);
        *(_QWORD *)this = 0LL;
      }
    }
  }
  return this;
}
